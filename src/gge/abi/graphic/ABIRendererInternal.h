#pragma once

// ABIRenderer 拆分后的内部共享辅助（不对外导出，不属于公共 ABI 头）。
// 实现分为四个编译单元：
//   * ABIRenderer.cpp       —— Renderer 生命周期 / Render 帧操作
//   * ABIRendererDevice.cpp —— Device / Swapchain 状态与恢复
//   * ABIRenderer2D.cpp     —— Render2D 图元 / 精灵 / 缓存 / 统计 / 变换与相机
//   * ABIRendererText.cpp   —— DirectWrite 文本格式 / 布局 / 批量文本绘制 / 文本统计
// 公共头 ABIRenderer.h 与 Haxe 绑定 ABIRenderer.hx 保持稳定不变。
//
// 所有权约定：CreateTextFormat/CreateTextLayout/CreateSolidColorBrush 返回 Owned COM
// 指针（调用方 ABICom.release）；getDevice/getContext/getRTV/DSV/BackBuffer/GetTexture
// 返回 Borrowed COM 指针（禁止 Release，需延寿先 AddRef 再配对 Release）。

#include "abi/Common.h"
#include "abi/graphic/ABIRenderer.h"
#include "graphic/Renderer.h"

#include <d2d1_1.h>

#include <string>
#include <wrl/client.h>

namespace abi_renderer_detail {
using G2E::Device;
using G2E::Renderer;
using G2E::Swapchain;

inline Renderer* rendererOf(ABIHandle handle) noexcept {
    return abi::toPointer<Renderer>(handle, abi::HandleKind::Renderer);
}

inline Device* deviceOf(ABIHandle handle) noexcept {
    return abi::toPointer<Device>(handle, abi::HandleKind::Device);
}

inline Swapchain* swapchainOf(ABIHandle handle) noexcept {
    return abi::toPointer<Swapchain>(handle, abi::HandleKind::Swapchain);
}

inline ID2D1Brush* brushOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<ID2D1Brush*>(static_cast<std::uintptr_t>(handle));
}

inline IDWriteTextFormat* textFormatOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<IDWriteTextFormat*>(static_cast<std::uintptr_t>(handle));
}

inline IDWriteTextLayout* textLayoutOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<IDWriteTextLayout*>(static_cast<std::uintptr_t>(handle));
}

template <typename T>
inline ABIWin32Handle borrowCom(const T* pointer) noexcept {
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(pointer));
}

template <typename T>
inline ABIWin32Handle ownCom(T* pointer) noexcept {
    return static_cast<ABIWin32Handle>(reinterpret_cast<std::uintptr_t>(pointer));
}

inline std::int32_t hr(HRESULT value) noexcept {
    return static_cast<std::int32_t>(value);
}

inline D2D1_RECT_F rectOf(float left, float top, float right, float bottom) noexcept {
    return D2D1_RECT_F{left, top, right, bottom};
}

// 绘制单个文本项（可选垂直渐变）：批量文本 ABI 共用的提交路径。
inline void drawTextLayoutItem(Renderer* self, IDWriteTextLayout* textLayout, ID2D1Brush* brush,
                               bool gradient, std::uint32_t bottomColor, std::uint32_t topColor,
                               float x, float y, D2D1_DRAW_TEXT_OPTIONS options) {
    if(self == nullptr || textLayout == nullptr) return;
    if(!gradient) {
        if(brush != nullptr) self->DrawTextLayout(D2D1_POINT_2F{x, y}, textLayout, brush, options);
        return;
    }

    DWRITE_TEXT_METRICS metrics{};
    if(FAILED(textLayout->GetMetrics(&metrics))) return;
    const auto toColor = [](std::uint32_t color) {
        return D2D1_COLOR_F{static_cast<float>((color >> 16) & 0xFFu) / 255.0f,
                            static_cast<float>((color >> 8) & 0xFFu) / 255.0f,
                            static_cast<float>(color & 0xFFu) / 255.0f,
                            static_cast<float>((color >> 24) & 0xFFu) / 255.0f};
    };
    const D2D1_GRADIENT_STOP stops[] = {{0.0f, toColor(topColor)},
                                         {1.0f, toColor(bottomColor)}};
    Microsoft::WRL::ComPtr<ID2D1GradientStopCollection> stopCollection;
    Microsoft::WRL::ComPtr<ID2D1LinearGradientBrush> gradientBrush;
    ID2D1DeviceContext* context = self->getContext2D();
    D2D1_LINEAR_GRADIENT_BRUSH_PROPERTIES gradientProperties{};
    gradientProperties.startPoint = D2D1_POINT_2F{x, y};
    const float gradientHeight = metrics.height > 1.0f ? metrics.height : 1.0f;
    gradientProperties.endPoint = D2D1_POINT_2F{x, y + gradientHeight};
    if(context == nullptr || FAILED(context->CreateGradientStopCollection(
            stops, 2, D2D1_GAMMA_2_2, D2D1_EXTEND_MODE_CLAMP, stopCollection.GetAddressOf())) ||
       FAILED(context->CreateLinearGradientBrush(
            gradientProperties, stopCollection.Get(), gradientBrush.GetAddressOf()))) return;
    self->DrawTextLayout(D2D1_POINT_2F{x, y}, textLayout, gradientBrush.Get(), options);
}
} // namespace abi_renderer_detail
