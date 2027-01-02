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
    // 单请求状态机：同一时刻只处于一个合法状态，替代 stage + cancelled + reloadPending
    // 的布尔组合；公开 ResourceStage 由 ToResourceStage 派生。
    enum class RequestState:std::uint8_t {
        Pending = 0,   // 等待开始 CPU 加载（初始请求或热更新后）
        LoadingCPU,    // 后台 CPU 读取 / 解码 / 解析中
        ParsedAsset,   // CPU 资源已就绪，等待提交 GPU 上传
        WaitingGPU,    // GPU 上传任务已入队，等待渲染线程执行
        UploadingGPU,  // GPU 上传任务正在执行
        Ready,         // RuntimeResource 可用
        Failed,        // 失败（failureReason 记录原因）
        Cancelled      // 请求已取消（公开阶段映射为 Failed + Cancelled 原因）
    };

    static ResourceStage ToResourceStage(RequestState state) noexcept {
        switch(state) {
            case RequestState::Pending:      return ResourceStage::Unloaded;
            case RequestState::LoadingCPU:   return ResourceStage::CpuResource;
            case RequestState::ParsedAsset:  return ResourceStage::ParsedAsset;
            case RequestState::WaitingGPU:
            case RequestState::UploadingGPU: return ResourceStage::GpuQueued;
            case RequestState::Ready:        return ResourceStage::RuntimeResource;
            case RequestState::Failed:
            case RequestState::Cancelled:    return ResourceStage::Failed;
        }
        return ResourceStage::Failed;
    }

    struct Request {
        AssetDescriptor descriptor;
        TexturePipelineOptions options;
        AsyncLoadHandle cpuHandle;
        RequestState state = RequestState::Pending;
        std::shared_ptr<Texture> texture;
        std::shared_ptr<TextureView> view;
        std::uint64_t sourceVersion = 0;
        std::uint64_t gpuGeneration = 0;
        std::uint64_t uploadTaskId = 0;
        std::uint64_t uploadGeneration = 0;
        std::uint64_t token = 0;
        // 每次提交 GPU 上传前递增，用于识别旧任务（尤其是代次重试后的旧任务）。
        std::uint64_t uploadJobId = 0;
        std::uint32_t uploadAttempts = 0;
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

    // memoryBytes 按值接收：调用方不再需要原始数据时直接移动所有权，避免整块复制。
    std::shared_ptr<Texture> BuildCpuTexture(const AssetDescriptor& descriptor,
                                              std::vector<std::uint8_t> memoryBytes,
                                              ResourceFailureReason* outReason = nullptr) const {
        if(outReason != nullptr) *outReason = ResourceFailureReason::LoadFailed;
        RawAssetData raw;
        std::string error;
        if(descriptor.sourceKind == AssetSourceKind::Memory) {
            if(!AssetLoader::FromMemory(std::move(memoryBytes), raw, &error)) return nullptr;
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
            if(request->state == RequestState::Cancelled) return false;
            ++request->token;
            token = request->token;
            request->state = RequestState::LoadingCPU;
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
            ++request->uploadJobId;
            descriptor = request->descriptor;
            cacheBytes = request->options.cacheBytes;
            persistent = descriptor.persistent;
            // Memory 源只在这里取用一次；直接移动所有权，避免大块字节复制。
            // 设备代次重试由下方 loader 缓存的 CPU Texture 处理，不需要再次读取原始字节。
            if(descriptor.sourceKind == AssetSourceKind::Memory) {
                memoryBytes = std::move(request->options.memoryBytes);
            }
            ++Stats.cpuLoadsStarted;
        }

        const std::uint64_t bytes = cacheBytes != 0 ? cacheBytes :
            (descriptor.parsedBytes != 0 ? descriptor.parsedBytes : descriptor.sourceBytes);
        auto* self = this;
        auto loader = [self, request, token, descriptor,
                       memoryBytes = std::move(memoryBytes),
                       cachedTexture = std::shared_ptr<Texture>{}]() mutable -> std::shared_ptr<Texture> {
            ResourceFailureReason reason = ResourceFailureReason::None;
            std::shared_ptr<Texture> texture;
            if(descriptor.sourceKind == AssetSourceKind::Memory && cachedTexture) {
                // 设备代次变化会让 ResourceManager 重试 loader：复用已解析的 CPU Texture，
                // 避免依赖已被移走的原始字节，也避免重复解码。
                texture = cachedTexture;
            } else {
                texture = self->BuildCpuTexture(descriptor, std::move(memoryBytes), &reason);
                if(descriptor.sourceKind == AssetSourceKind::Memory && texture) {
                    cachedTexture = texture;
                }
            }
            if(!texture && reason != ResourceFailureReason::None) {
                std::lock_guard<std::mutex> lock(self->Mutex);
                if(request && request->token == token) request->cpuFailureReason = reason;
            }
            return texture;
        };
        AsyncLoadHandle handle = Manager.AcquireAsync<Texture>(
            descriptor.key.type,
            descriptor.key.name,
            std::move(loader),
            bytes,
            persistent,
            ResourceGenerationPolicy::DeviceDependent);

        {
            std::lock_guard<std::mutex> lock(Mutex);
            if(request->state == RequestState::Cancelled || request->token != token) {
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
            ++request->uploadJobId; // 同时使可能仍在执行的旧上传任务失效
            request->state = RequestState::Pending;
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
        request->state = RequestState::Pending;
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
                },
                request->options.verifyContentHash
                    ? ResourceWatchMode::ContentHash
                    : ResourceWatchMode::FileStamp);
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
                    if(request->state == RequestState::Cancelled) continue;
                    startNow = request->state == RequestState::Pending;
                }
                if(startNow) {
                    if(StartCpuLoad(request)) {
                        ++transitions;
                        didWork = true;
                        if(maxTransitions != 0 && transitions >= maxTransitions) break;
                    }
                    continue;
                }

                RequestState state = RequestState::Pending;
                AsyncLoadHandle cpuHandle;
                std::uint64_t token = 0;
                {
                    std::lock_guard<std::mutex> lock(Mutex);
                    if(request->state == RequestState::Cancelled) continue;
                    state = request->state;
                    token = request->token;
                    if(state == RequestState::LoadingCPU) cpuHandle = request->cpuHandle;
                }

                // 2) CPU 加载完成 -> Parsed Asset（BitmapData + CPU Texture）。
                if(state == RequestState::LoadingCPU) {
                    if(!cpuHandle.valid()) continue;
                    if(!cpuHandle.isDone()) continue;
                    const bool cancelled = cpuHandle.isCancelled();
                    const bool failed = cpuHandle.isFailed() || cancelled;
                    std::shared_ptr<Texture> texture;
                    if(!failed) texture = cpuHandle.get<Texture>();
                    {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->state == RequestState::Cancelled || request->token != token ||
                           request->state != RequestState::LoadingCPU) {
                            continue;
                        }
                        if(cancelled) {
                            request->state = RequestState::Cancelled;
                            request->failureReason = ResourceFailureReason::Cancelled;
                            request->error = "CPU texture load cancelled";
                            ++Stats.cancelledLoads;
                        } else if(failed || !texture) {
                            request->state = RequestState::Failed;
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
                            request->state = RequestState::Failed;
                            request->failureReason = ResourceFailureReason::InvalidResource;
                            request->error = "CPU texture resource is invalid";
                            ++Stats.cpuFailures;
                            ++Stats.invalidResources;
                        } else {
                            request->texture = std::move(texture);
                            request->state = RequestState::ParsedAsset;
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

                // 3) Parsed Asset -> 提交渲染线程 GPU 上传任务（WaitingGPU）。
                if(state == RequestState::ParsedAsset) {
                    const ResourceManager::Generation generation = Manager.getGeneration();
                    bool submitted = false;
                    {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->state != RequestState::ParsedAsset ||
                           request->token != token || !request->texture) {
                            submitted = false;
                        } else {
                            const std::uint64_t jobId = ++request->uploadJobId;
                            auto* self = this;
                            auto task = [self, request, token, jobId, generation,
                                         texture = request->texture,
                                         uploader = request->options.gpuUpload]() mutable {
                                // 任务开始：WaitingGPU -> UploadingGPU；token/job/generation 已失效则丢弃。
                                const bool generationAtStart =
                                    self->Manager.getGeneration() == generation;
                                {
                                    std::lock_guard<std::mutex> lock(self->Mutex);
                                    if(request->state != RequestState::WaitingGPU ||
                                       request->token != token ||
                                       request->uploadJobId != jobId) {
                                        ++self->Stats.staleUploadResults;
                                        return;
                                    }
                                    if(!generationAtStart) {
                                        // 设备代次已变：不执行上传，交回 Pump 重试或判定耗尽。
                                        ++self->Stats.staleUploadResults;
                                        request->uploadTaskId = 0;
                                        return;
                                    }
                                    request->state = RequestState::UploadingGPU;
                                }

                                bool ok = true;
                                const std::uint32_t deviceGeneration =
                                    static_cast<std::uint32_t>(generation);
                                if(uploader) {
                                    try {
                                        ok = uploader(*texture, deviceGeneration);
                                    } catch(...) {
                                        ok = false;
                                    }
                                }
                                const bool generationCurrent =
                                    self->Manager.getGeneration() == generation;
                                if(!generationCurrent) {
                                    // 旧代次结果（无论上传成功或失败）一律视为陈旧：
                                    // 不能发布到新设备，恢复 WaitingGPU 让 Pump 重试/失败。
                                    std::lock_guard<std::mutex> lock(self->Mutex);
                                    ++self->Stats.staleUploadResults;
                                    if(request->token == token &&
                                       request->uploadJobId == jobId &&
                                       request->state == RequestState::UploadingGPU) {
                                        request->uploadTaskId = 0;
                                        request->state = RequestState::WaitingGPU;
                                    }
                                    return;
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
                                    if(request->state == RequestState::Cancelled ||
                                       request->token != token ||
                                       request->uploadJobId != jobId) {
                                        ++self->Stats.staleUploadResults;
                                        return;
                                    }
                                    if(!ok) {
                                        request->state = RequestState::Failed;
                                        request->failureReason = ResourceFailureReason::GpuUploadFailed;
                                        request->error = "GPU texture upload failed";
                                        request->uploadTaskId = 0;
                                        ++self->Stats.gpuFailures;
                                        return;
                                    }
                                    if(!view) {
                                        request->state = RequestState::Failed;
                                        request->failureReason = ResourceFailureReason::InvalidResource;
                                        request->error = "GPU texture view creation failed";
                                        request->uploadTaskId = 0;
                                        ++self->Stats.gpuFailures;
                                        ++self->Stats.invalidResources;
                                        return;
                                    }
                                    request->view = std::move(view);
                                    request->failureReason = ResourceFailureReason::None;
                                    request->gpuGeneration = generation;
                                    request->state = RequestState::Ready;
                                    request->uploadTaskId = 0;
                                    ++self->Stats.gpuUploadsCompleted;
                                }
                            };
                            // 在持有 pipeline Mutex 时入队并记录 taskId/状态，避免上传任务并行启动
                            // 时与提交簿记发生竞态（GpuUploadQueue::Enqueue 不会同步执行任务）。
                            const std::uint64_t taskId =
                                Manager.EnqueueGpuUpload(generation, std::move(task));
                            if(taskId == 0) {
                                request->state = RequestState::Failed;
                                request->failureReason = ResourceFailureReason::GpuUploadFailed;
                                request->error = "GPU upload queue rejected task";
                                ++Stats.gpuFailures;
                            } else {
                                request->uploadTaskId = taskId;
                                request->uploadGeneration = generation;
                                request->state = RequestState::WaitingGPU;
                                ++request->uploadAttempts;
                                ++Stats.gpuUploadsQueued;
                            }
                            submitted = true;
                        }
                    }
                    if(!submitted) continue;
                    ++transitions;
                    didWork = true;
                    if(maxTransitions != 0 && transitions >= maxTransitions) break;
                    continue;
                }

                // 4) WaitingGPU / UploadingGPU：等待渲染线程执行；若任务因代次变化
                //    被队列丢弃或陈旧返回，则按配置重试，重试耗尽标记 DeviceLost。
                if(state == RequestState::WaitingGPU || state == RequestState::UploadingGPU) {
                    std::uint64_t taskId = 0;
                    std::uint64_t queuedGeneration = 0;
                    std::uint32_t attempts = 0;
                    std::uint32_t maxAttempts = 0;
                    {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->state == RequestState::Cancelled ||
                           request->token != token ||
                           (request->state != RequestState::WaitingGPU &&
                            request->state != RequestState::UploadingGPU)) {
                            continue;
                        }
                        if(request->state == RequestState::UploadingGPU) continue; // 任务执行中
                        taskId = request->uploadTaskId;
                        queuedGeneration = request->uploadGeneration;
                        attempts = request->uploadAttempts;
                        maxAttempts = request->options.maxUploadAttempts;
                    }
                    if(taskId != 0 && Manager.getGpuUploadQueue().IsPending(taskId)) continue;
                    const ResourceManager::Generation currentGeneration = Manager.getGeneration();
                    {
                        std::lock_guard<std::mutex> lock(Mutex);
                        if(request->state == RequestState::Cancelled ||
                           request->token != token ||
                           request->state != RequestState::WaitingGPU ||
                           request->uploadTaskId != taskId) {
                            continue;
                        }
                        if(currentGeneration != queuedGeneration && attempts < maxAttempts) {
                            // 旧代次任务已结束/被丢弃：回到 ParsedAsset 重新提交，同时
                            // 递增 uploadJobId 使可能仍在执行的旧任务结果失效。
                            request->uploadTaskId = 0;
                            ++request->uploadJobId;
                            request->state = RequestState::ParsedAsset;
                        } else {
                            request->state = RequestState::Failed;
                            request->uploadTaskId = 0;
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
                    }
                    ++transitions;
                    didWork = true;
                    if(maxTransitions != 0 && transitions >= maxTransitions) break;
                    continue;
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
        result.stage = ToResourceStage(request.state);
        result.texture = request.texture;
        result.view = request.view;
        result.sourceVersion = request.sourceVersion;
        result.gpuGeneration = request.gpuGeneration;
        result.failureReason = request.failureReason;
        result.error = request.error;
        if(request.texture) {
            const ResourceStage textureStage = request.state == RequestState::Ready
                ? ResourceStage::GpuResource : ToResourceStage(request.state);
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
                request->state = RequestState::Cancelled;
                ++request->token;
                ++request->uploadJobId;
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
                    entry.second->state = RequestState::Cancelled;
                    ++entry.second->token;
                    ++entry.second->uploadJobId;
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
            if(found->second->state == Impl::RequestState::LoadingCPU &&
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
        if(entry.second && entry.second->state == Impl::RequestState::Ready) {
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
