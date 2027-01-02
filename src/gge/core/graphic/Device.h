#ifndef GENSOKYO_GENERAL_ENGINE_DEVICE_HEADER
#define GENSOKYO_GENERAL_ENGINE_DEVICE_HEADER
#pragma once

#include <cstdint>
#include <functional>
#include <d3d11.h>
#include <d2d1_1.h>
#include <dxgi1_2.h>
#include <wrl/client.h>

namespace G2E {

using Microsoft::WRL::ComPtr;

// 设备丢失状态机：
//   Uninitialized --Init--> Ready
//   Ready --CheckDeviceStatus/MarkLost--> Lost
//   Lost/Failed --Recreate--> Ready（失败则 Failed，可再次 Recreate 重试）
//   ？--Shutdown--> Uninitialized（保留 DriverType/DeviceFlags 以便重建）
enum class DeviceState:std::int8_t {
    Uninitialized,
    Ready,
    Lost,
    Failed
};

// 设备能力描述：由 Device 在初始化时一次性查询，其它模块通过
// Device::getCapabilities() 读取，不再各自判断 Feature Level / 运行时接口。
// 注意：不能命名为 DeviceCapabilities——wingdi.h 的 UNICODE 宏会把它展开成 DeviceCapabilitiesW。
struct DeviceCaps {
    D3D_FEATURE_LEVEL featureLevel           = D3D_FEATURE_LEVEL_9_1;
    bool              supportsTearing        = false; // DXGI_FEATURE_PRESENT_ALLOW_TEARING
    bool              supportsWaitableSwapchain = false; // FRAME_LATENCY_WAITABLE_OBJECT（Win10+）
    bool              supportsD3D11_1        = false; // 运行时提供 ID3D11Device1 / ID3D11DeviceContext1
    bool              supportsD3D11_2        = false; // 运行时提供 ID3D11Device2 / ID3D11DeviceContext2
    bool              supportsComputeShader  = false; // 可创建 Compute Shader（SM4.x 或 SM5）
    bool              supportsDoublePrecision = false; // D3D11_FEATURE_DOUBLES：双精度着色器运算
    bool              supportsCommandLists   = false; // D3D11_FEATURE_THREADING.DriverCommandLists
    bool              isWarp                 = false; // 当前实际设备为 WARP / 软件适配器
};

// 设备错误分类：D3D11 设备移除 / 重置 / 挂起 / 驱动内部错误需要整条设备链重建；
// D2D 目标丢失（D2DERR_RECREATE_TARGET）属于渲染目标层错误，不应直接等同于
// D3D11 Device Lost（D3D 设备健康时由 Render2D 重建 D2D 上下文与目标即可）。
enum class DeviceErrorKind:std::int8_t {
    None = 0,
    DeviceRemoved,
    DeviceReset,
    DeviceHung,
    DriverInternalError,
    D2DTargetLost,
    Other
};

[[nodiscard]] inline DeviceErrorKind ClassifyDeviceError(HRESULT hr) noexcept {
    switch(hr) {
        case DXGI_ERROR_DEVICE_REMOVED:             return DeviceErrorKind::DeviceRemoved;
        case DXGI_ERROR_DEVICE_RESET:               return DeviceErrorKind::DeviceReset;
        case DXGI_ERROR_DEVICE_HUNG:                return DeviceErrorKind::DeviceHung;
        case DXGI_ERROR_DRIVER_INTERNAL_ERROR:      return DeviceErrorKind::DriverInternalError;
        case D2DERR_RECREATE_TARGET:                return DeviceErrorKind::D2DTargetLost;
        default:                                    return FAILED(hr) ? DeviceErrorKind::Other : DeviceErrorKind::None;
    }
}

// 需要重建 D3D11 / DXGI / D2D 整条设备链的结果（不含 D2D 目标丢失）。
[[nodiscard]] inline bool IsD3DDeviceLostResult(HRESULT hr) noexcept {
    return hr == DXGI_ERROR_DEVICE_REMOVED ||
           hr == DXGI_ERROR_DEVICE_RESET ||
           hr == DXGI_ERROR_DEVICE_HUNG ||
           hr == DXGI_ERROR_DRIVER_INTERNAL_ERROR;
}

// 仅 D2D 设备上下文 / 目标失效；D3D11 设备可以继续使用。
[[nodiscard]] inline bool IsD2DTargetLostResult(HRESULT hr) noexcept {
    return hr == D2DERR_RECREATE_TARGET;
}

// 兼容旧调用点：只表示需要重建 D3D11 设备的结果。
[[nodiscard]] inline bool IsDeviceLostResult(HRESULT hr) noexcept {
    return IsD3DDeviceLostResult(hr);
}

// 帧延迟策略：控制 CPU 可提前准备的帧数（DXGI SetMaximumFrameLatency 与
// waitable swapchain 的帧延迟上限），不再是固定 1 帧。
enum class FrameLatencyMode : std::uint8_t {
    LowLatency = 0, // 1 帧：最低输入延迟（兼容旧行为，默认）
    Balanced,       // 2 帧：延迟与吞吐折中
    Throughput      // 3 帧：允许 CPU 提前准备更多帧
};

[[nodiscard]] constexpr UINT frameLatencyMaxFrames(FrameLatencyMode mode) noexcept {
    switch(mode) {
    case FrameLatencyMode::LowLatency: return 1;
    case FrameLatencyMode::Balanced:    return 2;
    case FrameLatencyMode::Throughput:  return 3;
    }
    return 1;
}
[[nodiscard]] inline constexpr bool isValidFrameLatencyModeValue(std::uint8_t value) noexcept {
    return value <= static_cast<std::uint8_t>(FrameLatencyMode::Throughput);
}

// 适配器选择策略。
enum class AdapterPreference : std::uint8_t {
    Auto = 0,        // 系统默认适配器（D3D11CreateDevice 默认行为）
    HighPerformance, // 独立 / 高性能适配器（非软件适配器中专用显存最大）
    Integrated,      // 集成适配器（非软件适配器中专用显存最小）
    Warp             // 强制 WARP 软件适配器
};
[[nodiscard]] inline constexpr bool isValidAdapterPreferenceValue(std::uint8_t value) noexcept {
    return value <= static_cast<std::uint8_t>(AdapterPreference::Warp);
}

// 设备创建设置：驱动类型 / 创建标志 / 适配器选择 / 帧延迟策略 / WARP 回退策略。
struct DeviceInitOptions {
    D3D_DRIVER_TYPE driverType = D3D_DRIVER_TYPE_HARDWARE;
    UINT deviceFlags = D3D11_CREATE_DEVICE_BGRA_SUPPORT;
    AdapterPreference adapterPreference = AdapterPreference::Auto;
    FrameLatencyMode frameLatencyMode = FrameLatencyMode::LowLatency;
    bool allowWarpFallback = true; // 硬件设备创建失败时回退 WARP（显式 Warp 不再回退）
};

// 设备创建失败分类（诊断用；不改变状态机语义）。
enum class DeviceInitFailureKind : std::uint8_t {
    None = 0,
    InvalidArgument,
    Unsupported,
    DriverUnavailable,
    SdkComponentMissing,
    DeviceRemoved,
    OutOfMemory,
    Unknown
};

[[nodiscard]] inline DeviceInitFailureKind ClassifyDeviceInitFailure(HRESULT hr) noexcept {
    if(SUCCEEDED(hr)) return DeviceInitFailureKind::None;
    switch(hr) {
    case E_INVALIDARG:                          return DeviceInitFailureKind::InvalidArgument;
    case DXGI_ERROR_UNSUPPORTED:                return DeviceInitFailureKind::Unsupported;
    case DXGI_ERROR_NOT_CURRENTLY_AVAILABLE:    return DeviceInitFailureKind::DriverUnavailable;
    case DXGI_ERROR_SDK_COMPONENT_MISSING:      return DeviceInitFailureKind::SdkComponentMissing;
    case DXGI_ERROR_DEVICE_REMOVED:
    case DXGI_ERROR_DEVICE_RESET:
    case DXGI_ERROR_DEVICE_HUNG:
    case DXGI_ERROR_DRIVER_INTERNAL_ERROR:      return DeviceInitFailureKind::DeviceRemoved;
    case E_OUTOFMEMORY:                         return DeviceInitFailureKind::OutOfMemory;
    default:                                    return DeviceInitFailureKind::Unknown;
    }
}

// 设备创建 / 重建诊断（只读快照）：失败分类、回退策略是否生效与帧延迟实际值。
struct DeviceInitDiagnostics {
    std::uint64_t initCalls = 0;             // Init 调用次数
    std::uint64_t initSuccesses = 0;
    std::uint64_t initFailures = 0;
    std::uint64_t recreateCalls = 0;         // Recreate 调用次数
    std::uint64_t recreateSuccesses = 0;
    std::uint64_t recreateFailures = 0;
    std::uint32_t lastCreateAttempts = 0;    // 最近一次初始化内部 D3D11CreateDevice 调用次数
    HRESULT lastResult = S_OK;               // 最近一次 Init / Recreate 的结果
    DeviceInitFailureKind failureKind = DeviceInitFailureKind::None;
    bool usedFeatureLevelFallback = false;   // 11.1 不被支持时回退到 11.0 及以下
    bool usedDebugLayerFallback = false;     // Debug 层缺失时去掉 DEBUG 标志重试
    bool usedWarpFallback = false;           // 硬件创建失败后回退 WARP 成功
    bool usedAdapterSelection = false;       // 通过适配器枚举显式选择了 GPU
    FrameLatencyMode frameLatencyMode = FrameLatencyMode::LowLatency;
    std::uint32_t appliedMaxFrameLatency = 0; // 实际生效的最大帧延迟（帧数）
};

// 设备重建事件：宿主可订阅以刷新自身缓存 / 记录日志。
enum class DeviceEventKind : std::uint8_t {
    Initialized = 0,
    Lost,
    RecreateStarted,
    Recreated,
    RecreateFailed
};

struct DeviceEvent {
    DeviceEventKind kind = DeviceEventKind::Initialized;
    std::uint32_t generation = 0;
    HRESULT result = S_OK;
    DeviceErrorKind errorKind = DeviceErrorKind::None;
};

using DeviceEventCallback = std::function<void(const DeviceEvent&)>;

class Device {
private:
    ComPtr<ID3D11Device>        Device3D;
    ComPtr<ID3D11DeviceContext> DeviceContext3D;
    ComPtr<ID2D1Device>         Device2D;

    ComPtr<IDXGIDevice2>       DXGIDevice;
    ComPtr<IDXGIAdapter1>      DXGIAdapter;

    DeviceCaps Capabilities{};
    DXGI_ADAPTER_DESC1 Desc{};

    DeviceState     CurrentState = DeviceState::Uninitialized;
    DeviceErrorKind LostKind = DeviceErrorKind::None;
    HRESULT         DeviceRemovedReason = S_OK;   // 最近一次丢失原因（丢失后保留，供诊断）
    HRESULT         LastRecreateResult = S_OK;    // 最近一次 Recreate 的结果
    std::uint32_t   Generation = 0;               // 每次成功 Init（含 Recreate）自增
    D3D_DRIVER_TYPE DriverType = D3D_DRIVER_TYPE_HARDWARE; // 请求的驱动类型（Recreate 复用）
    UINT            DeviceFlags = D3D11_CREATE_DEVICE_BGRA_SUPPORT; // 实际生效的创建标志
    AdapterPreference AdapterPref = AdapterPreference::Auto;
    FrameLatencyMode FrameLatency = FrameLatencyMode::LowLatency;
    UINT            MaxFrameLatency = 0;          // 实际生效的最大帧延迟（帧数）
    bool            AllowWarpFallback = true;
    DeviceInitDiagnostics Diagnostics{};
    DeviceEventCallback EventCallback;
public:
    Device()                         = default;

    Device(const Device&)            = delete;
    Device& operator=(const Device&) = delete;
    Device(Device&&)                 = default;
    Device& operator=(Device&&)      = default;

    [[nodiscard]] HRESULT Init(D3D_DRIVER_TYPE = D3D_DRIVER_TYPE_HARDWARE,UINT = D3D11_CREATE_DEVICE_BGRA_SUPPORT);
    // 显式策略初始化：适配器选择 / 帧延迟策略 / WARP 回退 / 失败分类。
    [[nodiscard]] HRESULT Init(const DeviceInitOptions& options);

    ID3D11Device*        getDevice3D()     const noexcept {return Device3D.Get();}
    ID3D11DeviceContext* getContext3D()    const noexcept {return DeviceContext3D.Get();}
    ID2D1Device*         getDevice2D()     const noexcept {return Device2D.Get();}

    IDXGIDevice2*        getDXGIDevice()   const noexcept {return DXGIDevice.Get();}
    IDXGIAdapter1*       getDXGIAdapter()  const noexcept {return DXGIAdapter.Get();}

    D3D_FEATURE_LEVEL    getFeatureLevel() const noexcept {return Capabilities.featureLevel;}
    const DeviceCaps& getCapabilities() const noexcept {return Capabilities;}
    DeviceState          getState() const noexcept {return CurrentState;}
    [[nodiscard]] DeviceErrorKind      getLostKind() const noexcept {return LostKind;}
    [[nodiscard]] HRESULT              getDeviceRemovedReason() const noexcept {return DeviceRemovedReason;}
    [[nodiscard]] HRESULT              getLastRecreateResult() const noexcept {return LastRecreateResult;}
    [[nodiscard]] std::uint32_t        getGeneration() const noexcept {return Generation;}
    D3D_DRIVER_TYPE                    getDriverType() const noexcept {return DriverType;}
    UINT                               getDeviceFlags() const noexcept {return DeviceFlags;}

    const DXGI_ADAPTER_DESC1& getAdapterDesc() const noexcept {return Desc;}

    // 设备重建事件回调（可选）：Initialized / Lost / RecreateStarted / Recreated /
    // RecreateFailed；回调抛出的异常会被吞掉，不影响设备状态机。
    void SetEventCallback(DeviceEventCallback callback);

    // 帧延迟策略（不再固定 1 帧）：未初始化时记录策略供旧式 Init(driver, flags) /
    // Recreate 生效（DeviceInitOptions 初始化请直接设置 frameLatencyMode）；已初始化时
    // 立即应用到 DXGIDevice2。非法枚举值返回 E_INVALIDARG 并保持原策略。
    [[nodiscard]] HRESULT SetFrameLatencyMode(FrameLatencyMode mode) noexcept;
    [[nodiscard]] FrameLatencyMode getFrameLatencyMode() const noexcept {return FrameLatency;}
    // 当前实际生效的最大帧延迟（帧数；未初始化时为 0）。
    [[nodiscard]] UINT getMaxFrameLatency() const noexcept {return MaxFrameLatency;}
    [[nodiscard]] AdapterPreference getAdapterPreference() const noexcept {return AdapterPref;}
    [[nodiscard]] bool allowsWarpFallback() const noexcept {return AllowWarpFallback;}
    // 设备创建 / 重建诊断：失败分类、回退标记、帧延迟实际值。
    [[nodiscard]] const DeviceInitDiagnostics& getInitDiagnostics() const noexcept {return Diagnostics;}

    bool isInitialized()         const noexcept {return Device3D && DeviceContext3D && Device2D && DXGIDevice && DXGIAdapter;}
    bool isDevice3DInitialized() const noexcept {return Device3D && DeviceContext3D;}
    bool isDevice2DInitialized() const noexcept {return static_cast<bool>(Device2D);}

    // 查询设备状态：Ready 时向 D3D 查询 GetDeviceRemovedReason 并更新状态；
    // 已 Lost 时返回记录的移除原因；Failed 时返回最近一次重建失败原因。
    [[nodiscard]] HRESULT CheckDeviceStatus();
    // 由外部（Present / D2D EndDraw 等）上报设备丢失；仅在 Ready 时切换到 Lost。
    // 返回实际记录的原因（若已有记录则保持最早原因）。
    [[nodiscard]] HRESULT MarkLost(HRESULT reason) noexcept;
    // 销毁旧设备并按原 DriverType/DeviceFlags 重建。允许 Lost / Failed，
    // 以及曾成功初始化过但被 Shutdown 的 Uninitialized 状态；失败置 Failed 供重试。
    [[nodiscard]] HRESULT Recreate();
    void Shutdown() noexcept;

    bool isReady() const noexcept {return CurrentState == DeviceState::Ready;}

   [[nodiscard]] HRESULT CreateDeviceContext2D(ID2D1DeviceContext**) const;

private:
    [[nodiscard]] HRESULT InitInternal(const DeviceInitOptions& options) noexcept;
    void notifyEvent(DeviceEventKind kind, HRESULT result,
                     DeviceErrorKind errorKind = DeviceErrorKind::None) noexcept;
};
}
#endif