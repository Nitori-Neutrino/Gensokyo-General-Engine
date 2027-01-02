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

// GPU 资源生命周期快照，布局与 G2E::GpuResourceStats 对应；
// result 为查询结果 HRESULT（S_OK 表示有效），失败时其余字段为 0。
struct ABIGpuResourceStats {
    std::int32_t  result;
    std::uint32_t deviceGeneration;
    std::uint32_t liveResources;
    std::uint32_t liveTextures;
    std::uint32_t liveViews;
    std::uint32_t liveBuffers;
    std::uint32_t livePipelineStates;
    std::uint32_t liveQueries;
    std::uint32_t liveSwapchains;
    std::uint32_t liveTextLayouts;
    std::uint64_t cachedTextureBytes;
    std::uint64_t bufferBytes;
};

// PipelineStateCache 统计快照；result 为查询结果 HRESULT（S_OK 表示有效）。
struct ABIPipelineStateCacheStats {
    std::int32_t  result;
    std::uint32_t deviceGeneration;
    std::uint32_t blendStates;
    std::uint32_t depthStencilStates;
    std::uint32_t rasterizerStates;
    std::uint32_t samplerStates;
    std::uint32_t inputLayouts;
    std::uint32_t liveStates;
    std::uint64_t hits;
    std::uint64_t misses;
};

// 动态实例环形缓冲统计快照；result 为查询结果 HRESULT（S_OK 表示有效）。
struct ABIDynamicInstanceRingBufferStats {
    std::int32_t  result;
    std::uint64_t capacityElements;
    std::uint64_t capacityBytes;
    std::uint64_t cursor;
    std::uint64_t frameElements;
    std::uint64_t frameHighWater;
    std::uint64_t frameWastedElements;
    std::uint64_t totalElements;
    std::uint64_t totalWastedElements;
    std::uint64_t frameCount;
    std::uint64_t writeCount;
    std::uint64_t wrapCount;
    std::uint64_t growCount;
    std::uint64_t discardMapCount;
    std::uint64_t noOverwriteMapCount;
    std::uint64_t failedWriteCount;
    std::uint64_t frameMaxWriteElements;
    std::uint64_t peakWriteElements;
    std::uint64_t peakFrameElements;
    std::uint64_t frameWrapCount;
    std::uint64_t peakFrameWrapCount;
    std::uint64_t peakCapacityElements;
    std::uint64_t peakCapacityBytes;
    std::uint64_t mapFailureCount;
    std::uint64_t frameMapFailureCount;
    std::uint64_t capacityBaselineElements;
    std::uint64_t adaptiveGrowCount;
    std::uint64_t shrinkCount;
    std::uint64_t highUtilizationFrames;
    std::uint64_t lowUtilizationFrames;
    // 设备丢失 / 重建统计（追加在末尾）。
    std::uint64_t deviceLostCount;
    std::uint64_t recreateCount;
    std::uint64_t recreateFailureCount;
};

// D2D 渲染目标 / 设备上下文生命周期统计；result 为查询结果 HRESULT。
struct ABID2DTargetStats {
    std::int32_t  result;
    std::uint64_t targetCreates;
    std::uint64_t targetReleases;
    std::uint64_t targetLostCount;
    std::uint64_t contextRecreateCount;
    std::uint64_t beginDrawCount;
    std::uint64_t endDrawCount;
};

// 设备能力描述；result 为查询结果 HRESULT（S_OK 表示有效）。
struct ABIDeviceCapabilities {
    std::int32_t  result;
    std::int32_t  featureLevel;
    std::uint32_t supportsTearing;
    std::uint32_t supportsWaitableSwapchain;
    std::uint32_t supportsD3D11_1;
    std::uint32_t supportsComputeShader;
};

// SpriteCulling 统计快照；result 为查询结果 HRESULT（S_OK 表示有效）。
struct ABISpriteCullingStats {
    std::int32_t  result;
    std::uint64_t candidates;
    std::uint64_t visible;
    std::uint64_t culled;
    std::uint64_t axisAlignedTests;
    std::uint64_t rotatedTests;
    std::uint64_t skipped;
};

// GPU 上传统计快照（D3D 纹理 / D2D 位图 / 实例缓冲）；
// result 为查询结果 HRESULT（S_OK 表示有效），失败时其余字段为 0。
struct ABIGpuUploadStats {
    std::int32_t  result;
    std::uint64_t frameTextureUploads;
    std::uint64_t frameTextureUploadBytes;
    std::uint64_t frameD2DUploads;
    std::uint64_t frameD2DUploadBytes;
    std::uint64_t frameBufferUploads;
    std::uint64_t frameBufferUploadBytes;
    std::uint64_t frameTotalUploads;
    std::uint64_t frameTotalUploadBytes;
    std::uint64_t frameFailedUploads;
    std::uint64_t totalTextureUploads;
    std::uint64_t totalTextureUploadBytes;
    std::uint64_t totalD2DUploads;
    std::uint64_t totalD2DUploadBytes;
    std::uint64_t totalBufferUploads;
    std::uint64_t totalBufferUploadBytes;
    std::uint64_t totalUploads;
    std::uint64_t totalUploadBytes;
    std::uint64_t totalFailedUploads;
    std::uint64_t peakFrameUploadBytes;
    std::uint64_t frameCount;
};

// 2D 图元子系统统计快照（每帧重置）；result 为查询结果 HRESULT。
struct ABIPrimitiveRenderStats {
    std::int32_t  result;
    std::uint64_t clears;
    std::uint64_t brushes;
    std::uint64_t fillRectangles;
    std::uint64_t drawRectangles;
    std::uint64_t lines;
    std::uint64_t fillEllipses;
    std::uint64_t drawEllipses;
    std::uint64_t transformsSet;
    std::uint64_t frameCount;
};

// 纹理上传阈值策略快照；result 为查询结果 HRESULT。
struct ABITextureUploadPolicy {
    std::int32_t  result;
    std::uint32_t enabled;
    std::uint32_t maxDirtyRegions;
    float         maxDirtyAreaRatio;
};

// GPU 计时异步轮询统计快照；result 为查询结果 HRESULT。
struct ABIGpuProfilerStats {
    std::int32_t  result;
    std::uint64_t beginCalls;
    std::uint64_t beginSkippedInFlight;
    std::uint64_t endCalls;
    std::uint64_t pollCalls;
    std::uint64_t pollReadyFrames;
    std::uint64_t pollPendingReads;
    std::uint64_t disjointFrames;
    std::uint64_t invalidSamples;
    std::uint64_t completedSamples;
};

// CPU/GPU 帧耗时统计快照（毫秒）；
// CPU 为 BeginFrame 开始到 Present 之前的耗时，GPU 为最近一次完成的 timestamp 样本。
// result 为查询结果 HRESULT（S_OK 表示有效），失败时其余字段为 0；
// 无有效 GPU 样本时 lastGpuMs / avgGpuMs / minGpuMs / maxGpuMs 为 -1。
struct ABIFrameTimeStats {
    std::int32_t  result;
    std::uint64_t frameCount;
    std::uint64_t gpuSampleCount;
    std::uint64_t windowFrames;
    std::uint64_t gpuWindowFrames;
    std::uint64_t windowSize;
    double lastCpuMs;
    double lastGpuMs;
    double avgCpuMs;
    double avgGpuMs;
    double minCpuMs;
    double maxCpuMs;
    double minGpuMs;
    double maxGpuMs;
    double peakCpuMs;
    double peakGpuMs;
    double totalCpuMs;
    double totalGpuMs;
    // 窗口分位数（nearest-rank；无 GPU 样本时为 -1）。
    double p50CpuMs;
    double p95CpuMs;
    double p99CpuMs;
    double p50GpuMs;
    double p95GpuMs;
    double p99GpuMs;
    // 卡顿统计（CPU 帧耗时 > stutterThresholdMs；阈值 <= 0 禁用）。
    double        stutterThresholdMs;
    std::uint64_t stutterCount;
    std::uint64_t windowStutterCount;
    std::uint64_t currentConsecutiveStutterFrames;
    std::uint64_t maxConsecutiveStutterFrames;
};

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
// 释放渲染资源但保留对象；借用句柄也可调用（借用规则只禁止 abiRendererDestroy）。
GENSOKYO_ABI_EXPORT void         abiRendererRelease(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRendererIsInitialized(ABIHandle renderer) noexcept;

// ---------------------------------------------------------------- Device Lost 恢复
// 检测设备状态：设备丢失时返回移除原因（负 HRESULT），正常返回 S_OK。
GENSOKYO_ABI_EXPORT std::int32_t abiRendererCheckDeviceStatus(ABIHandle renderer) noexcept;
// 完整恢复：释放旧设备相关资源 -> Device::Recreate -> Render2D::Init（含 Swapchain）。
// 幂等；失败时保持可重试状态。正常帧循环中 abiRenderBeginFrame 会自动调用。
GENSOKYO_ABI_EXPORT std::int32_t abiRendererRecoverDeviceLost(ABIHandle renderer) noexcept;
// 设备代次：每次成功初始化 / 完整恢复后自增，外部 D2D 资源缓存据此失效。
GENSOKYO_ABI_EXPORT std::int32_t abiRendererGetDeviceGeneration(ABIHandle renderer) noexcept;
// 最近一次完整恢复的结果（S_OK 表示成功）。
GENSOKYO_ABI_EXPORT std::int32_t abiRendererGetLastRecoverResult(ABIHandle renderer) noexcept;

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
// 当前资源所属的设备代次（与 Renderer 初始化 / 恢复时写入纹理缓存的代次一致）。
GENSOKYO_ABI_EXPORT std::uint32_t abiRenderGetResourceGeneration(ABIHandle renderer) noexcept;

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

GENSOKYO_ABI_EXPORT std::int32_t abiRenderHasFontFamily(ABIHandle renderer, const char* family) noexcept;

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

// GPU 批次实例环形缓冲容量：帧内尾部空间不足时回卷复用，单次批次超过容量才自动扩容；
// 也可通过本接口预设，避免运行中重建缓冲。
GENSOKYO_ABI_EXPORT std::int32_t  abiRender2DSetSpriteInstanceCapacity(ABIHandle renderer,
                                                                       std::uint64_t capacity) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteInstanceCapacity(ABIHandle renderer) noexcept;

// GPU 帧时间统计开关（默认开启）。不需要统计时关闭可省掉每帧 query 开销。
GENSOKYO_ABI_EXPORT void         abiRenderSetGpuTimerEnabled(ABIHandle renderer, std::uint8_t enabled) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRenderIsGpuTimerEnabled(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DClearSpriteCache(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DClearD2DSpriteCache(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DClearGpuSpriteCache(ABIHandle renderer) noexcept;
// 按 BitmapData storageID 释放对应精灵缓存（D2D + GPU）；返回是否释放了条目。
GENSOKYO_ABI_EXPORT std::uint8_t abiRender2DReleaseSpriteTexture(ABIHandle renderer,
                                                                 std::uint64_t storageID) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteTextureCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteTextureCount(ABIHandle renderer) noexcept;
// GPU 资源生命周期快照（纹理、视图、缓冲、管线状态、查询、交换链与 TextLayout LRU）。
GENSOKYO_ABI_EXPORT ABIGpuResourceStats abiRender2DGetGpuResourceStats(ABIHandle renderer) noexcept;
// 管线状态缓存（Blend / DepthStencil / Rasterizer / Sampler / InputLayout）统计。
GENSOKYO_ABI_EXPORT ABIPipelineStateCacheStats abiRender2DGetPipelineStateCacheStats(ABIHandle renderer) noexcept;
// 动态实例环形缓冲（容量 / 游标 / 回卷 / 扩容 / Map 次数）统计。
GENSOKYO_ABI_EXPORT ABIDynamicInstanceRingBufferStats abiRender2DGetSpriteInstanceRingStats(ABIHandle renderer) noexcept;

// 精灵屏幕空间剔除：开关（默认开启）、边缘余量（屏幕像素，负值按 0）与可选自定义剔除区域。
// 自定义矩形无效（right <= left / bottom <= top / 含非有限值）时自动清除并回退到完整渲染目标。
GENSOKYO_ABI_EXPORT void         abiRender2DSetSpriteCullingEnabled(ABIHandle renderer, std::uint8_t enabled) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRender2DIsSpriteCullingEnabled(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DSetSpriteCullingMargin(ABIHandle renderer, float margin) noexcept;
GENSOKYO_ABI_EXPORT float        abiRender2DGetSpriteCullingMargin(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DSetSpriteCullingRect(ABIHandle renderer, float left, float top,
                                                                 float right, float bottom) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DClearSpriteCullingRect(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRender2DHasSpriteCullingRect(ABIHandle renderer) noexcept;
// 本帧剔除统计（候选 / 可见 / 剔除 / 轴对齐与旋转测试 / 跳过）。
GENSOKYO_ABI_EXPORT ABISpriteCullingStats abiRender2DGetSpriteCullingStats(ABIHandle renderer) noexcept;
// GPU 上传统计（本帧 + 累计）；Reset 清零本帧与累计值（含峰值与帧计数）。
GENSOKYO_ABI_EXPORT ABIGpuUploadStats abiRender2DGetGpuUploadStats(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DResetGpuUploadStats(ABIHandle renderer) noexcept;
// CPU/GPU 帧耗时统计（毫秒）；Reset 清零累计、峰值与窗口样本。
GENSOKYO_ABI_EXPORT ABIFrameTimeStats abiRenderGetFrameTimeStats(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT void abiRenderResetFrameTimeStats(ABIHandle renderer) noexcept;
// 精灵纹理缓存预算：兼容接口同时设置总预算与两套子预算；拆分接口分别控制
// D2D 位图缓存、GPU 纹理缓存以及两者合计的总预算（总预算超出时跨缓存 LRU 驱逐）。
GENSOKYO_ABI_EXPORT void         abiRender2DSetSpriteCacheBudget(ABIHandle renderer, std::uint64_t bytes) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DSetD2DSpriteCacheBudget(ABIHandle renderer, std::uint64_t bytes) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DSetGpuSpriteCacheBudget(ABIHandle renderer, std::uint64_t bytes) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DSetSpriteCacheTotalBudget(ABIHandle renderer, std::uint64_t bytes) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteCacheBudget(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetD2DSpriteCacheBudget(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheBudget(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteCacheTotalBudget(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteCacheBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetTotalSpriteCacheBytes(ABIHandle renderer) noexcept;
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
// 本帧 GPU 批次纹理切换次数（新 run 数量）与 CPU 批次构建累计耗时（毫秒）。
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteTextureSwitchCount(ABIHandle renderer) noexcept;
// 本帧批处理管线状态绑定 / 跳过次数与材质状态（混合 / 采样器 / SRV）绑定 / 跳过次数。
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpritePipelineBindCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpritePipelineBindSkipCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteMaterialBindCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteMaterialBindSkipCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double        abiRender2DGetGpuSpriteBatchBuildTimeMs(ABIHandle renderer) noexcept;
// D2D 目标生命周期统计 / D2D 目标丢失恢复（不标记 D3D11 设备丢失）。
GENSOKYO_ABI_EXPORT ABID2DTargetStats abiRender2DGetD2DTargetStats(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t      abiRender2DRecoverD2DTarget(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheHits(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheMisses(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteCacheEvictions(ABIHandle renderer) noexcept;
// 精灵渲染缓存一致性 / 上传效率派生指标（本帧窗口；无样本时为 0）。
GENSOKYO_ABI_EXPORT double abiRender2DGetSpriteCacheHitRatio(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double abiRender2DGetGpuSpriteCacheHitRatio(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double abiRender2DGetSpritePartialUpdateRate(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double abiRender2DGetGpuSpritePartialUpdateRate(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpritePartialUploads(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpritePartialUploads(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double abiRender2DGetAverageTextureUploadBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double abiRender2DGetFrameAverageTextureUploadBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double abiRender2DGetAverageD2DUploadBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double abiRender2DGetFrameAverageD2DUploadBytes(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetTotalSpriteCacheEvictions(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteUploadPolicyBypassCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetGpuSpriteUploadPolicyBypassCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetSpriteD2DDrawCallCount(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetTotalSpriteDrawCallCount(ABIHandle renderer) noexcept;
// 纹理上传阈值策略：脏矩形数量过多或累计面积接近整张纹理时整张重传。
GENSOKYO_ABI_EXPORT void abiRender2DSetTextureUploadPolicy(ABIHandle renderer, std::uint32_t enabled,
                                                           std::uint32_t maxDirtyRegions,
                                                           float maxDirtyAreaRatio) noexcept;
GENSOKYO_ABI_EXPORT ABITextureUploadPolicy abiRender2DGetTextureUploadPolicy(ABIHandle renderer) noexcept;
// 2D 图元子系统统计（Clear / 画刷 / 矩形 / 线段 / 椭圆 / 变换；每帧重置）。
GENSOKYO_ABI_EXPORT ABIPrimitiveRenderStats abiRender2DGetPrimitiveRenderStats(ABIHandle renderer) noexcept;
// drawText 的 TextLayout 缓存统计（每帧重置）与容量驱逐 / 命中率。
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetTextLayoutCacheHits(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetTextLayoutCacheMisses(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint64_t abiRender2DGetTextLayoutCacheEvictions(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT double abiRender2DGetTextLayoutCacheHitRatio(ABIHandle renderer) noexcept;
// 字体资源代次：字形 / 字体资源重载时使 TextLayout 缓存失效。
GENSOKYO_ABI_EXPORT void abiRender2DInvalidateFontResources(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint32_t abiRender2DGetFontResourceGeneration(ABIHandle renderer) noexcept;
// GPU 计时异步轮询统计。
GENSOKYO_ABI_EXPORT ABIGpuProfilerStats abiRenderGetGpuProfilerStats(ABIHandle renderer) noexcept;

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
// 批量绘制文本，可为每项提供完整仿射矩阵（m11,m12,m21,m22,dx,dy）。
// transformOffsets[i] >= 0 时读取 transforms[offset .. offset+5]，否则沿用当前 D2D 变换。
GENSOKYO_ABI_EXPORT void abiRender2DDrawTextLayoutsGradientTransformed(
    ABIHandle renderer, const ABIWin32Handle* layouts, const ABIWin32Handle* brushes,
    const float* xs, const float* ys, const std::uint8_t* gradientFlags,
    const std::uint32_t* bottomColors, const std::uint32_t* topColors,
    const std::int32_t* transformOffsets, const float* transforms,
    std::uint32_t count, std::int32_t options) noexcept;

GENSOKYO_ABI_EXPORT void abiRender2DSetTransform(ABIHandle renderer, float m11, float m12, float m21,
                                                 float m22, float dx, float dy) noexcept;
GENSOKYO_ABI_EXPORT void abiRender2DResetTransform(ABIHandle renderer) noexcept;

// 借用 Camera2D 句柄；传入 ABI_HANDLE_INVALID 等同于 ResetCamera；非 0 但无效/类型不符的
// 相机句柄返回负 ABIErrorCode。
GENSOKYO_ABI_EXPORT std::int32_t abiRender2DSetCamera(ABIHandle renderer, ABIHandle camera) noexcept;
GENSOKYO_ABI_EXPORT void         abiRender2DResetCamera(ABIHandle renderer) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiRender2DIsDrawing(ABIHandle renderer) noexcept;

// ---------------------------------------------------------------- Device（借用句柄）
GENSOKYO_ABI_EXPORT std::int8_t  abiDeviceGetState(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiDeviceIsInitialized(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiDeviceIsReady(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiDeviceGetFeatureLevel(ABIHandle device) noexcept;
// 设备能力（Feature Level / Tearing / 可等待交换链 / D3D11_1 / Compute Shader）。
GENSOKYO_ABI_EXPORT ABIDeviceCapabilities abiDeviceGetCapabilities(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiDeviceGetRemovedReason(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::uint8_t abiDeviceCheckStatus(ABIHandle device) noexcept;
// 外部代码（或测试）观察到设备丢失时上报；返回实际记录的原因。
GENSOKYO_ABI_EXPORT std::int32_t abiDeviceMarkLost(ABIHandle device, std::int32_t reason) noexcept;
// 设备代次 / 最近一次重建设备的结果。
GENSOKYO_ABI_EXPORT std::int32_t abiDeviceGetGeneration(ABIHandle device) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiDeviceGetLastRecreateResult(ABIHandle device) noexcept;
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
// 从 Resize 失败（Lost）恢复，或重试尚未成功应用的目标尺寸。
GENSOKYO_ABI_EXPORT std::int32_t  abiSwapchainRecover(ABIHandle swapchain) noexcept;
// 是否存在尚未成功应用的目标尺寸（Resize 失败后回滚时会保留）。
GENSOKYO_ABI_EXPORT std::uint8_t abiSwapchainHasPendingResize(ABIHandle swapchain) noexcept;
// 最近一次 Resize / 恢复的结果（S_OK 表示目标尺寸已应用）。
GENSOKYO_ABI_EXPORT std::int32_t abiSwapchainGetLastResizeResult(ABIHandle swapchain) noexcept;
// 失败链完整 HRESULT：目标尺寸错误 / 重建交换链错误 / 回滚结果。
GENSOKYO_ABI_EXPORT std::int32_t abiSwapchainGetLastResizeTargetError(ABIHandle swapchain) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiSwapchainGetLastRecreateResult(ABIHandle swapchain) noexcept;
GENSOKYO_ABI_EXPORT std::int32_t abiSwapchainGetLastRollbackResult(ABIHandle swapchain) noexcept;
GENSOKYO_ABI_EXPORT void          abiSwapchainRelease(ABIHandle swapchain) noexcept;
// 借用 COM 指针：当前后台缓冲纹理。
GENSOKYO_ABI_EXPORT ABIWin32Handle abiSwapchainGetBackBuffer(ABIHandle swapchain) noexcept;
}
