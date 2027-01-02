#ifndef GENSOKYO_GENERAL_ENGINE_ASSET_PIPELINE_HEADER
#define GENSOKYO_GENERAL_ENGINE_ASSET_PIPELINE_HEADER
#pragma once

#include "resource/AssetDescriptor.h"
#include "resource/ResourceHandle.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <vector>

namespace G2E {
class ResourceManager;
class Texture;
class TextureView;
}

namespace G2E::resource {
// GPU 上传回调：在渲染线程（ProcessGpuUploads / ResourceManager::ProcessGpuUploadTasks）执行，
// 负责把 CPU Texture 的像素上传到指定设备代次的实际 GPU 资源。
// 返回 true 表示上传成功（管线随后调用 Texture::markGpuUploaded 并创建 TextureView）；
// 为空时视为无头/离线逻辑上传（仅更新 Texture GPU 同步元数据）。
using TextureGpuUploader = std::function<bool(const Texture& texture, std::uint32_t deviceGeneration)>;

struct TexturePipelineOptions {
    // SourceKind == Memory 时提供原始字节（PNG/BMP/... 或自定义解析器输入）。
    std::vector<std::uint8_t> memoryBytes;
    TextureGpuUploader gpuUpload;
    bool autoWatch = true;      // File 来源自动注册 ResourceWatcher
    bool reloadOnChange = true; // 文件变化后 PollResourceChanges 标记重新加载
    std::uint64_t cacheBytes = 0; // 0 表示由解析结果字节数决定
    std::uint32_t maxUploadAttempts = 4;
    // 重要资源可开启内容哈希校验：监视时额外读取文件内容，检测同尺寸且时间戳
    // 未变化的变化；开销高于默认的快速文件指纹。
    bool verifyContentHash = false;
};

// 管线结果快照：同时携带 CPU/Parsed、GPU 与 Runtime 阶段视图。
struct TexturePipelineResult {
    ResourceKey key{};
    ResourceStage stage = ResourceStage::Unloaded;
    std::shared_ptr<Texture> texture; // CPU parsed + GPU 同步状态对象
    std::shared_ptr<TextureView> view; // Runtime Resource（GPU 上传成功后创建）
    ResourceHandle<Texture> textureHandle;
    ResourceHandle<TextureView> viewHandle;
    std::uint64_t sourceVersion = 0;
    std::uint64_t gpuGeneration = 0;
    ResourceFailureReason failureReason = ResourceFailureReason::None;
    std::string error;

    [[nodiscard]] bool isValid() const noexcept {
        return stage == ResourceStage::RuntimeResource && texture != nullptr && view != nullptr;
    }
    [[nodiscard]] bool isCancelled() const noexcept {
        return failureReason == ResourceFailureReason::Cancelled;
    }
};

struct AssetPipelineStats {
    std::uint64_t requests = 0;
    std::uint64_t cpuLoadsStarted = 0;
    std::uint64_t cpuLoadsCompleted = 0;
    std::uint64_t cpuFailures = 0;
    std::uint64_t gpuUploadsQueued = 0;
    std::uint64_t gpuUploadsCompleted = 0;
    std::uint64_t gpuFailures = 0;
    std::uint64_t cancelledLoads = 0;
    std::uint64_t invalidResources = 0;
    std::uint64_t deviceLostFailures = 0;
    std::uint64_t watcherReloads = 0;
    std::uint64_t staleUploadResults = 0;
    std::size_t pendingRequests = 0;
    std::size_t runtimeAssets = 0;
};

// 分层资源管线（CPU Resource -> Parsed Asset -> GPU Resource -> Runtime Resource）：
//   AssetLoader 在工作线程读取文件并解码（例如 PNG -> BitmapData -> CPU Texture）；
//   ResourceCache 缓存解析结果；GpuUploadQueue 在渲染线程执行 GPU 上传并创建 TextureView；
//   ResourceWatcher 检测文件变化并触发下一轮重新加载。
// 线程模型：RequestTextureAsset / Pump / GetResult 在逻辑/主线程调用；
// ProcessGpuUploads（或 ResourceManager::ProcessGpuUploadTasks）在渲染线程调用。
class AssetPipeline {
public:
    explicit AssetPipeline(ResourceManager& manager);
    ~AssetPipeline();

    AssetPipeline(const AssetPipeline&)            = delete;
    AssetPipeline& operator=(const AssetPipeline&) = delete;
    AssetPipeline(AssetPipeline&&)                 = delete;
    AssetPipeline& operator=(AssetPipeline&&)      = delete;

    // 资源注册：写入 AssetRegistry，并把描述中的依赖登记到 ResourceDependencyGraph。
    bool RegisterAsset(AssetDescriptor descriptor);
    bool UnregisterAsset(ResourceType type, const std::string& key);
    [[nodiscard]] std::optional<AssetDescriptor> FindAsset(ResourceType type,
                                                            const std::string& key) const;

    // 请求加载纹理资产：立即返回并启动后台 CPU 读取/解码；同键重复请求返回 false。
    bool RequestTextureAsset(AssetDescriptor descriptor, TexturePipelineOptions options = {});

    // 主线程推进：CPU 加载完成 -> 写入缓存并提交 GPU 上传任务；处理代次失效后的重试。
    std::size_t Pump(std::size_t maxTransitions = 0);

    // 渲染线程执行队列中的 GPU 上传任务（委托 ResourceManager::ProcessGpuUploadTasks）。
    std::size_t ProcessGpuUploads(std::size_t maxTasks = 0);

    // 轮询文件监视器；变化会标记对应请求重新加载（下一次 Pump 重新执行 CPU 阶段）。
    std::size_t PollResourceChanges();

    [[nodiscard]] TexturePipelineResult GetResult(ResourceType type,
                                                   const std::string& key) const;
    [[nodiscard]] bool HasResult(ResourceType type, const std::string& key) const;

    // 阻塞等待纹理管线完成（仅离线/测试/加载界面控制线程使用；
    // 在渲染线程调用会阻塞 GPU 上传，不要用于常规游戏循环）。
    bool WaitForTextureAsset(ResourceType type, const std::string& key,
                             TexturePipelineResult& out);

    [[nodiscard]] AssetPipelineStats GetStats() const;
    void Clear();

private:
    struct Impl;
    std::unique_ptr<Impl> State;
};
} // namespace G2E::resource
#endif
