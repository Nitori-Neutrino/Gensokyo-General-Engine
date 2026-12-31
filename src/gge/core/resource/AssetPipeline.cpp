#include "resource/AssetPipeline.h"

#include "ResourceManager.h"
#include "assets/Texture.h"
#include "assets/TextureView.h"
#include "data/BitmapData.h"
#include "resource/AssetLoader.h"
#include "resource/AssetRegistry.h"
#include "resource/GpuUploadQueue.h"
#include "resource/ResourceCache.h"
#include "resource/ResourceDependency.h"
#include "resource/ResourceWatcher.h"

#include <chrono>
#include <mutex>
#include <thread>
#include <unordered_map>
#include <utility>

namespace G2E::resource {
struct AssetPipeline::Impl {
    struct Request {
        AssetDescriptor descriptor;
        TexturePipelineOptions options;
        AsyncLoadHandle cpuHandle;
        ResourceStage stage = ResourceStage::Unloaded;
        std::shared_ptr<Texture> texture;
        std::shared_ptr<TextureView> view;
        std::uint64_t sourceVersion = 0;
        std::uint64_t gpuGeneration = 0;
        std::uint64_t uploadTaskId = 0;
        std::uint64_t uploadGeneration = 0;
        std::uint64_t token = 0;
        std::uint32_t uploadAttempts = 0;
        bool reloadPending = false;
        bool cancelled = false;
        ResourceFailureReason failureReason = ResourceFailureReason::None;
        ResourceFailureReason cpuFailureReason = ResourceFailureReason::None;
        std::string error;
    };

    explicit Impl(ResourceManager& manager) : Manager(manager) {}
    ~Impl() = default;

    ResourceManager& Manager;
    mutable std::mutex Mutex;
    std::unordered_map<ResourceKey, std::shared_ptr<Request>, ResourceKeyHash> Requests;
    AssetPipelineStats Stats;

    std::shared_ptr<Texture> BuildCpuTexture(const AssetDescriptor& descriptor,
                                              const std::vector<std::uint8_t>& memoryBytes,
                                              ResourceFailureReason* outReason = nullptr) const {
        if(outReason != nullptr) *outReason = ResourceFailureReason::LoadFailed;
        RawAssetData raw;
        std::string error;
        if(descriptor.sourceKind == AssetSourceKind::Memory) {
            std::vector<std::uint8_t> bytes(memoryBytes);
            if(!AssetLoader::FromMemory(std::move(bytes), raw, &error)) return nullptr;
            raw.sourcePath = descriptor.sourcePath;
        } else if(descriptor.sourceKind == AssetSourceKind::File) {
            if(!AssetLoader::ReadFile(descriptor.sourcePath, raw, &error)) return nullptr;
        } else {
            raw.loaded = true; // Procedural：允许自定义 parser 直接消费空 raw
            raw.sourceVersion = 0;
        }

        auto parsed = Manager.getAssetLoader().Parse(descriptor, raw, &error);
        if(!parsed) return nullptr;
        if(!parsed->valid()) {
            if(outReason != nullptr) *outReason = ResourceFailureReason::InvalidResource;
            return nullptr;
        }
        auto bitmap = parsed->as<BitmapData>();
        if(!bitmap || !bitmap->isValid()) {
            if(outReason != nullptr) *outReason = ResourceFailureReason::InvalidResource;
            return nullptr;
        }

        const std::uint64_t parsedBytes = parsed->byteSize;
        (void)Manager.getParsedCache().Put<BitmapData>(
            descriptor.key.type, descriptor.key.name, bitmap,
            parsedBytes, descriptor.persistent);

        auto texture = std::make_shared<Texture>(*bitmap, descriptor.key.name);
        if(!texture || !texture->isValid()) {
            if(outReason != nullptr) *outReason = ResourceFailureReason::InvalidResource;
            return nullptr;
        }
        if(outReason != nullptr) *outReason = ResourceFailureReason::None;
        return texture;
    }

    bool StartCpuLoad(const std::shared_ptr<Request>& request) {
        if(!request) return false;
        AssetDescriptor descriptor;
        std::uint64_t token = 0;
        std::uint64_t cacheBytes = 0;
        bool persistent = false;
        std::vector<std::uint8_t> memoryBytes;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            if(request->cancelled) return false;
            ++request->token;
            token = request->token;
            request->stage = ResourceStage::CpuResource;
            request->reloadPending = false;
            request->failureReason = ResourceFailureReason::None;
            request->cpuFailureReason = ResourceFailureReason::None;
            request->error.clear();
            request->view.reset();
            request->texture.reset();
            request->cpuHandle = AsyncLoadHandle{};
            request->uploadTaskId = 0;
            request->uploadGeneration = 0;
            request->gpuGeneration = 0;
            request->uploadAttempts = 0;
            descriptor = request->descriptor;
            cacheBytes = request->options.cacheBytes;
            persistent = descriptor.persistent;
            memoryBytes = request->options.memoryBytes;
            ++Stats.cpuLoadsStarted;
        }

        const std::uint64_t bytes = cacheBytes != 0 ? cacheBytes :
            (descriptor.parsedBytes != 0 ? descriptor.parsedBytes : descriptor.sourceBytes);
        auto* self = this;
        AsyncLoadHandle handle = Manager.AcquireAsync<Texture>(
            descriptor.key.type,
            descriptor.key.name,
            [self, request, token, descriptor, memoryBytes = std::move(memoryBytes)]() -> std::shared_ptr<Texture> {
                ResourceFailureReason reason = ResourceFailureReason::None;
                std::shared_ptr<Texture> texture = self->BuildCpuTexture(descriptor, memoryBytes, &reason);
                if(!texture && reason != ResourceFailureReason::None) {
                    std::lock_guard<std::mutex> lock(self->Mutex);
                    if(request && request->token == token) request->cpuFailureReason = reason;
                }
                return texture;
            },
            bytes,
            persistent,
            ResourceGenerationPolicy::DeviceDependent);

        {
            std::lock_guard<std::mutex> lock(Mutex);
            if(request->cancelled || request->token != token) {
                handle.cancel();
                return false;
            }
            request->cpuHandle = handle;
        }
        return true;
    }

    void HandleFileChanged(const ResourceKey& key, std::uint64_t version) {
        std::shared_ptr<Request> request;
        AsyncLoadHandle oldCpu;
        std::uint64_t oldUploadId = 0;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            const auto found = Requests.find(key);
            if(found == Requests.end() || !found->second) return;
            request = found->second;
            if(!request->options.reloadOnChange) return;
            ++request->token; // 使旧的异步加载/GPU 上传结果失效
            request->reloadPending = true;
            request->stage = ResourceStage::Unloaded;
            oldCpu = request->cpuHandle;
            request->cpuHandle = AsyncLoadHandle{};
            oldUploadId = request->uploadTaskId;
            request->uploadTaskId = 0;
            request->uploadGeneration = 0;
            request->texture.reset();
            request->failureReason = ResourceFailureReason::None;
            request->cpuFailureReason = ResourceFailureReason::None;
            request->view.reset();
            request->error.clear();
            request->sourceVersion = version;
            ++Stats.watcherReloads;
        }
        if(oldCpu.valid()) oldCpu.cancel();
        if(oldUploadId != 0) (void)Manager.getGpuUploadQueue().Cancel(oldUploadId);
        Manager.Remove(key.type, key.name);
        Manager.ClearFailure(key.type, key.name);
        Manager.getParsedCache().Remove(key.type, key.name);
    }

    bool RegisterAssetDescriptor(AssetDescriptor descriptor) {
        if(!descriptor.isValid()) return false;
        const ResourceKey key = descriptor.key;
        if(!Manager.getAssetDependencies().SetDependencies(key, descriptor.dependencies)) {
            return false;
        }
        if(!Manager.getAssetRegistry().Register(std::move(descriptor))) {
            (void)Manager.getAssetDependencies().RemoveOwner(key);
            return false;
        }
        return true;
    }

    bool RegisterAssetOnly(AssetDescriptor descriptor) {
        return RegisterAssetDescriptor(std::move(descriptor));
    }

    bool RequestTextureAsset(AssetDescriptor descriptor, TexturePipelineOptions options) {
        if(descriptor.key.type != ResourceType::Texture || descriptor.key.name.empty()) return false;
        if(descriptor.kind == AssetKind::Unknown) descriptor.kind = AssetKind::Texture;
        if(descriptor.sourceKind == AssetSourceKind::Unknown) {
            if(!options.memoryBytes.empty()) descriptor.sourceKind = AssetSourceKind::Memory;
            else if(!descriptor.sourcePath.empty()) descriptor.sourceKind = AssetSourceKind::File;
            else descriptor.sourceKind = AssetSourceKind::Procedural;
        }
        if(descriptor.sourceKind == AssetSourceKind::File && descriptor.sourcePath.empty()) return false;
        if(descriptor.sourceKind == AssetSourceKind::Memory && options.memoryBytes.empty()) return false;
        if(descriptor.sourceBytes == 0 && descriptor.sourceKind == AssetSourceKind::Memory) {
            descriptor.sourceBytes = options.memoryBytes.size();
        }

        {
            std::lock_guard<std::mutex> lock(Mutex);
            if(Requests.find(descriptor.key) != Requests.end()) return false;
        }
        if(!RegisterAssetDescriptor(descriptor)) return false;

        auto request = std::make_shared<Request>();
        request->descriptor = descriptor;
        request->options = std::move(options);
        request->stage = ResourceStage::Unloaded;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            if(!Requests.emplace(descriptor.key, request).second) return false;
            ++Stats.requests;
        }

        if(descriptor.sourceKind == AssetSourceKind::File && request->options.autoWatch &&
           !descriptor.sourcePath.empty()) {
            auto* self = this;
            const ResourceKey watchedKey = descriptor.key;
            (void)Manager.getResourceWatcher().Watch(
                watchedKey, descriptor.sourcePath,
                [self, watchedKey](const ResourceKey& changed, const std::string&, std::uint64_t version) {
                    if(changed == watchedKey) self->HandleFileChanged(changed, version);
                });
        }

        if(!StartCpuLoad(request)) {
            std::lock_guard<std::mutex> lock(Mutex);
            Requests.erase(descriptor.key);
            return false;
        }
        return true;
    }

    std::size_t Pump(std::size_t maxTransitions) {
        std::size_t transitions = 0;
        for(;;) {
            std::vector<std::shared_ptr<Request>> snapshot;
            {
                std::lock_guard<std::mutex> lock(Mutex);
                snapshot.reserve(Requests.size());
                for(const auto& entry : Requests) snapshot.push_back(entry.second);
            }
            bool didWork = false;
            for(const std::shared_ptr<Request>& request : snapshot) {
                if(maxTransitions != 0 && transitions >= maxTransitions) return transitions;
                if(!request) continue;

                // 1) 文件变化/重新加载请求 -> 启动新一轮 CPU 阶段。
                bool startNow = false;
                {
                    std::lock_guard<std::mutex> lock(Mutex);
                    if(request->cancelled) continue;
                    startNow = request->reloadPending;
                }
                if(startNow) {
                    if(StartCpuLoad(request)) {
                        ++transitions;
                        didWork = true;
                        if(maxTransitions != 0 && transitions >= maxTransitions) break;
                    }
                    continue;
                }

                ResourceStage stage = ResourceStage::Unloaded;
                AsyncLoadHandle cpuHandle;
                std::uint64_t token = 0;
                {
                    std::lock_guard<std::mutex> lock(Mutex);
                    if(request->cancelled) continue;
                    stage = request->stage;
                    token = request->token;
                    if(stage == ResourceStage::CpuResource) cpuHandle = request->cpuHandle;
                }

                // 2) CPU 加载完成 -> Parsed Asset（BitmapData + CPU Texture）。
                if(stage == ResourceStage::CpuResource) {
                    if(!cpuHandle.valid()) continue;
                    if(!cpuHandle.isDone()) continue;
                    const bool cancelled = cpuHandle.isCancelled();
                    const bool failed = cpuHandle.isFailed() || cancelled;
                    std::shared_ptr<Texture> texture;
                    if(!failed) texture = cpuHandle.get<Texture>();
                    {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->cancelled || request->token != token ||
                           request->stage != ResourceStage::CpuResource) {
                            continue;
                        }
                        if(cancelled) {
                            request->stage = ResourceStage::Failed;
                            request->failureReason = ResourceFailureReason::Cancelled;
                            request->error = "CPU texture load cancelled";
                            ++Stats.cancelledLoads;
                        } else if(failed || !texture) {
                            request->stage = ResourceStage::Failed;
                            request->failureReason = request->cpuFailureReason != ResourceFailureReason::None
                                ? request->cpuFailureReason : ResourceFailureReason::LoadFailed;
                            request->error = request->failureReason == ResourceFailureReason::InvalidResource
                                ? "CPU texture resource is invalid"
                                : "CPU texture load/decode failed";
                            ++Stats.cpuFailures;
                            if(request->failureReason == ResourceFailureReason::InvalidResource) {
                                ++Stats.invalidResources;
                            }
                        } else if(!texture->isValid()) {
                            request->stage = ResourceStage::Failed;
                            request->failureReason = ResourceFailureReason::InvalidResource;
                            request->error = "CPU texture resource is invalid";
                            ++Stats.cpuFailures;
                            ++Stats.invalidResources;
                        } else {
                            request->texture = std::move(texture);
                            request->stage = ResourceStage::ParsedAsset;
                            request->failureReason = ResourceFailureReason::None;
                            request->cpuFailureReason = ResourceFailureReason::None;
                            ++Stats.cpuLoadsCompleted;
                        }
                    }
                    ++transitions;
                    didWork = true;
                    if(maxTransitions != 0 && transitions >= maxTransitions) break;
                    continue;
                }

                // 3) Parsed Asset -> 提交渲染线程 GPU 上传任务（GpuQueued）。
                if(stage == ResourceStage::ParsedAsset) {
                    std::shared_ptr<Texture> texture;
                    TextureGpuUploader uploader;
                    {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->cancelled || request->token != token ||
                           request->stage != ResourceStage::ParsedAsset || !request->texture) {
                            continue;
                        }
                        texture = request->texture;
                        uploader = request->options.gpuUpload;
                    }
                    const ResourceManager::Generation generation = Manager.getGeneration();
                    auto* self = this;
                    auto task = [self, request, token, texture, uploader,
                                 generation]() mutable {
                        {
                            std::lock_guard<std::mutex> lock(self->Mutex);
                            if(request->cancelled || request->token != token) {
                                ++self->Stats.staleUploadResults;
                                return;
                            }
                        }
                        bool ok = true;
                        const std::uint32_t deviceGeneration = static_cast<std::uint32_t>(generation);
                        if(uploader) {
                            try {
                                ok = uploader(*texture, deviceGeneration);
                            } catch(...) {
                                ok = false;
                            }
                        }
                        std::shared_ptr<TextureView> view;
                        if(ok) {
                            texture->markGpuUploaded(deviceGeneration);
                            try {
                                view = std::make_shared<TextureView>(*texture);
                            } catch(...) {
                                ok = false;
                            }
                        } else {
                            texture->markGpuUploadFailed();
                        }
                        {
                            std::lock_guard<std::mutex> lock(self->Mutex);
                            if(request->cancelled || request->token != token) {
                                ++self->Stats.staleUploadResults;
                                return;
                            }
                            if(!ok) {
                                request->stage = ResourceStage::Failed;
                                request->failureReason = ResourceFailureReason::GpuUploadFailed;
                                request->error = "GPU texture upload failed";
                                ++self->Stats.gpuFailures;
                                return;
                            }
                            if(!view) {
                                request->stage = ResourceStage::Failed;
                                request->failureReason = ResourceFailureReason::InvalidResource;
                                request->error = "GPU texture view creation failed";
                                ++self->Stats.gpuFailures;
                                ++self->Stats.invalidResources;
                                return;
                            }
                            request->view = std::move(view);
                            request->failureReason = ResourceFailureReason::None;
                            request->gpuGeneration = generation;
                            request->stage = ResourceStage::RuntimeResource;
                            request->uploadTaskId = 0;
                            ++self->Stats.gpuUploadsCompleted;
                        }
                    };
                    const std::uint64_t taskId = Manager.EnqueueGpuUpload(generation, std::move(task));
                    if(taskId == 0) {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->token == token && request->stage == ResourceStage::ParsedAsset) {
                            request->stage = ResourceStage::Failed;
                            request->failureReason = ResourceFailureReason::GpuUploadFailed;
                            request->error = "GPU upload queue rejected task";
                            ++Stats.gpuFailures;
                        }
                    } else {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(!request->cancelled && request->token == token &&
                           request->stage == ResourceStage::ParsedAsset) {
                            request->uploadTaskId = taskId;
                            request->uploadGeneration = generation;
                            request->stage = ResourceStage::GpuQueued;
                            ++request->uploadAttempts;
                            ++Stats.gpuUploadsQueued;
                        } else {
                            (void)Manager.getGpuUploadQueue().Cancel(taskId);
                        }
                    }
                    ++transitions;
                    didWork = true;
                    if(maxTransitions != 0 && transitions >= maxTransitions) break;
                    continue;
                }

                // 4) GpuQueued：若任务因代次变化被队列丢弃则重新入队，否则等待渲染线程处理。
                if(stage == ResourceStage::GpuQueued) {
                    std::uint64_t taskId = 0;
                    std::uint64_t queuedGeneration = 0;
                    std::uint32_t attempts = 0;
                    {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->cancelled || request->token != token ||
                           request->stage != ResourceStage::GpuQueued) {
                            continue;
                        }
                        taskId = request->uploadTaskId;
                        queuedGeneration = request->uploadGeneration;
                        attempts = request->uploadAttempts;
                    }
                    if(taskId != 0 && Manager.getGpuUploadQueue().IsPending(taskId)) continue;
                    {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->cancelled || request->token != token ||
                           request->stage != ResourceStage::GpuQueued) {
                            continue;
                        }
                    }
                    const ResourceManager::Generation currentGeneration = Manager.getGeneration();
                    if(currentGeneration != queuedGeneration &&
                       attempts < request->options.maxUploadAttempts) {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->token == token && request->stage == ResourceStage::GpuQueued) {
                            request->uploadTaskId = 0;
                            request->stage = ResourceStage::ParsedAsset;
                        }
                        ++transitions;
                        didWork = true;
                        if(maxTransitions != 0 && transitions >= maxTransitions) break;
                        continue;
                    }
                    std::lock_guard<std::mutex> lock(Mutex);
                    if(request->token == token && request->stage == ResourceStage::GpuQueued) {
                        request->stage = ResourceStage::Failed;
                        if(currentGeneration != queuedGeneration) {
                            request->failureReason = ResourceFailureReason::DeviceLost;
                            request->error = "GPU upload dropped after device generation change";
                            ++Stats.deviceLostFailures;
                        } else {
                            request->failureReason = ResourceFailureReason::GpuUploadFailed;
                            request->error = "GPU upload task dropped or cancelled";
                        }
                        ++Stats.gpuFailures;
                    }
                    ++transitions;
                    didWork = true;
                    if(maxTransitions != 0 && transitions >= maxTransitions) break;
                }
            }
            if(!didWork || (maxTransitions != 0 && transitions >= maxTransitions)) break;
        }
        return transitions;
    }

    TexturePipelineResult GetResult(ResourceType type, const std::string& key) const {
        TexturePipelineResult result;
        result.key = ResourceKey{type, key};
        if(key.empty()) return result;
        std::lock_guard<std::mutex> lock(Mutex);
        const auto found = Requests.find(result.key);
        if(found == Requests.end() || !found->second) return result;
        const Request& request = *found->second;
        result.stage = request.stage;
        result.texture = request.texture;
        result.view = request.view;
        result.sourceVersion = request.sourceVersion;
        result.gpuGeneration = request.gpuGeneration;
        result.failureReason = request.failureReason;
        result.error = request.error;
        if(request.texture) {
            const ResourceStage textureStage = request.stage == ResourceStage::RuntimeResource
                ? ResourceStage::GpuResource : request.stage;
            result.textureHandle = ResourceHandle<Texture>(
                result.key, request.texture, textureStage,
                request.gpuGeneration, request.sourceVersion);
        }
        if(request.view) {
            result.viewHandle = ResourceHandle<TextureView>(
                result.key, request.view, ResourceStage::RuntimeResource,
                request.gpuGeneration, request.sourceVersion);
        }
        return result;
    }

    bool UnregisterAsset(ResourceType type, const std::string& key) {
        const ResourceKey resourceKey{type, key};
        if(key.empty()) return false;
        std::shared_ptr<Request> request;
        AsyncLoadHandle cpu;
        std::uint64_t uploadId = 0;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            const auto found = Requests.find(resourceKey);
            if(found != Requests.end() && found->second) {
                request = found->second;
                request->cancelled = true;
                ++request->token;
                cpu = request->cpuHandle;
                request->cpuHandle = AsyncLoadHandle{};
                uploadId = request->uploadTaskId;
                request->uploadTaskId = 0;
                request->texture.reset();
                request->view.reset();
                Requests.erase(found);
            }
        }
        if(cpu.valid()) cpu.cancel();
        if(uploadId != 0) (void)Manager.getGpuUploadQueue().Cancel(uploadId);
        (void)Manager.getResourceWatcher().Unwatch(resourceKey);
        const bool removedRegistry = Manager.getAssetRegistry().Unregister(resourceKey);
        (void)Manager.getAssetDependencies().RemoveOwner(resourceKey);
        Manager.getParsedCache().Remove(type, key);
        Manager.Remove(type, key);
        Manager.ClearFailure(type, key);
        return request != nullptr || removedRegistry;
    }

    void Shutdown() noexcept {
        std::vector<std::shared_ptr<Request>> requests;
        {
            std::lock_guard<std::mutex> lock(Mutex);
            for(const auto& entry : Requests) {
                if(entry.second) {
                    entry.second->cancelled = true;
                    ++entry.second->token;
                    requests.push_back(entry.second);
                }
            }
        }
        for(const std::shared_ptr<Request>& request : requests) {
            if(request->cpuHandle.valid()) request->cpuHandle.cancel();
            if(request->uploadTaskId != 0) {
                (void)Manager.getGpuUploadQueue().Cancel(request->uploadTaskId);
            }
            (void)Manager.getResourceWatcher().Unwatch(request->descriptor.key);
            request->cpuHandle = AsyncLoadHandle{};
            request->texture.reset();
            request->view.reset();
        }
        std::lock_guard<std::mutex> lock(Mutex);
        Requests.clear();
    }

    void ClearRequests() noexcept {
        Shutdown();
    }
};

AssetPipeline::AssetPipeline(ResourceManager& manager)
    : State(std::make_unique<Impl>(manager)) {}

AssetPipeline::~AssetPipeline() {
    if(State) State->Shutdown();
}

bool AssetPipeline::RegisterAsset(AssetDescriptor descriptor) {
    return State->RegisterAssetOnly(std::move(descriptor));
}

bool AssetPipeline::UnregisterAsset(ResourceType type, const std::string& key) {
    return State->UnregisterAsset(type, key);
}

std::optional<AssetDescriptor> AssetPipeline::FindAsset(ResourceType type,
                                                        const std::string& key) const {
    return State->Manager.getAssetRegistry().Find(type, key);
}

bool AssetPipeline::RequestTextureAsset(AssetDescriptor descriptor,
                                        TexturePipelineOptions options) {
    return State->RequestTextureAsset(std::move(descriptor), std::move(options));
}

std::size_t AssetPipeline::Pump(std::size_t maxTransitions) {
    return State->Pump(maxTransitions);
}

std::size_t AssetPipeline::ProcessGpuUploads(std::size_t maxTasks) {
    return State->Manager.ProcessGpuUploadTasks(maxTasks);
}

std::size_t AssetPipeline::PollResourceChanges() {
    return State->Manager.getResourceWatcher().Poll();
}

TexturePipelineResult AssetPipeline::GetResult(ResourceType type, const std::string& key) const {
    return State->GetResult(type, key);
}

bool AssetPipeline::HasResult(ResourceType type, const std::string& key) const {
    return State->GetResult(type, key).isValid();
}

bool AssetPipeline::WaitForTextureAsset(ResourceType type, const std::string& key,
                                        TexturePipelineResult& out) {
    const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(15);
    for(;;) {
        TexturePipelineResult result = State->GetResult(type, key);
        if(result.isValid() || result.stage == ResourceStage::Failed) {
            out = std::move(result);
            return out.isValid();
        }
        AsyncLoadHandle waitHandle;
        {
            std::lock_guard<std::mutex> lock(State->Mutex);
            const auto found = State->Requests.find(ResourceKey{type, key});
            if(found == State->Requests.end() || !found->second) {
                out = std::move(result);
                return false;
            }
            if(found->second->stage == ResourceStage::CpuResource &&
               found->second->cpuHandle.valid() && !found->second->cpuHandle.isDone()) {
                waitHandle = found->second->cpuHandle;
            }
        }
        if(waitHandle.valid() && !waitHandle.isDone()) (void)waitHandle.wait();
        (void)State->Pump(0);
        (void)State->Manager.ProcessGpuUploadTasks(0);
        if(std::chrono::steady_clock::now() >= deadline) {
            out = State->GetResult(type, key);
            return out.isValid();
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
}

AssetPipelineStats AssetPipeline::GetStats() const {
    std::lock_guard<std::mutex> lock(State->Mutex);
    AssetPipelineStats stats = State->Stats;
    stats.pendingRequests = State->Requests.size();
    stats.runtimeAssets = 0;
    for(const auto& entry : State->Requests) {
        if(entry.second && entry.second->stage == ResourceStage::RuntimeResource) {
            ++stats.runtimeAssets;
        }
    }
    return stats;
}

void AssetPipeline::Clear() {
    if(!State) return;
    State->Shutdown();
}
} // namespace G2E::resource
