#ifndef GENSOKYO_GENERAL_ENGINE_ASSET_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_ASSET_INTERFACE
#pragma once

#include <cstdint>

namespace G2E {
// 资源类别：供统一资源管理 / 诊断区分具体资源实现。
enum class AssetKind : std::uint8_t {
    Unknown = 0,
    Texture,
    Audio,
    Font,
    Shader,
    VertexBuffer,
    IndexBuffer
};

// 统一资源生命周期状态：所有 IAsset 实现共用同一套状态语义。
//   * Uninitialized：尚未创建 / 加载 / 分配；
//   * Ready：资源可用（CPU 数据就绪；GPU 资源已上传且与 CPU 版本一致）；
//   * Dirty：CPU 内容已修改，等待同步到 GPU / 下游；
//   * DeviceLost：GPU 资源随设备丢失，CPU 数据仍保留，可重新上传恢复；
//   * Failed：创建 / 加载 / 编译 / 上传失败；
//   * Released：已显式释放。
enum class AssetState : std::uint8_t {
    Uninitialized = 0,
    Ready,
    Dirty,
    DeviceLost,
    Failed,
    Released
};

[[nodiscard]] inline constexpr bool isValidAssetStateValue(std::uint8_t value) noexcept {
    return value <= static_cast<std::uint8_t>(AssetState::Released);
}

// 资源域：把 CPU 资源与 GPU 资源的生命周期分开管理。
//   * Cpu：只有 CPU 数据（BitmapData / Audio / Font），Release 直接释放内存；
//   * Gpu：只有 GPU 资源（Shader / VertexBuffer / IndexBuffer），设备丢失后按新代次重建；
//   * CpuAndGpu：CPU 数据 + GPU 镜像（Texture / 动态缓冲）；设备丢失只影响 GPU 镜像，
//     CPU 数据保留，重新上传即可恢复。
enum class AssetDomain : std::uint8_t {
    Unknown = 0,
    Cpu,
    Gpu,
    CpuAndGpu
};

[[nodiscard]] inline constexpr bool isValidAssetDomainValue(std::uint8_t value) noexcept {
    return value <= static_cast<std::uint8_t>(AssetDomain::CpuAndGpu);
}

// 统一生命周期状态机：校验状态迁移、记录资源代次与最近错误码，避免各资源实现
// 各自维护不一致的状态字段。
//
// 迁移约定：
//   * 非法迁移（含同状态重复迁移）返回 false 且不修改任何字段；
//   * Generation 仅在“进入 Ready”时递增（首次就绪 / 设备丢失恢复 / 释放后重建），
//     供缓存与渲染器判断资源内容代次；
//   * TransitionCount 记录所有成功迁移次数（诊断用）。
class AssetLifecycle {
public:
    AssetLifecycle() noexcept = default;
    explicit AssetLifecycle(AssetDomain domain) noexcept : DomainValue(domain) {}

    [[nodiscard]] AssetState getState() const noexcept { return State; }
    [[nodiscard]] AssetState getPreviousState() const noexcept { return PreviousState; }
    [[nodiscard]] AssetDomain getDomain() const noexcept { return DomainValue; }
    [[nodiscard]] std::uint32_t getGeneration() const noexcept { return Generation; }
    [[nodiscard]] std::uint64_t getTransitionCount() const noexcept { return TransitionCount; }
    [[nodiscard]] std::int32_t getLastError() const noexcept { return LastError; }

    [[nodiscard]] bool isReady() const noexcept { return State == AssetState::Ready; }
    [[nodiscard]] bool isDirty() const noexcept { return State == AssetState::Dirty; }
    [[nodiscard]] bool isDeviceLost() const noexcept { return State == AssetState::DeviceLost; }
    [[nodiscard]] bool isFailed() const noexcept { return State == AssetState::Failed; }
    [[nodiscard]] bool isReleased() const noexcept { return State == AssetState::Released; }
    [[nodiscard]] bool isAlive() const noexcept { return State == AssetState::Ready || State == AssetState::Dirty; }
    // CPU 数据是否仍然有效（DeviceLost 时 CPU 域数据依然可读）。
    [[nodiscard]] bool hasCpuData() const noexcept {
        return DomainValue != AssetDomain::Gpu && (isAlive() || State == AssetState::DeviceLost);
    }
    [[nodiscard]] bool requiresGpu() const noexcept {
        return DomainValue == AssetDomain::Gpu || DomainValue == AssetDomain::CpuAndGpu;
    }

    [[nodiscard]] static bool isTransitionAllowed(AssetState from, AssetState to) noexcept {
        if(from == to) return false;
        switch(from) {
        case AssetState::Uninitialized:
            return to == AssetState::Ready || to == AssetState::Failed || to == AssetState::Released;
        case AssetState::Ready:
            return to == AssetState::Dirty || to == AssetState::DeviceLost ||
                   to == AssetState::Failed || to == AssetState::Released;
        case AssetState::Dirty:
            return to == AssetState::Ready || to == AssetState::DeviceLost ||
                   to == AssetState::Failed || to == AssetState::Released;
        case AssetState::DeviceLost:
            return to == AssetState::Ready || to == AssetState::Failed || to == AssetState::Released;
        case AssetState::Failed:
            return to == AssetState::Ready || to == AssetState::Released;
        case AssetState::Released:
            return to == AssetState::Ready; // 释放后重新创建（产生新代次）
        }
        return false;
    }

    bool transitionTo(AssetState next, std::int32_t errorCode = 0) noexcept {
        if(!isValidAssetStateValue(static_cast<std::uint8_t>(next))) return false;
        if(!isTransitionAllowed(State, next)) return false;
        PreviousState = State;
        State = next;
        LastError = (next == AssetState::Ready) ? 0 : errorCode;
        ++TransitionCount;
        if(next == AssetState::Ready) ++Generation;
        return true;
    }

    bool markReady(std::int32_t errorCode = 0) noexcept { return transitionTo(AssetState::Ready, errorCode); }
    bool markDirty() noexcept { return transitionTo(AssetState::Dirty); }
    bool markDeviceLost() noexcept { return transitionTo(AssetState::DeviceLost); }
    bool markFailed(std::int32_t errorCode = 0) noexcept { return transitionTo(AssetState::Failed, errorCode); }
    bool markReleased() noexcept { return transitionTo(AssetState::Released); }

    void reset() noexcept {
        State = AssetState::Uninitialized;
        PreviousState = AssetState::Uninitialized;
        Generation = 0;
        TransitionCount = 0;
        LastError = 0;
    }

private:
    AssetState   State = AssetState::Uninitialized;
    AssetState   PreviousState = AssetState::Uninitialized;
    AssetDomain  DomainValue = AssetDomain::Unknown;
    std::uint32_t Generation = 0;
    std::uint64_t TransitionCount = 0;
    std::int32_t  LastError = 0;
};

// 所有资源接口的最小公共基类。
//
// 约定：
//   * Release() 必须幂等，释放当前句柄持有的资源引用 / GPU 资源；
//     对引用语义资源（例如 Texture）只影响当前对象，不破坏其他共享副本；
//   * 具体资源接口在各自头文件中继承 IAsset 并补充元数据 / 资源专属操作；
//   * 调用方通过具体类型或 IAsset 生命周期管理资源，不依赖裸指针长期持有；
//   * getAssetState() / getAssetDomain() 统一报告生命周期状态与资源域；旧实现
//     只重写 isValid() 时默认映射为 Ready / Uninitialized。
class IAsset {
public:
    virtual ~IAsset() = default;

    virtual void Release() noexcept = 0;

    // 资源当前是否可被消费（Release 后应为 false）。
    [[nodiscard]] virtual bool isValid() const noexcept { return false; }

    [[nodiscard]] virtual AssetKind getAssetKind() const noexcept { return AssetKind::Unknown; }

    [[nodiscard]] virtual AssetState getAssetState() const noexcept {
        return isValid() ? AssetState::Ready : AssetState::Uninitialized;
    }

    [[nodiscard]] virtual AssetDomain getAssetDomain() const noexcept { return AssetDomain::Unknown; }

    [[nodiscard]] bool isReady() const noexcept { return getAssetState() == AssetState::Ready; }
    [[nodiscard]] bool isDirty() const noexcept { return getAssetState() == AssetState::Dirty; }
    [[nodiscard]] bool isDeviceLost() const noexcept { return getAssetState() == AssetState::DeviceLost; }
    [[nodiscard]] bool isFailed() const noexcept { return getAssetState() == AssetState::Failed; }
    [[nodiscard]] bool isReleased() const noexcept { return getAssetState() == AssetState::Released; }
    [[nodiscard]] bool isGpuBacked() const noexcept {
        const AssetDomain domain = getAssetDomain();
        return domain == AssetDomain::Gpu || domain == AssetDomain::CpuAndGpu;
    }
};
} // namespace G2E
#endif
