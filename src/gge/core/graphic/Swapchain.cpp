#include "Swapchain.h"

#include <dxgi1_3.h>
#include <dxgi1_5.h>
#include <utility>

namespace G2E {
namespace {
constexpr UINT kFrameLatencyWaitableFlag = DXGI_SWAP_CHAIN_FLAG_FRAME_LATENCY_WAITABLE_OBJECT;
constexpr UINT kMaxFrameLatencyLimit = 16;

bool IsDeviceLostHresult(HRESULT hr) noexcept {
    return hr == DXGI_ERROR_DEVICE_REMOVED ||
           hr == DXGI_ERROR_DEVICE_RESET ||
           hr == DXGI_ERROR_DEVICE_HUNG ||
           hr == DXGI_ERROR_DRIVER_INTERNAL_ERROR;
}

// 查询工厂是否支持 DXGI_FEATURE_PRESENT_ALLOW_TEARING（Win10 1803+）。
bool SupportsTearing(IDXGIFactory2* factory) noexcept {
    if(!factory) return false;
    ComPtr<IDXGIFactory5> factory5;
    if(FAILED(factory->QueryInterface(IID_PPV_ARGS(&factory5))) || !factory5) return false;
    BOOL allowTearing = FALSE;
    return SUCCEEDED(factory5->CheckFeatureSupport(
               DXGI_FEATURE_PRESENT_ALLOW_TEARING, &allowTearing, sizeof(allowTearing))) &&
           allowTearing != FALSE;
}

struct SwapChainCreation {
    ComPtr<IDXGISwapChain1> swapChain;
    Backbuffer backBuffer;
    UniqueHandle frameLatencyWaitable;
    UINT flags = 0;
    UINT width = 0;
    UINT height = 0;
};

// 创建交换链及其后台缓冲；失败时不修改 result，所有临时资源随局部变量自动释放。
HRESULT CreateSwapChainForWindow(
    ID3D11Device* device,
    IDXGIFactory2* factory,
    HWND window,
    UINT bufferCount,
    UINT width,
    UINT height,
    UINT preferredFlags,
    UINT maxFrameLatency,
    SwapChainCreation& result
) {
    if(!device || !factory || !window || bufferCount == 0) return E_INVALIDARG;

    DXGI_SWAP_CHAIN_DESC1 desc = {};
    desc.Width = width;
    desc.Height = height;
    desc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    desc.SampleDesc.Count = 1;
    desc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    desc.BufferCount = bufferCount;
    desc.SwapEffect = DXGI_SWAP_EFFECT_FLIP_DISCARD;
    desc.Scaling = DXGI_SCALING_STRETCH;
    desc.AlphaMode = DXGI_ALPHA_MODE_IGNORE;
    desc.Flags = preferredFlags;

    SwapChainCreation created;
    HRESULT hr = factory->CreateSwapChainForHwnd(device, window, &desc, nullptr, nullptr, &created.swapChain);
    if(FAILED(hr)) return hr;

    // 延迟等待对象先由局部 RAII 句柄持有：后面任一步失败都会自动 CloseHandle，
    // 只有创建全部成功后才转交给调用方，避免失败路径上的 HANDLE 泄漏。
    if((desc.Flags & kFrameLatencyWaitableFlag) != 0) {
        ComPtr<IDXGISwapChain2> swapChain2;
        if(SUCCEEDED(created.swapChain.As(&swapChain2))) {
            // 帧延迟策略由 Device 的 FrameLatencyMode（DXGIDevice2 最大帧延迟）决定，
            // 不再固定为 1；这里按请求值（1..16）同步到 waitable 交换链。
            const UINT latency = maxFrameLatency == 0 ? 1
                : (maxFrameLatency > kMaxFrameLatencyLimit ? kMaxFrameLatencyLimit : maxFrameLatency);
            static_cast<void>(swapChain2->SetMaximumFrameLatency(latency));
            created.frameLatencyWaitable.reset(swapChain2->GetFrameLatencyWaitableObject());
        }
    }

    hr = created.backBuffer.CreateFromSwapChain(created.swapChain.Get());
    if(FAILED(hr)) return hr;

    DXGI_SWAP_CHAIN_DESC1 actualDesc = {};
    hr = created.swapChain->GetDesc1(&actualDesc);
    if(FAILED(hr)) return hr;

    created.flags = desc.Flags;
    created.width = actualDesc.Width;
    created.height = actualDesc.Height;
    result = std::move(created);
    return S_OK;
}
} // namespace

HRESULT Swapchain::Init(ID3D11Device* device,HWND handle,UINT bufferCount, bool allowTearing) {
    ++Stats.initAttempts;
    if(!device || !handle || bufferCount == 0) return E_INVALIDARG;

    // 允许在 Release 之后重新初始化（例如 Render::Init 失败后重试）。
    if(CurrentState != SwapChainState::Uninitialized && CurrentState != SwapChainState::Released)
        return E_UNEXPECTED;

    // 防御性清理：正常路径由 Release 关闭，这里确保失败重试不会残留旧句柄。
    FrameLatencyWaitableObject.reset();

    ComPtr<IDXGIDevice> dxgiDevice;
    HRESULT hr = device->QueryInterface(IID_PPV_ARGS(&dxgiDevice));
    if(FAILED(hr)) return hr;

    // 继承 D3D 设备的帧延迟策略（Device::SetFrameLatencyMode 写入 DXGIDevice2）。
    UINT requestedLatency = 1;
    ComPtr<IDXGIDevice1> dxgiDevice1;
    if(SUCCEEDED(dxgiDevice.As(&dxgiDevice1)) && dxgiDevice1) {
        if(FAILED(dxgiDevice1->GetMaximumFrameLatency(&requestedLatency)) || requestedLatency == 0) {
            requestedLatency = 1;
        }
    }
    if(requestedLatency > kMaxFrameLatencyLimit) requestedLatency = kMaxFrameLatencyLimit;

    ComPtr<IDXGIAdapter> adapter;
    hr = dxgiDevice->GetAdapter(&adapter);
    if(FAILED(hr)) return hr;

    ComPtr<IDXGIFactory2> newFactory;
    hr = adapter->GetParent(IID_PPV_ARGS(&newFactory));
    if(FAILED(hr)) return hr;

    // Tearing 策略：设备支持且调用方允许时启用 ALLOW_TEARING 标志（VSync 关闭时
    // 由 Present 传入 DXGI_PRESENT_ALLOW_TEARING 生效）。
    const bool tearingSupported = SupportsTearing(newFactory.Get());
    const UINT preferredFlags = (allowTearing && tearingSupported)
        ? DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING : 0u;

    SwapChainCreation created;
    hr = CreateSwapChainForWindow(device, newFactory.Get(), handle, bufferCount, 0, 0,
                                  preferredFlags | kFrameLatencyWaitableFlag, requestedLatency, created);
    if(FAILED(hr)) {
        // 少数驱动不支持帧延迟等待对象时回退到普通（或仅 tearing）交换链。
        hr = CreateSwapChainForWindow(device, newFactory.Get(), handle, bufferCount, 0, 0,
                                      preferredFlags, requestedLatency, created);
    }
    if(FAILED(hr) && preferredFlags != 0) {
        // tearing 标志也不被接受时再回退到最普通交换链。
        hr = CreateSwapChainForWindow(device, newFactory.Get(), handle, bufferCount, 0, 0,
                                      0, requestedLatency, created);
    }
    if(FAILED(hr)) return hr;

    hr = newFactory->MakeWindowAssociation(handle,DXGI_MWA_NO_ALT_ENTER); // disable DAMN IT alt+enter //
    if(FAILED(hr)) return hr;

    // 全部步骤成功后再统一提交状态，避免失败时留下半初始化状态。
    Width    = created.width;
    Height   = created.height;
    BufferCount = bufferCount;
    SwapChainFlags = created.flags;
    MaxFrameLatency = requestedLatency;
    D3DDevice  = device;
    WindowHandle = handle;
    ClearPendingResize();
    HasQueuedResize = false;
    QueuedWidth = 0;
    QueuedHeight = 0;
    LastResizeResult = S_OK;
    LastResizeTargetError = S_OK;
    LastRecreateResult = S_OK;
    LastRollbackResult = S_OK;

    Factory   = std::move(newFactory);
    SwapChain = std::move(created.swapChain);
    BackBuffer = std::move(created.backBuffer);
    FrameLatencyWaitableObject = std::move(created.frameLatencyWaitable);

    Capabilities = SwapchainCapabilities{};
    Capabilities.tearingSupported = tearingSupported;
    RefreshCapabilities();
    CurrentColorSpace = DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709;
    ColorSpaceExplicit = false;
    Occluded = false;
    Stats.maxFrameLatency = MaxFrameLatency;
    Stats.colorSpace = static_cast<std::uint32_t>(CurrentColorSpace);
    Stats.lastPresentResult = S_OK;

    ++Stats.initCount;
    CurrentState = SwapChainState::Ready;
    return S_OK;
}

HRESULT Swapchain::Present(UINT syncInterval, UINT flags) {
    if(!SwapChain) return E_UNEXPECTED;

    if(CurrentState == SwapChainState::Lost) {
        const HRESULT recoverHr = Recover();
        if(FAILED(recoverHr) && CurrentState != SwapChainState::Ready) return recoverHr;
    }
    // Resizing / Lost / Uninitialized 状态下禁止提交 Present。
    if(CurrentState != SwapChainState::Ready) return E_UNEXPECTED;

    ++Stats.presentCalls;
    if(syncInterval == 0) ++Stats.zeroIntervalPresents;
    if((flags & DXGI_PRESENT_ALLOW_TEARING) != 0) ++Stats.tearingPresents;
    const HRESULT hr = SwapChain->Present(syncInterval, flags);
    Stats.lastPresentResult = hr;
    if(hr == DXGI_STATUS_OCCLUDED) {
        // 窗口被遮挡：Present 成功返回但并未真正呈现；记录遮挡状态供上层诊断 / 降低渲染频率。
        ++Stats.occludedPresents;
        Occluded = true;
    } else if(SUCCEEDED(hr)) {
        Occluded = false;
        ++Stats.presentCount;
    } else {
        ++Stats.presentFailures;
    }
    if(IsDeviceLostHresult(hr)) {
        ++Stats.deviceLostCount;
        CurrentState = SwapChainState::Lost;
        LastResizeResult = hr;
        Occluded = false;
    }
    return hr;
}

void Swapchain::RefreshCapabilities() noexcept {
    Capabilities.waitableSwapchain = (SwapChainFlags & kFrameLatencyWaitableFlag) != 0;
    Capabilities.tearingEnabled = (SwapChainFlags & DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING) != 0;
    Capabilities.hdr10Supported = false;
    Capabilities.scRgbLinearSupported = false;
    Capabilities.srgbSupported = false;
    if(!SwapChain) return;
    ComPtr<IDXGISwapChain3> swapChain3;
    if(FAILED(SwapChain.As(&swapChain3)) || !swapChain3) return;
    auto isSupported = [&swapChain3](DXGI_COLOR_SPACE_TYPE colorSpace) noexcept -> bool {
        UINT support = 0;
        if(FAILED(swapChain3->CheckColorSpaceSupport(colorSpace, &support))) return false;
        return (support & DXGI_SWAP_CHAIN_COLOR_SPACE_SUPPORT_FLAG_PRESENT) != 0;
    };
    Capabilities.hdr10Supported =
        isSupported(DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020);
    Capabilities.scRgbLinearSupported =
        isSupported(DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709);
    Capabilities.srgbSupported =
        isSupported(DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709);
}

HRESULT Swapchain::ApplyColorSpace() noexcept {
    if(!SwapChain) return E_UNEXPECTED;
    ComPtr<IDXGISwapChain3> swapChain3;
    HRESULT hr = SwapChain.As(&swapChain3);
    if(FAILED(hr) || !swapChain3) return FAILED(hr) ? hr : E_NOINTERFACE;
    UINT support = 0;
    hr = swapChain3->CheckColorSpaceSupport(CurrentColorSpace, &support);
    if(FAILED(hr)) return hr;
    if((support & DXGI_SWAP_CHAIN_COLOR_SPACE_SUPPORT_FLAG_PRESENT) == 0) {
        return DXGI_ERROR_UNSUPPORTED;
    }
    return swapChain3->SetColorSpace1(CurrentColorSpace);
}

HRESULT Swapchain::SetColorSpace(DXGI_COLOR_SPACE_TYPE colorSpace) noexcept {
    if(!SwapChain || CurrentState != SwapChainState::Ready) return E_UNEXPECTED;
    ComPtr<IDXGISwapChain3> swapChain3;
    HRESULT hr = SwapChain.As(&swapChain3);
    if(FAILED(hr) || !swapChain3) return FAILED(hr) ? hr : E_NOINTERFACE;
    UINT support = 0;
    hr = swapChain3->CheckColorSpaceSupport(colorSpace, &support);
    if(FAILED(hr)) return hr;
    if((support & DXGI_SWAP_CHAIN_COLOR_SPACE_SUPPORT_FLAG_PRESENT) == 0) {
        return DXGI_ERROR_UNSUPPORTED;
    }
    hr = swapChain3->SetColorSpace1(colorSpace);
    if(FAILED(hr)) return hr;
    CurrentColorSpace = colorSpace;
    ColorSpaceExplicit = true;
    ++Stats.colorSpaceChanges;
    Stats.colorSpace = static_cast<std::uint32_t>(colorSpace);
    return S_OK;
}

HRESULT Swapchain::SetMaximumFrameLatency(UINT frames) noexcept {
    if(frames == 0 || frames > kMaxFrameLatencyLimit) return E_INVALIDARG;
    if(SwapChain) {
        ComPtr<IDXGISwapChain2> swapChain2;
        if(SUCCEEDED(SwapChain.As(&swapChain2)) && swapChain2) {
            const HRESULT hr = swapChain2->SetMaximumFrameLatency(frames);
            if(FAILED(hr)) return hr;
        }
    }
    MaxFrameLatency = frames;
    Stats.maxFrameLatency = frames;
    return S_OK;
}

HRESULT Swapchain::PostResize(UINT width, UINT height) {
    if(!OnPostResize) return S_OK;
    return OnPostResize(width, height);
}

void Swapchain::ClearPendingResize() noexcept {
    PendingWidth = 0;
    PendingHeight = 0;
    HasPendingResize = false;
}

// 通过 ResizeBuffers 调整现有交换链：释放外部视图 -> 重建后台缓冲 -> 重建视图。
// 任一步失败都置为 Lost（此时 RTV/DSV 已被释放），由 Resize 的重试 / 重建 / 回滚逻辑处理。
HRESULT Swapchain::ApplyResize(UINT width, UINT height) {
    if(!SwapChain) return E_UNEXPECTED;

    CurrentState = SwapChainState::Resizing;

    if(OnPreResize) OnPreResize();
    BackBuffer.Reset();

    HRESULT hr = SwapChain->ResizeBuffers(0, width, height, DXGI_FORMAT_UNKNOWN, SwapChainFlags);
    if(FAILED(hr)) {CurrentState = SwapChainState::Lost; return hr;}

    hr = BackBuffer.CreateFromSwapChain(SwapChain.Get());
    if(FAILED(hr)) {CurrentState = SwapChainState::Lost; return hr;}

    // 以交换链实际尺寸为准（某些约束下可能与请求值不同）。
    UINT actualWidth = width;
    UINT actualHeight = height;
    DXGI_SWAP_CHAIN_DESC1 actualDesc = {};
    if(SUCCEEDED(SwapChain->GetDesc1(&actualDesc))) {
        if(actualDesc.Width > 0)  actualWidth = actualDesc.Width;
        if(actualDesc.Height > 0) actualHeight = actualDesc.Height;
    }
    Width  = actualWidth;
    Height = actualHeight;

    // PostResize 期间仍保持 Resizing：回调中触发的 Resize 会被合并到队列，
    // 不会在本次 ResizeBuffers / 视图重建尚未完成时重入。
    hr = PostResize(Width, Height);
    if(FAILED(hr)) {
        CurrentState = SwapChainState::Lost;
        return hr;
    }
    Occluded = false;
    CurrentState = SwapChainState::Ready;
    return S_OK;
}

// 重建整个交换链：用于 ResizeBuffers 反复失败（例如旧后台缓冲仍有未释放的引用）。
HRESULT Swapchain::RecreateSwapChain(UINT width, UINT height) {
    if(!D3DDevice || !Factory || !WindowHandle) {
        CurrentState = SwapChainState::Lost;
        return E_UNEXPECTED;
    }

    CurrentState = SwapChainState::Resizing;

    // 先解除外部视图（RTV / DSV / D2D 目标）对旧后台缓冲的引用。
    if(OnPreResize) OnPreResize();
    BackBuffer.Reset();

    SwapChainCreation created;
    HRESULT hr = CreateSwapChainForWindow(
        D3DDevice.Get(), Factory.Get(), WindowHandle, BufferCount,
        width, height, SwapChainFlags, MaxFrameLatency, created);
    if(FAILED(hr)) {
        // 有些运行时不允许同一 HWND 同时存在两个交换链：释放旧交换链后再试一次。
        FrameLatencyWaitableObject.reset();
        SwapChain.Reset();
        hr = CreateSwapChainForWindow(
            D3DDevice.Get(), Factory.Get(), WindowHandle, BufferCount,
            width, height, SwapChainFlags, MaxFrameLatency, created);
    }
    if(FAILED(hr)) {
        ++Stats.recreateFailures;
        CurrentState = SwapChainState::Lost;
        return hr;
    }
    ++Stats.recreateCount;

    // 关闭旧等待对象并替换为新建交换链（旧后台缓冲引用此时全部释放）。
    FrameLatencyWaitableObject.reset();
    SwapChain.Reset();

    SwapChainFlags = created.flags;
    Width  = created.width;
    Height = created.height;
    SwapChain = std::move(created.swapChain);
    BackBuffer = std::move(created.backBuffer);
    FrameLatencyWaitableObject = std::move(created.frameLatencyWaitable);

    hr = PostResize(Width, Height);
    if(FAILED(hr)) {
        CurrentState = SwapChainState::Lost;
        return hr;
    }
    Occluded = false;
    RefreshCapabilities();
    if(ColorSpaceExplicit) {
        // HDR / scRGB 色彩空间跨交换链重建保留（失败不阻断恢复，能力查询可反映不支持）。
        static_cast<void>(ApplyColorSpace());
    }
    Stats.maxFrameLatency = MaxFrameLatency;
    Stats.colorSpace = static_cast<std::uint32_t>(CurrentColorSpace);
    CurrentState = SwapChainState::Ready;
    return S_OK;
}

HRESULT Swapchain::Resize(UINT width, UINT height) {
    if(width == 0 || height == 0) return S_FALSE;
    if(!SwapChain && (!D3DDevice || !Factory || !WindowHandle)) return E_UNEXPECTED;

    // Resize 期间（OnPreResize/OnPostResize 回调或 WM_SIZE 重入）：
    // 只保存最后一个目标尺寸，当前 Resize 完成后统一应用，避免嵌套 ResizeBuffers。
    ++Stats.resizeRequests;
    if(CurrentState == SwapChainState::Resizing) {
        ++Stats.resizeQueued;
        HasQueuedResize = true;
        QueuedWidth = width;
        QueuedHeight = height;
        PendingWidth = width;
        PendingHeight = height;
        HasPendingResize = true;
        return E_PENDING;
    }

    const HRESULT result = ResizeNow(width, height);
    if(HasQueuedResize) {
        const UINT queuedWidth = QueuedWidth;
        const UINT queuedHeight = QueuedHeight;
        HasQueuedResize = false;
        QueuedWidth = 0;
        QueuedHeight = 0;
        const HRESULT queuedResult = Resize(queuedWidth, queuedHeight);
        if(FAILED(queuedResult)) return queuedResult;
        if(FAILED(result) && queuedResult == S_OK) return S_OK;
    }
    return result;
}

HRESULT Swapchain::ResizeNow(UINT width, UINT height) {
    if(CurrentState == SwapChainState::Ready && !HasPendingResize &&
       Width == width && Height == height) {
        LastResizeResult = S_OK;
        LastResizeTargetError = S_OK;
        LastRecreateResult = S_OK;
        LastRollbackResult = S_OK;
        return S_OK;
    }

    const UINT previousWidth  = Width;
    const UINT previousHeight = Height;
    PendingWidth  = width;
    PendingHeight = height;
    HasPendingResize = true;
    LastResizeResult = S_OK;
    LastResizeTargetError = S_OK;
    LastRecreateResult = S_OK;
    LastRollbackResult = S_OK;

    // 设备已被移除时先返回移除原因，避免在失效设备上反复调用 DXGI 并刷错误。
    if(D3DDevice) {
        const HRESULT removedReason = D3DDevice->GetDeviceRemovedReason();
        if(FAILED(removedReason)) {
            ++Stats.resizeFailures;
            ++Stats.deviceLostCount;
            LastResizeTargetError = removedReason;
            LastResizeResult = removedReason;
            CurrentState = SwapChainState::Lost;
            return removedReason;
        }
    }

    // 现有交换链可用时先尝试原位 ResizeBuffers；若此前重建失败导致交换链为空，直接重建。
    const bool usedRecreateFirst = !SwapChain;
    HRESULT hr = usedRecreateFirst ? RecreateSwapChain(width, height) : ApplyResize(width, height);
    if(SUCCEEDED(hr)) {
        ++Stats.resizeApplied;
        ClearPendingResize();
        LastResizeResult = S_OK;
        return S_OK;
    }
    LastResizeTargetError = hr;
    LastResizeResult = hr;
    if(usedRecreateFirst) LastRecreateResult = hr;

    // 设备已被移除 / 重置：在当前设备上重试或重建交换链都不会成功。
    if(IsDeviceLostHresult(hr)) {
        ++Stats.resizeFailures;
        ++Stats.deviceLostCount;
        CurrentState = SwapChainState::Lost;
        return hr;
    }

    // 立即重试一次：ResizeBuffers 可能因刚释放的引用尚未结算等瞬时原因失败。
    if(SwapChain) {
        hr = ApplyResize(width, height);
        if(SUCCEEDED(hr)) {
            ++Stats.resizeApplied;
            ClearPendingResize();
            LastResizeResult = S_OK;
            return S_OK;
        }
        LastResizeTargetError = hr;
        LastResizeResult = hr;
        if(IsDeviceLostHresult(hr)) {
            ++Stats.resizeFailures;
            ++Stats.deviceLostCount;
            CurrentState = SwapChainState::Lost;
            return hr;
        }
    }

    // 仍然失败：重建整个交换链，绕开旧交换链后台缓冲上的悬挂引用。
    hr = RecreateSwapChain(width, height);
    if(SUCCEEDED(hr)) {
        ++Stats.resizeApplied;
        ClearPendingResize();
        LastResizeResult = S_OK;
        return S_OK;
    }
    LastRecreateResult = hr;
    LastResizeTargetError = hr;
    LastResizeResult = hr;
    if(IsDeviceLostHresult(hr)) {
        ++Stats.resizeFailures;
        ++Stats.deviceLostCount;
        CurrentState = SwapChainState::Lost;
        return hr;
    }

    // 最后一层恢复：回滚到旧尺寸继续渲染，保留目标尺寸等待后续重试。
    // 目标错误与回滚结果分别保留，方便诊断完整失败链。
    const HRESULT targetError = hr;
    LastResizeTargetError = targetError;
    if(SwapChain && previousWidth > 0 && previousHeight > 0) {
        const HRESULT rollbackHr = ApplyResize(previousWidth, previousHeight);
        LastRollbackResult = rollbackHr;
        if(SUCCEEDED(rollbackHr)) {
            ++Stats.resizeRollbacks;
            ++Stats.resizeFailures;
            CurrentState = SwapChainState::Ready;
            LastResizeResult = targetError;
            return targetError;
        }
        LastResizeResult = rollbackHr;
    }

    ++Stats.resizeFailures;
    CurrentState = SwapChainState::Lost;
    LastResizeResult = targetError;
    return targetError;
}

HRESULT Swapchain::Recover() {
    ++Stats.recoverCalls;
    if(CurrentState == SwapChainState::Ready) {
        if(!HasPendingResize) return S_OK;
        return Resize(PendingWidth, PendingHeight);
    }
    if(CurrentState != SwapChainState::Lost) return E_UNEXPECTED;
    if(!SwapChain && (!D3DDevice || !Factory || !WindowHandle)) return E_UNEXPECTED;

    if(!HasPendingResize) {
        UINT targetWidth  = Width;
        UINT targetHeight = Height;
        if((targetWidth == 0 || targetHeight == 0) && WindowHandle) {
            RECT client{};
            if(GetClientRect(WindowHandle, &client)) {
                targetWidth  = client.right > client.left  ? static_cast<UINT>(client.right - client.left) : 0;
                targetHeight = client.bottom > client.top ? static_cast<UINT>(client.bottom - client.top) : 0;
            }
        }
        if(targetWidth == 0 || targetHeight == 0) return E_UNEXPECTED;
        PendingWidth  = targetWidth;
        PendingHeight = targetHeight;
        HasPendingResize = true;
    }

    return Resize(PendingWidth, PendingHeight);
}

void Swapchain::Release() {
    ++Stats.releaseCount;
    // 回调捕获的是发起者（如 Render）的 this，释放时必须一并清空，避免悬空。
    OnPreResize  = nullptr;
    OnPostResize = nullptr;

    BackBuffer.Reset();
    // GetFrameLatencyWaitableObject 返回的句柄由调用方负责关闭。
    FrameLatencyWaitableObject.reset();
    SwapChain.Reset();
    Factory.Reset();
    D3DDevice.Reset();
    WindowHandle = nullptr;

    Width = 0;
    Height = 0;
    BufferCount = 2;
    SwapChainFlags = 0;
    ClearPendingResize();
    HasQueuedResize = false;
    QueuedWidth = 0;
    QueuedHeight = 0;
    LastResizeResult = S_OK;
    LastResizeTargetError = S_OK;
    LastRecreateResult = S_OK;
    LastRollbackResult = S_OK;
    Capabilities = SwapchainCapabilities{};
    CurrentColorSpace = DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709;
    ColorSpaceExplicit = false;
    Occluded = false;
    MaxFrameLatency = 1;

    CurrentState = SwapChainState::Released;
}

}