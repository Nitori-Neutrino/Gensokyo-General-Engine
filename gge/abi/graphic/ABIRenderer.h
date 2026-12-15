#pragma once

#include "abi/handle.h"

// G2E::Renderer / G2E::Render / G2E::Render2D / G2E::Device / G2E::Swapchain 的 C ABI。
//
// 句柄语义：
//   * abiRendererCreate 创建的句柄由调用方拥有，用 abiRendererDestroy 释放。
//   * abiRendererGetDeviceManager / abiRenderGetSwapchain 返回借用句柄，
//     生命周期由 Renderer 持有，禁止 Destroy。
//   * 设备 / 上下文 / 视图等 COM 指针以 ABIWin32Handle 形式的借用指针返回。
//
// 颜色一律使用 4 个 float 分量，避免 D2D1_COLOR_F / float[4] 的结构体布局差异。

// DeviceState 数值：0 Uninitialized, 1 Ready, 2 Lost, 3 Failed
// SwapChainState 数值：0 Uninitialized, 1 Ready, 2 Lost, 3 Released, 4 Resizing

extern "C" {
// ---------------------------------------------------------------- Renderer
GENSOKYO_ABI_EXPORT ABIHandle    abiRendererCreate() noexcept;
GENSOKYO_ABI_EXPORT void         abiRendererDestroy(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRendererIsValid(ABIHandle renderer) noexcept;

// 初始化 D3D11 + D2D1 渲染器（默认硬件驱动 + BGRA 支持），返回 HRESULT。
GENSOKYO_ABI_EXPORT std::int32_t abiRendererInit(ABIHandle renderer, ABIWin32Handle hwnd) noexcept;
// driverType 使用 D3D_DRIVER_TYPE 数值，deviceFlags 使用 D3D11_CREATE_DEVICE_* 位掩码。
GENSOKYO_ABI_EXPORT std::int32_t abiRendererInitEx(ABIHandle renderer, ABIWin32Handle hwnd,
                                                   std::int32_t driverType, std::uint32_t deviceFlags) noexcept;
GENSOKYO_ABI_EXPORT void         abiRendererRelease(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRendererIsInitialized(ABIHandle renderer) noexcept;

// 借用句柄，指向 Renderer 内部的 Device 成员。
GENSOKYO_ABI_EXPORT ABIHandle abiRendererGetDeviceManager(ABIHandle renderer) noexcept;

// ---------------------------------------------------------------- Render 帧流程
// 说明：Renderer 的 BeginFrame / EndFrame 是 Render2D 版本（内部会同时准备 D2D 目标位图）。
GENSOKYO_ABI_EXPORT std::int32_t abiRenderBeginFrame(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderEndFrame(ABIHandle renderer) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiRenderClear(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderClearWithColor(ABIHandle renderer, float r, float g, float b,
                                                         float a) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderClearRenderTarget(ABIHandle renderer, float r, float g, float b,
                                                            float a) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderClearDepthStencil(ABIHandle renderer, float depth,
                                                            std::uint8_t stencil) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiRenderPresent(ABIHandle renderer, std::uint32_t syncInterval,
                                                  std::uint32_t flags) noexcept;
// EndFrame 的 vsync 开关（默认开启）。
GENSOKYO_ABI_EXPORT void         abiRenderSetVSync(ABIHandle renderer, std::uint8_t enabled) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRenderIsVSyncEnabled(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderSetViewport(ABIHandle renderer, float x, float y, float width,
                                                      float height) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderResize(ABIHandle renderer, std::uint32_t width,
                                                 std::uint32_t height) noexcept;

GENSOKYO_ABI_EXPORT void abiRenderSetClearColor(ABIHandle renderer, float r, float g, float b, float a) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiRenderGetWidth(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderGetHeight(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiRenderIsReady(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiRenderIsInFrame(ABIHandle renderer) noexcept;

// GPU 帧时间（D3D11 timestamp query）：驱动不支持时 Has 返回 0；
// Get 返回最近一帧已完成的 GPU 时间（毫秒），尚无结果时返回 -1。
GENSOKYO_ABI_EXPORT std::uint8_t abiRenderHasGpuTimer(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double       abiRenderGetGpuFrameTimeMs(ABIHandle renderer) noexcept;

// 借用 COM 指针。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiRenderGetDevice(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT ABIWin32Handle abiRenderGetContext(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT ABIWin32Handle abiRenderGetRenderTargetView(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT ABIWin32Handle abiRenderGetDepthStencilView(ABIHandle renderer) noexcept;

// 借用句柄，指向 Renderer 内部的 Swapchain。
GENSOKYO_ABI_EXPORT ABIHandle abiRenderGetSwapchain(ABIHandle renderer) noexcept;

// ---------------------------------------------------------------- DirectWrite 文字
GENSOKYO_ABI_EXPORT std::int32_t abiRenderInitText(ABIHandle renderer) noexcept;

// 创建文字格式，返回拥有所有权的 COM 句柄；失败返回 ABI_WIN32_HANDLE_NULL。
// weight / style / stretch 使用 DWRITE_FONT_WEIGHT / _STYLE / _STRETCH 数值。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiRenderCreateTextFormat(ABIHandle renderer, const char* family,
                                                            float fontSizePx, std::int32_t weight,
                                                            std::int32_t style, std::int32_t stretch,
                                                            const char* locale) noexcept;

// 创建文字布局，返回拥有所有权的 COM 句柄；失败返回 ABI_WIN32_HANDLE_NULL。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiRenderCreateTextLayout(ABIHandle renderer, const char* text,
                                                            ABIWin32Handle format, float maxWidth,
                                                            float maxHeight) noexcept;

// 设置文字格式的对齐 / 换行；参数分别使用 DWRITE_TEXT_ALIGNMENT / DWRITE_WORD_WRAPPING 数值。
// 返回 0 表示成功，否则为 HRESULT。
GENSOKYO_ABI_EXPORT std::int32_t abiRenderTextFormatSetAlignment(ABIWin32Handle format,
                                                                 std::int32_t alignment) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRenderTextFormatSetWordWrapping(ABIWin32Handle format,
                                                                    std::int32_t wrapping) noexcept;

// ---------------------------------------------------------------- Render2D
GENSOKYO_ABI_EXPORT void abiRender2DClear2D(ABIHandle renderer, float r, float g, float b, float a) noexcept;

// 创建纯色画笔，返回拥有所有权的 COM 句柄，用完须 abiComRelease。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiRender2DCreateSolidColorBrush(ABIHandle renderer, float r, float g,
                                                                    float b, float a) noexcept;

GENSOKYO_ABI_EXPORT void abiRender2DFillRectangle(ABIHandle renderer, float left, float top, float right,
                                                  float bottom, ABIWin32Handle brush) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DDrawRectangle(ABIHandle renderer, float left, float top, float right,
                                                  float bottom, ABIWin32Handle brush, float strokeWidth) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DDrawLine(ABIHandle renderer, float x1, float y1, float x2, float y2,
                                             ABIWin32Handle brush, float strokeWidth) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DFillEllipse(ABIHandle renderer, float centerX, float centerY,
                                                float radiusX, float radiusY, ABIWin32Handle brush) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DDrawEllipse(ABIHandle renderer, float centerX, float centerY,
                                                float radiusX, float radiusY, ABIWin32Handle brush,
                                                float strokeWidth) noexcept;

GENSOKYO_ABI_EXPORT std::int32_t abiRender2DDrawSprite(ABIHandle renderer, ABIHandle sprite) noexcept;
// 一次调用批量绘制：连续同 storageID/revision 的精灵使用 D3D11 instanced quad；
// 管线/资源不可用时按输入顺序回退到 D2D。单精灵入口仍为 D2D DrawBitmap。
GENSOKYO_ABI_EXPORT std::int32_t abiRender2DDrawSprites(ABIHandle renderer, const ABIHandle* sprites,
                                                        std::uint32_t count) noexcept;

// 精灵采样过滤：0 = 线性（平滑），1 = 最近邻（像素风）。
// 同时影响单精灵 D2D 路径与 GPU 批量路径；默认最近邻。
GENSOKYO_ABI_EXPORT void         abiRender2DSetSpriteFilter(ABIHandle renderer, std::int32_t filter) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiRender2DGetSpriteFilter(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DSetSpriteCameraScroll(ABIHandle renderer, float x, float y) noexcept;

// GPU 批次实例容量：超过时渲染器会自动扩容；也可通过本接口预设，避免运行中重建缓冲。
GENSOKYO_ABI_EXPORT std::int32_t  abiRender2DSetSpriteInstanceCapacity(ABIHandle renderer,
                                                                       std::uint64_t capacity) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteInstanceCapacity(ABIHandle renderer) noexcept;

// GPU 帧时间统计开关（默认开启）。不需要统计时关闭可省掉每帧 query 开销。
GENSOKYO_ABI_EXPORT void         abiRenderSetGpuTimerEnabled(ABIHandle renderer, std::uint8_t enabled) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRenderIsGpuTimerEnabled(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DClearSpriteCache(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DSetSpriteCacheBudget(ABIHandle renderer, std::uint64_t bytes) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteCacheBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteDrawCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteSingleCallCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteBatchCallCount(ABIHandle renderer) noexcept;
// 本帧 DrawSprites 临时缓冲的堆分配次数（稳态复用后应为 0）。
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteBatchScratchAllocations(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteUploadBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteCacheHits(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteCacheMisses(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteCacheEvictions(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t  abiRender2DHasSpriteBatchPipeline(ABIHandle renderer) noexcept;
// 批量管线初始化的 HRESULT（S_OK 表示可用），用于诊断回退到 D2D 的原因。
GENSOKYO_ABI_EXPORT std::int32_t abiRender2DGetSpriteBatchInitResult(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteDrawCallCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheHits(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheMisses(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheEvictions(ABIHandle renderer) noexcept;
// drawText 的 TextLayout 缓存统计（每帧重置）。
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetTextLayoutCacheHits(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetTextLayoutCacheMisses(ABIHandle renderer) noexcept;

// options 使用 D2D1_DRAW_TEXT_OPTIONS 数值，measuringMode 使用 DWRITE_MEASURING_MODE 数值。
// 内部按 UTF-8 内容缓存 TextLayout，重复字符串只做一次转换与布局创建。
GENSOKYO_ABI_EXPORT void abiRender2DDrawText(ABIHandle renderer, const char* text, ABIWin32Handle format,
                                             float left, float top, float right, float bottom,
                                             ABIWin32Handle brush, std::int32_t options,
                                             std::int32_t measuringMode) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DDrawTextLayout(ABIHandle renderer, float x, float y,
                                                   ABIWin32Handle layout, ABIWin32Handle brush,
                                                   std::int32_t options) noexcept;
// 批量绘制多个已创建的 TextLayout（一次 ABI）。数组内容为借用 COM 指针。
GENSOKYO_ABI_EXPORT void abiRender2DDrawTextLayouts(ABIHandle renderer, const ABIWin32Handle* layouts,
                                                    const ABIWin32Handle* brushes, const float* xs,
                                                    const float* ys, std::uint32_t count,
                                                    std::int32_t options) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DDrawTextLayoutsGradient(ABIHandle renderer,
                                                            const ABIWin32Handle* layouts,
                                                            const ABIWin32Handle* brushes,
                                                            const float* xs, const float* ys,
                                                            const std::uint8_t* gradientFlags,
                                                            const std::uint32_t* bottomColors,
                                                            const std::uint32_t* topColors,
                                                            std::uint32_t count,
                                                            std::int32_t options) noexcept;

GENSOKYO_ABI_EXPORT void abiRender2DSetTransform(ABIHandle renderer, float m11, float m12, float m21,
                                                 float m22, float dx, float dy) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DResetTransform(ABIHandle renderer) noexcept;

// 借用 Camera2D 句柄；传入 ABI_HANDLE_INVALID 等同于 ResetCamera。
GENSOKYO_ABI_EXPORT std::int32_t abiRender2DSetCamera(ABIHandle renderer, ABIHandle camera) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DResetCamera(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRender2DIsDrawing(ABIHandle renderer) noexcept;

// ---------------------------------------------------------------- Device（借用句柄）
GENSOKYO_ABI_EXPORT std::int8_t  abiDeviceGetState(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiDeviceIsInitialized(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiDeviceIsReady(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiDeviceGetFeatureLevel(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiDeviceGetRemovedReason(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiDeviceCheckStatus(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT void         abiDeviceShutdown(ABIHandle device) noexcept;
// 显卡描述（UTF-8），线程局部缓冲，调用后须立即复制。
GENSOKYO_ABI_EXPORT const char*  abiDeviceGetAdapterDescription(ABIHandle device) noexcept;

// ---------------------------------------------------------------- Swapchain（借用句柄）
GENSOKYO_ABI_EXPORT std::int32_t abiSwapchainGetWidth(ABIHandle swapchain) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiSwapchainGetHeight(ABIHandle swapchain) noexcept;
GENSOKYO_ABI_EXPORT std::int8_t   abiSwapchainGetState(ABIHandle swapchain) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t  abiSwapchainPresent(ABIHandle swapchain, std::uint32_t syncInterval,
                                                      std::uint32_t flags) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t  abiSwapchainResize(ABIHandle swapchain, std::uint32_t width,
                                                     std::uint32_t height) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t  abiSwapchainPostResize(ABIHandle swapchain, std::uint32_t width,
                                                         std::uint32_t height) noexcept;
GENSOKYO_ABI_EXPORT void          abiSwapchainRelease(ABIHandle swapchain) noexcept;
// 借用 COM 指针：当前后台缓冲纹理。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiSwapchainGetBackBuffer(ABIHandle swapchain) noexcept;
}
