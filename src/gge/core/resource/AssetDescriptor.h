#ifndef GENSOKYO_GENERAL_ENGINE_ASSET_DESCRIPTOR_HEADER
#define GENSOKYO_GENERAL_ENGINE_ASSET_DESCRIPTOR_HEADER
#pragma once

#include "assets/IAsset.h"
#include "resource/ResourceKey.h"

#include <cstdint>
#include <string>
#include <vector>

namespace G2E::resource {
// 资源管线阶段（CPU Resource → Parsed Asset → GPU Resource → Runtime Resource）：
//   CpuResource     = 原始文件/内存字节已读取（未解析的 CPU 数据）；
//   ParsedAsset     = 已解析的 CPU 资产（例如解码后的 BitmapData / CPU Texture）；
//   GpuQueued       = 已提交到渲染线程上传队列，等待 GpuUploadQueue 执行；
//   GpuResource     = GPU 上传完成（纹理/缓冲镜像与指定设备代次同步）；
//   RuntimeResource = 运行期对象已创建（例如 TextureView / Sprite 可消费）；
//   Failed          = 管线任一步失败（错误信息保存在结果中）。
enum class ResourceStage : std::uint8_t {
    Unloaded = 0,
    CpuResource,
    ParsedAsset,
    GpuQueued,
    GpuResource,
    RuntimeResource,
    Failed
};

[[nodiscard]] inline constexpr const char* resourceStageName(ResourceStage stage) noexcept {
    switch(stage) {
        case ResourceStage::Unloaded:        return "Unloaded";
        case ResourceStage::CpuResource:     return "CpuResource";
        case ResourceStage::ParsedAsset:     return "ParsedAsset";
        case ResourceStage::GpuQueued:       return "GpuQueued";
        case ResourceStage::GpuResource:     return "GpuResource";
        case ResourceStage::RuntimeResource: return "RuntimeResource";
        case ResourceStage::Failed:          return "Failed";
    }
    return "Unknown";
}

// 失败原因分类：避免所有错误都退化为 bool / 单一 Failed。
//   LoaderMissing      = 调用方未提供 loader；
//   LoadFailed         = loader 返回空 / 抛异常 / 文件读取或解析失败；
//   InvalidResource    = 解析结果存在但内容无效（例如零尺寸 / 校验失败）；
//   DependencyFailed   = 依赖缺失或依赖加载失败；
//   GpuUploadFailed    = 渲染线程 GPU 上传失败或队列拒绝；
//   DeviceLost         = 设备代次变化导致任务失效且重试耗尽；
//   Cancelled          = 调用方取消（CancelLoad / 取消队列任务 / 卸载请求）；
//   Unknown            = 其它未归类内部错误。
enum class ResourceFailureReason : std::uint8_t {
    None = 0,
    LoaderMissing,
    LoadFailed,
    InvalidResource,
    DependencyFailed,
    GpuUploadFailed,
    DeviceLost,
    Cancelled,
    Unknown
};

[[nodiscard]] inline constexpr const char* resourceFailureReasonName(
    ResourceFailureReason reason) noexcept {
    switch(reason) {
        case ResourceFailureReason::None:             return "None";
        case ResourceFailureReason::LoaderMissing:    return "LoaderMissing";
        case ResourceFailureReason::LoadFailed:       return "LoadFailed";
        case ResourceFailureReason::InvalidResource:  return "InvalidResource";
        case ResourceFailureReason::DependencyFailed: return "DependencyFailed";
        case ResourceFailureReason::GpuUploadFailed:  return "GpuUploadFailed";
        case ResourceFailureReason::DeviceLost:       return "DeviceLost";
        case ResourceFailureReason::Cancelled:        return "Cancelled";
        case ResourceFailureReason::Unknown:          return "Unknown";
    }
    return "Unknown";
}

enum class AssetSourceKind : std::uint8_t {
    Unknown = 0,
    File,
    Memory,
    Procedural
};

// 资源描述：统一入口登记到 AssetRegistry，供 AssetLoader / ResourceWatcher / 管线使用。
// 不持有任何像素/GPU 资源，仅保存可复制的元数据与依赖键。
struct AssetDescriptor {
    ResourceKey key{};
    AssetKind kind = AssetKind::Unknown;
    AssetSourceKind sourceKind = AssetSourceKind::Unknown;
    std::string sourcePath;     // File 来源：磁盘路径（UTF-8）
    std::string loaderName;     // AssetLoader 解析器名；空则按 kind/扩展名自动选择
    std::uint64_t sourceBytes = 0;
    std::uint64_t parsedBytes = 0;
    bool persistent = false;
    std::vector<ResourceKey> dependencies;

    [[nodiscard]] bool isValid() const noexcept {
        return !key.name.empty();
    }
};
} // namespace G2E::resource
#endif
