package gge.abi.graphic;

/**
 * `src/abi/graphic/ABIRenderer.h` 的 Haxe 绑定 —— D3D11 + D2D1 渲染器、
 * 帧流程、DirectWrite 文字、Swapchain 与 Device 状态查询。
 *
 * 句柄语义：
 * - `create()` 创建的句柄由调用方拥有，用 `destroy()` 释放；
 * - `getDeviceManager()` / `getSwapchain()` 与 `gge.engine.win32.Window` 提供的
 *   Renderer 句柄都是**借用句柄**，禁止 destroy；
 * - 设备 / 上下文 / 视图 / 后台缓冲等 COM 指针以 `cpp.UInt64` 借用指针返回，
 *   需要额外持有时请先 `ABICom.addRef`。
 *
 * 所有颜色都使用 4 个 float 分量（r, g, b, a），取值 0..1。
 */
@:include("abi/graphic/ABIRenderer.h")
extern class ABIRenderer {
    @:native("abiRendererCreate")
    static function create():cpp.UInt64;

    @:native("abiRendererDestroy")
    static function destroy(renderer:cpp.UInt64):Void;

    @:native("abiRendererIsValid")
    static function isValid(renderer:cpp.UInt64):Bool;

    /** 初始化 D3D11 + D2D1（默认硬件驱动 + BGRA 支持），返回 HRESULT。 */
    @:native("abiRendererInit")
    static function init(renderer:cpp.UInt64, hwnd:cpp.UInt64):Int;

    /**
     * 指定驱动类型与设备标志初始化。
     * `driverType` 用 `D3D_DRIVER_TYPE` 数值，`deviceFlags` 用 `D3D11_CREATE_DEVICE_*` 位掩码。
     */
    @:native("abiRendererInitEx")
    static function initEx(renderer:cpp.UInt64, hwnd:cpp.UInt64, driverType:Int, deviceFlags:cpp.UInt32):Int;

    @:native("abiRendererRelease")
    static function release(renderer:cpp.UInt64):Void;

    @:native("abiRendererIsInitialized")
    static function isInitialized(renderer:cpp.UInt64):Bool;

    // ------------------------------------------------------------ Device Lost 恢复

    /** 检测设备状态：设备丢失时返回移除原因（负 HRESULT），正常返回 0。 */
    @:native("abiRendererCheckDeviceStatus")
    static function rendererCheckDeviceStatus(renderer:cpp.UInt64):Int;

    /** 完整恢复：释放旧资源 -> Device::Recreate -> Render2D::Init（含 Swapchain），返回 HRESULT。 */
    @:native("abiRendererRecoverDeviceLost")
    static function rendererRecoverDeviceLost(renderer:cpp.UInt64):Int;

    /** 设备代次：每次成功初始化/恢复后自增。 */
    @:native("abiRendererGetDeviceGeneration")
    static function rendererGetDeviceGeneration(renderer:cpp.UInt64):Int;

    /** 最近一次完整恢复的结果（HRESULT，0 表示成功）。 */
    @:native("abiRendererGetLastRecoverResult")
    static function rendererGetLastRecoverResult(renderer:cpp.UInt64):Int;

    /** 借用句柄：Renderer 内部的 Device 成员。 */
    @:native("abiRendererGetDeviceManager")
    static function getDeviceManager(renderer:cpp.UInt64):cpp.UInt64;

    // ------------------------------------------------------------ 帧流程

    /** 开始一帧（同时准备 D2D 目标位图），返回 HRESULT。 */
    @:native("abiRenderBeginFrame")
    static function beginFrame(renderer:cpp.UInt64):Int;

    /** 结束一帧并提交，返回 HRESULT。 */
    @:native("abiRenderEndFrame")
    static function endFrame(renderer:cpp.UInt64):Int;

    @:native("abiRenderClear")
    static function clear(renderer:cpp.UInt64):Int;

    @:native("abiRenderClearWithColor")
    static function clearWithColor(renderer:cpp.UInt64, r:cpp.Float32, g:cpp.Float32, b:cpp.Float32,
        a:cpp.Float32):Int;

    @:native("abiRenderClearRenderTarget")
    static function clearRenderTarget(renderer:cpp.UInt64, r:cpp.Float32, g:cpp.Float32, b:cpp.Float32,
        a:cpp.Float32):Int;

    @:native("abiRenderClearDepthStencil")
    static function clearDepthStencil(renderer:cpp.UInt64, depth:cpp.Float32, stencil:cpp.UInt8):Int;

    @:native("abiRenderPresent")
    static function present(renderer:cpp.UInt64, syncInterval:Int, flags:cpp.UInt32):Int;

    /** EndFrame 的 vsync 开关（默认开启）。 */
    @:native("abiRenderSetVSync")
    static function setVSync(renderer:cpp.UInt64, enabled:Bool):Void;

    @:native("abiRenderIsVSyncEnabled")
    static function isVSyncEnabled(renderer:cpp.UInt64):Bool;

    @:native("abiRenderSetViewport")
    static function setViewport(renderer:cpp.UInt64, x:cpp.Float32, y:cpp.Float32, width:cpp.Float32,
        height:cpp.Float32):Int;

    @:native("abiRenderResize")
    static function resize(renderer:cpp.UInt64, width:Int, height:Int):Int;

    @:native("abiRenderSetClearColor")
    static function setClearColor(renderer:cpp.UInt64, r:cpp.Float32, g:cpp.Float32, b:cpp.Float32,
        a:cpp.Float32):Void;

    @:native("abiRenderGetWidth")
    static function getWidth(renderer:cpp.UInt64):Int;

    @:native("abiRenderGetHeight")
    static function getHeight(renderer:cpp.UInt64):Int;

    @:native("abiRenderIsReady")
    static function isReady(renderer:cpp.UInt64):Bool;

    @:native("abiRenderIsInFrame")
    static function isInFrame(renderer:cpp.UInt64):Bool;

    /** 当前资源所属设备代次（与纹理缓存条目记录的代次一致）。 */
    @:native("abiRenderGetResourceGeneration")
    static function getResourceGeneration(renderer:cpp.UInt64):Int;

    /** D3D11 timestamp query 是否可用。 */
    @:native("abiRenderHasGpuTimer")
    static function hasGpuTimer(renderer:cpp.UInt64):Bool;

    /** 最近一帧已完成的 GPU 时间（毫秒）；尚无结果时返回 -1。 */
    @:native("abiRenderGetGpuFrameTimeMs")
    static function getGpuFrameTimeMs(renderer:cpp.UInt64):Float;

    /** 借用 COM 指针：`ID3D11Device`。 */
    @:native("abiRenderGetDevice")
    static function getDevice(renderer:cpp.UInt64):cpp.UInt64;

    /** 借用 COM 指针：`ID3D11DeviceContext`。 */
    @:native("abiRenderGetContext")
    static function getContext(renderer:cpp.UInt64):cpp.UInt64;

    /** 借用 COM 指针：`ID3D11RenderTargetView`。 */
    @:native("abiRenderGetRenderTargetView")
    static function getRenderTargetView(renderer:cpp.UInt64):cpp.UInt64;

    /** 借用 COM 指针：`ID3D11DepthStencilView`。 */
    @:native("abiRenderGetDepthStencilView")
    static function getDepthStencilView(renderer:cpp.UInt64):cpp.UInt64;

    /** 借用句柄：Renderer 内部的 Swapchain。 */
    @:native("abiRenderGetSwapchain")
    static function getSwapchain(renderer:cpp.UInt64):cpp.UInt64;

    // ------------------------------------------------------------ DirectWrite 文字

    @:native("abiRenderInitText")
    static function initText(renderer:cpp.UInt64):Int;

    /** 查询系统字体集合是否存在指定字体族；存在返回 1。 */
    @:native("abiRenderHasFontFamily")
    static function hasFontFamily(renderer:cpp.UInt64, family:cpp.ConstCharStar):Int;

    /**
     * 创建文字格式，返回**拥有所有权**的 COM 指针，用完须 `ABICom.release`。
     * weight / style / stretch 使用 `DWRITE_FONT_WEIGHT` / `_STYLE` / `_STRETCH` 数值。
     * 失败返回 0。
     */
    @:native("abiRenderCreateTextFormat")
    static function createTextFormat(renderer:cpp.UInt64, family:cpp.ConstCharStar, fontSizePx:cpp.Float32,
        weight:Int, style:Int, stretch:Int, locale:cpp.ConstCharStar):cpp.UInt64;

    /** 创建文字布局，返回**拥有所有权**的 COM 指针，用完须 `ABICom.release`。 */
    @:native("abiRenderCreateTextLayout")
    static function createTextLayout(renderer:cpp.UInt64, text:cpp.ConstCharStar, format:cpp.UInt64,
        maxWidth:cpp.Float32, maxHeight:cpp.Float32):cpp.UInt64;

    /** 设置文字格式的对齐；参数使用 `DWRITE_TEXT_ALIGNMENT` 数值（0..3）。 */
    @:native("abiRenderTextFormatSetAlignment")
    static function setTextFormatAlignment(format:cpp.UInt64, alignment:Int):Int;

    /** 设置文字格式的换行模式；参数使用 `DWRITE_WORD_WRAPPING` 数值（0..2）。 */
    @:native("abiRenderTextFormatSetWordWrapping")
    static function setTextFormatWordWrapping(format:cpp.UInt64, wrapping:Int):Int;

    // ------------------------------------------------------------ Render2D

    @:native("abiRender2DClear2D")
    static function clear2D(renderer:cpp.UInt64, r:cpp.Float32, g:cpp.Float32, b:cpp.Float32,
        a:cpp.Float32):Void;

    /** 创建纯色画笔，返回**拥有所有权**的 COM 指针，用完须 `ABICom.release`。 */
    @:native("abiRender2DCreateSolidColorBrush")
    static function createSolidColorBrush(renderer:cpp.UInt64, r:cpp.Float32, g:cpp.Float32, b:cpp.Float32,
        a:cpp.Float32):cpp.UInt64;

    @:native("abiRender2DFillRectangle")
    static function fillRectangle(renderer:cpp.UInt64, left:cpp.Float32, top:cpp.Float32, right:cpp.Float32,
        bottom:cpp.Float32, brush:cpp.UInt64):Void;

    @:native("abiRender2DDrawRectangle")
    static function drawRectangle(renderer:cpp.UInt64, left:cpp.Float32, top:cpp.Float32, right:cpp.Float32,
        bottom:cpp.Float32, brush:cpp.UInt64, strokeWidth:cpp.Float32):Void;

    @:native("abiRender2DDrawLine")
    static function drawLine(renderer:cpp.UInt64, x1:cpp.Float32, y1:cpp.Float32, x2:cpp.Float32,
        y2:cpp.Float32, brush:cpp.UInt64, strokeWidth:cpp.Float32):Void;

    @:native("abiRender2DFillEllipse")
    static function fillEllipse(renderer:cpp.UInt64, centerX:cpp.Float32, centerY:cpp.Float32,
        radiusX:cpp.Float32, radiusY:cpp.Float32, brush:cpp.UInt64):Void;

    @:native("abiRender2DDrawEllipse")
    static function drawEllipse(renderer:cpp.UInt64, centerX:cpp.Float32, centerY:cpp.Float32,
        radiusX:cpp.Float32, radiusY:cpp.Float32, brush:cpp.UInt64, strokeWidth:cpp.Float32):Void;

    /** 绘制 Sprite（只在 beginFrame / endFrame 之间有效），返回 HRESULT。 */
    @:native("abiRender2DDrawSprite")
    static function drawSprite(renderer:cpp.UInt64, sprite:cpp.UInt64):Int;

    /**
    * 一次 ABI 调用批量绘制；连续同纹理版本使用 D3D11 instanced quad，必要时顺序回退 D2D。
     *
    * 单精灵 `drawSprite` 保持 D2D 路径。GPU cache 有独立预算统计，budget setter 对 D2D/GPU 分别应用同值。
     */
    @:native("abiRender2DDrawSprites")
    static function drawSprites(renderer:cpp.UInt64, sprites:cpp.Pointer<cpp.UInt64>, count:cpp.UInt32):Int;

    /** 精灵采样过滤：0 = 线性，1 = 最近邻（像素风，默认）。 */
    @:native("abiRender2DSetSpriteFilter")
    static function setSpriteFilter(renderer:cpp.UInt64, filter:Int):Void;

    @:native("abiRender2DGetSpriteFilter")
    static function getSpriteFilter(renderer:cpp.UInt64):Int;

    @:native("abiRender2DSetSpriteCameraScroll")
    static function setSpriteCameraScroll(renderer:cpp.UInt64, x:cpp.Float32, y:cpp.Float32):Void;

    /** GPU 批次实例环形缓冲容量（元素数）；单次批次超过容量才自动扩容。0 恢复默认值。 */
    @:native("abiRender2DSetSpriteInstanceCapacity")
    static function setSpriteInstanceCapacity(renderer:cpp.UInt64, capacity:cpp.UInt64):Int;

    @:native("abiRender2DGetSpriteInstanceCapacity")
    static function getSpriteInstanceCapacity(renderer:cpp.UInt64):cpp.UInt64;

    /** GPU 帧时间统计开关。 */
    @:native("abiRenderSetGpuTimerEnabled")
    static function setGpuTimerEnabled(renderer:cpp.UInt64, enabled:Bool):Void;

    @:native("abiRenderIsGpuTimerEnabled")
    static function isGpuTimerEnabled(renderer:cpp.UInt64):Bool;

    @:native("abiRender2DClearSpriteCache")
    static function clearSpriteCache(renderer:cpp.UInt64):Void;

    /** 只清理 D2D 精灵位图缓存，保留 GPU 纹理缓存。 */
    @:native("abiRender2DClearD2DSpriteCache")
    static function clearD2DSpriteCache(renderer:cpp.UInt64):Void;

    /** 只清理 GPU 精灵纹理缓存，保留 D2D 位图缓存。 */
    @:native("abiRender2DClearGpuSpriteCache")
    static function clearGpuSpriteCache(renderer:cpp.UInt64):Void;

    /** 按 BitmapData storageID 释放对应精灵缓存（D2D + GPU）；返回是否释放了条目。 */
    @:native("abiRender2DReleaseSpriteTexture")
    static function releaseSpriteTexture(renderer:cpp.UInt64, storageID:cpp.UInt64):Bool;

    @:native("abiRender2DGetSpriteTextureCount")
    static function getSpriteTextureCount(renderer:cpp.UInt64):cpp.UInt64;

    @:native("abiRender2DGetGpuSpriteTextureCount")
    static function getGpuSpriteTextureCount(renderer:cpp.UInt64):cpp.UInt64;

    /** GPU 资源生命周期快照；`result >= 0` 表示有效。 */
    @:native("abiRender2DGetGpuResourceStats")
    static function getGpuResourceStats(renderer:cpp.UInt64):ABIGpuResourceStats;

    /** 管线状态缓存统计；`result >= 0` 表示有效。 */
    @:native("abiRender2DGetPipelineStateCacheStats")
    static function getPipelineStateCacheStats(renderer:cpp.UInt64):ABIPipelineStateCacheStats;

    /** 动态实例环形缓冲统计；`result >= 0` 表示有效。 */
    @:native("abiRender2DGetSpriteInstanceRingStats")
    static function getSpriteInstanceRingStats(renderer:cpp.UInt64):ABIDynamicInstanceRingBufferStats;

    /** 精灵屏幕空间剔除开关（默认开启）。 */
    @:native("abiRender2DSetSpriteCullingEnabled")
    static function setSpriteCullingEnabled(renderer:cpp.UInt64, enabled:Bool):Void;

    @:native("abiRender2DIsSpriteCullingEnabled")
    static function isSpriteCullingEnabled(renderer:cpp.UInt64):Bool;

    /** 剔除边缘余量（屏幕像素，默认 0；负值按 0）。 */
    @:native("abiRender2DSetSpriteCullingMargin")
    static function setSpriteCullingMargin(renderer:cpp.UInt64, margin:cpp.Float32):Void;

    @:native("abiRender2DGetSpriteCullingMargin")
    static function getSpriteCullingMargin(renderer:cpp.UInt64):cpp.Float32;

    /** 自定义剔除区域（屏幕像素）；无效矩形自动清除并回退到完整渲染目标。 */
    @:native("abiRender2DSetSpriteCullingRect")
    static function setSpriteCullingRect(renderer:cpp.UInt64, left:cpp.Float32, top:cpp.Float32,
        right:cpp.Float32, bottom:cpp.Float32):Void;

    @:native("abiRender2DClearSpriteCullingRect")
    static function clearSpriteCullingRect(renderer:cpp.UInt64):Void;

    @:native("abiRender2DHasSpriteCullingRect")
    static function hasSpriteCullingRect(renderer:cpp.UInt64):Bool;

    /** 本帧剔除统计；`result >= 0` 表示有效。 */
    @:native("abiRender2DGetSpriteCullingStats")
    static function getSpriteCullingStats(renderer:cpp.UInt64):ABISpriteCullingStats;

    /** GPU 上传统计（本帧 + 累计）；`result >= 0` 表示有效。 */
    @:native("abiRender2DGetGpuUploadStats")
    static function getGpuUploadStats(renderer:cpp.UInt64):ABIGpuUploadStats;

    /** 清零 GPU 上传统计（含累计值、峰值与帧计数）。 */
    @:native("abiRender2DResetGpuUploadStats")
    static function resetGpuUploadStats(renderer:cpp.UInt64):Void;

    /** 精灵缓存命中率 / 局部更新命中率（本帧窗口；无样本为 0）。 */
    @:native("abiRender2DGetSpriteCacheHitRatio")
    static function getSpriteCacheHitRatio(renderer:cpp.UInt64):Float;

    @:native("abiRender2DGetGpuSpriteCacheHitRatio")
    static function getGpuSpriteCacheHitRatio(renderer:cpp.UInt64):Float;

    @:native("abiRender2DGetSpritePartialUpdateRate")
    static function getSpritePartialUpdateRate(renderer:cpp.UInt64):Float;

    @:native("abiRender2DGetGpuSpritePartialUpdateRate")
    static function getGpuSpritePartialUpdateRate(renderer:cpp.UInt64):Float;

    /** 本帧通过脏矩形历史完成的局部上传次数（D2D / GPU 路径）。 */
    @:native("abiRender2DGetSpritePartialUploads")
    static function getSpritePartialUploads(renderer:cpp.UInt64):cpp.UInt64;

    @:native("abiRender2DGetGpuSpritePartialUploads")
    static function getGpuSpritePartialUploads(renderer:cpp.UInt64):cpp.UInt64;

    /** 平均单次纹理 / D2D 上传字节数（本帧 / 累计）。 */
    @:native("abiRender2DGetAverageTextureUploadBytes")
    static function getAverageTextureUploadBytes(renderer:cpp.UInt64):Float;

    @:native("abiRender2DGetFrameAverageTextureUploadBytes")
    static function getFrameAverageTextureUploadBytes(renderer:cpp.UInt64):Float;

    @:native("abiRender2DGetAverageD2DUploadBytes")
    static function getAverageD2DUploadBytes(renderer:cpp.UInt64):Float;

    @:native("abiRender2DGetFrameAverageD2DUploadBytes")
    static function getFrameAverageD2DUploadBytes(renderer:cpp.UInt64):Float;

    /** 本帧两套精灵缓存合计驱逐次数。 */
    @:native("abiRender2DGetTotalSpriteCacheEvictions")
    static function getTotalSpriteCacheEvictions(renderer:cpp.UInt64):cpp.UInt64;

    /** 纹理上传阈值策略提升为整张上传的次数（本帧）。 */
    @:native("abiRender2DGetSpriteUploadPolicyBypassCount")
    static function getSpriteUploadPolicyBypassCount(renderer:cpp.UInt64):cpp.UInt64;

    @:native("abiRender2DGetGpuSpriteUploadPolicyBypassCount")
    static function getGpuSpriteUploadPolicyBypassCount(renderer:cpp.UInt64):cpp.UInt64;

    /** 本帧单精灵 D2D 路径实际 DrawBitmap 次数 / 两路径合计 Draw Call。 */
    @:native("abiRender2DGetSpriteD2DDrawCallCount")
    static function getSpriteD2DDrawCallCount(renderer:cpp.UInt64):cpp.UInt64;

    @:native("abiRender2DGetTotalSpriteDrawCallCount")
    static function getTotalSpriteDrawCallCount(renderer:cpp.UInt64):cpp.UInt64;

    /** 纹理上传阈值策略：脏矩形数量过多或累计面积接近整张纹理时整张重传。 */
    @:native("abiRender2DSetTextureUploadPolicy")
    static function setTextureUploadPolicy(renderer:cpp.UInt64, enabled:Bool,
        maxDirtyRegions:cpp.UInt32, maxDirtyAreaRatio:cpp.Float32):Void;

    @:native("abiRender2DGetTextureUploadPolicy")
    static function getTextureUploadPolicy(renderer:cpp.UInt64):ABITextureUploadPolicy;

    /** 2D 图元子系统统计（每帧重置）。 */
    @:native("abiRender2DGetPrimitiveRenderStats")
    static function getPrimitiveRenderStats(renderer:cpp.UInt64):ABIPrimitiveRenderStats;

    /** TextLayout 缓存容量驱逐次数 / 命中率（命中率按本帧窗口）。 */
    @:native("abiRender2DGetTextLayoutCacheEvictions")
    static function getTextLayoutCacheEvictions(renderer:cpp.UInt64):cpp.UInt64;

    @:native("abiRender2DGetTextLayoutCacheHitRatio")
    static function getTextLayoutCacheHitRatio(renderer:cpp.UInt64):Float;

    /** 字体资源重载：使 TextLayout 缓存立即失效并推进字体资源代次。 */
    @:native("abiRender2DInvalidateFontResources")
    static function invalidateFontResources(renderer:cpp.UInt64):Void;

    @:native("abiRender2DGetFontResourceGeneration")
    static function getFontResourceGeneration(renderer:cpp.UInt64):cpp.UInt32;

    /** GPU 计时异步轮询统计。 */
    @:native("abiRenderGetGpuProfilerStats")
    static function getGpuProfilerStats(renderer:cpp.UInt64):ABIGpuProfilerStats;

    /** CPU/GPU 帧耗时统计（毫秒）；`result >= 0` 表示有效。 */
    @:native("abiRenderGetFrameTimeStats")
    static function getFrameTimeStats(renderer:cpp.UInt64):ABIFrameTimeStats;

    /** 清零 CPU/GPU 帧耗时统计（累计、峰值与窗口样本）。 */
    @:native("abiRenderResetFrameTimeStats")
    static function resetFrameTimeStats(renderer:cpp.UInt64):Void;

        /** 兼容接口：同时设置总预算与 D2D / GPU 子预算。 */
        @:native("abiRender2DSetSpriteCacheBudget")
        static function setSpriteCacheBudget(renderer:cpp.UInt64, bytes:cpp.UInt64):Void;

        @:native("abiRender2DSetD2DSpriteCacheBudget")
        static function setD2DSpriteCacheBudget(renderer:cpp.UInt64, bytes:cpp.UInt64):Void;

        @:native("abiRender2DSetGpuSpriteCacheBudget")
        static function setGpuSpriteCacheBudget(renderer:cpp.UInt64, bytes:cpp.UInt64):Void;

        @:native("abiRender2DSetSpriteCacheTotalBudget")
        static function setSpriteCacheTotalBudget(renderer:cpp.UInt64, bytes:cpp.UInt64):Void;

        @:native("abiRender2DGetSpriteCacheBudget")
        static function getSpriteCacheBudget(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetD2DSpriteCacheBudget")
        static function getD2DSpriteCacheBudget(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetGpuSpriteCacheBudget")
        static function getGpuSpriteCacheBudget(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteCacheTotalBudget")
        static function getSpriteCacheTotalBudget(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteCacheBytes")
        static function getSpriteCacheBytes(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetTotalSpriteCacheBytes")
        static function getTotalSpriteCacheBytes(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteDrawCount")
        static function getSpriteDrawCount(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteSingleCallCount")
        static function getSpriteSingleCallCount(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteBatchCallCount")
        static function getSpriteBatchCallCount(renderer:cpp.UInt64):cpp.UInt64;

        /** 本帧 DrawSprites 临时缓冲的堆分配次数（稳态复用后应为 0）。 */
        @:native("abiRender2DGetSpriteBatchScratchAllocations")
        static function getSpriteBatchScratchAllocations(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteUploadBytes")
        static function getSpriteUploadBytes(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteCacheHits")
        static function getSpriteCacheHits(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteCacheMisses")
        static function getSpriteCacheMisses(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetSpriteCacheEvictions")
        static function getSpriteCacheEvictions(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DHasSpriteBatchPipeline")
        static function hasSpriteBatchPipeline(renderer:cpp.UInt64):Bool;

        /** 批量管线初始化的 HRESULT（0 表示可用）。 */
        @:native("abiRender2DGetSpriteBatchInitResult")
        static function getSpriteBatchInitResult(renderer:cpp.UInt64):Int;

        @:native("abiRender2DGetGpuSpriteDrawCallCount")
        static function getGpuSpriteDrawCallCount(renderer:cpp.UInt64):cpp.UInt64;

        /** 本帧 GPU 批次纹理切换次数（新 run 数量）。 */
        @:native("abiRender2DGetGpuSpriteTextureSwitchCount")
        static function getGpuSpriteTextureSwitchCount(renderer:cpp.UInt64):cpp.UInt64;

        /** 本帧批处理管线状态实际绑定次数。 */
        @:native("abiRender2DGetGpuSpritePipelineBindCount")
        static function getGpuSpritePipelineBindCount(renderer:cpp.UInt64):cpp.UInt64;

        /** 本帧批处理管线状态因与上次相同而跳过的绑定次数。 */
        @:native("abiRender2DGetGpuSpritePipelineBindSkipCount")
        static function getGpuSpritePipelineBindSkipCount(renderer:cpp.UInt64):cpp.UInt64;

        /** 本帧材质状态（混合 / 采样器 / SRV）实际绑定次数。 */
        @:native("abiRender2DGetGpuSpriteMaterialBindCount")
        static function getGpuSpriteMaterialBindCount(renderer:cpp.UInt64):cpp.UInt64;

        /** 本帧材质状态重复绑定跳过次数。 */
        @:native("abiRender2DGetGpuSpriteMaterialBindSkipCount")
        static function getGpuSpriteMaterialBindSkipCount(renderer:cpp.UInt64):cpp.UInt64;

        /** 本帧 DrawSprites CPU 批次构建累计耗时（毫秒）。 */
        @:native("abiRender2DGetGpuSpriteBatchBuildTimeMs")
        static function getGpuSpriteBatchBuildTimeMs(renderer:cpp.UInt64):Float;

        /** D2D 目标生命周期统计；`result >= 0` 表示有效。 */
        @:native("abiRender2DGetD2DTargetStats")
        static function getD2DTargetStats(renderer:cpp.UInt64):ABID2DTargetStats;

        /** D2D 目标丢失恢复（D2DERR_RECREATE_TARGET）；成功返回 0。 */
        @:native("abiRender2DRecoverD2DTarget")
        static function recoverD2DTarget(renderer:cpp.UInt64):Int;

        @:native("abiRender2DGetGpuSpriteCacheBytes")
        static function getGpuSpriteCacheBytes(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetGpuSpriteCacheHits")
        static function getGpuSpriteCacheHits(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetGpuSpriteCacheMisses")
        static function getGpuSpriteCacheMisses(renderer:cpp.UInt64):cpp.UInt64;

        @:native("abiRender2DGetGpuSpriteCacheEvictions")
        static function getGpuSpriteCacheEvictions(renderer:cpp.UInt64):cpp.UInt64;

        /** drawText 内部 TextLayout 缓存的本帧命中次数。 */
        @:native("abiRender2DGetTextLayoutCacheHits")
        static function getTextLayoutCacheHits(renderer:cpp.UInt64):cpp.UInt64;

        /** drawText 内部 TextLayout 缓存的本帧未命中次数。 */
        @:native("abiRender2DGetTextLayoutCacheMisses")
        static function getTextLayoutCacheMisses(renderer:cpp.UInt64):cpp.UInt64;

    /**
     * 绘制 UTF-8 文字；options 用 `D2D1_DRAW_TEXT_OPTIONS`，measuringMode 用
     * `DWRITE_MEASURING_MODE` 数值。
     * C++ 侧按「文本内容 + 格式 + 布局尺寸」缓存 TextLayout，重复字符串不会重复做
     * UTF-8 -> UTF-16 转换；默认 NATURAL 度量模式走缓存。
     */
    @:native("abiRender2DDrawText")
    static function drawText(renderer:cpp.UInt64, text:cpp.ConstCharStar, format:cpp.UInt64,
        left:cpp.Float32, top:cpp.Float32, right:cpp.Float32, bottom:cpp.Float32, brush:cpp.UInt64,
        options:Int, measuringMode:Int):Void;

    @:native("abiRender2DDrawTextLayout")
    static function drawTextLayout(renderer:cpp.UInt64, x:cpp.Float32, y:cpp.Float32, layout:cpp.UInt64,
        brush:cpp.UInt64, options:Int):Void;

    /** 批量绘制多个 TextLayout（一次 ABI），布局 / 画刷均为借用 COM 指针。 */
    @:native("abiRender2DDrawTextLayouts")
    static function drawTextLayouts(renderer:cpp.UInt64, layouts:cpp.Pointer<cpp.UInt64>,
        brushes:cpp.Pointer<cpp.UInt64>, xs:cpp.Pointer<cpp.Float32>, ys:cpp.Pointer<cpp.Float32>,
        count:cpp.UInt32, options:Int):Void;

    @:native("abiRender2DDrawTextLayoutsGradient")
    static function drawTextLayoutsGradient(renderer:cpp.UInt64, layouts:cpp.Pointer<cpp.UInt64>,
        brushes:cpp.Pointer<cpp.UInt64>, xs:cpp.Pointer<cpp.Float32>, ys:cpp.Pointer<cpp.Float32>,
        gradientFlags:cpp.Pointer<cpp.UInt8>, bottomColors:cpp.Pointer<cpp.UInt32>,
        topColors:cpp.Pointer<cpp.UInt32>, count:cpp.UInt32, options:Int):Void;

    /**
     * 批量绘制带可选逐项仿射矩阵的 TextLayout（一次 ABI）。
     * `transformOffsets[i] >= 0` 时应用 `transforms[offset .. offset+5]` 的完整矩阵
     * （m11,m12,m21,m22,dx,dy），为负数时沿用当前 D2D 变换；C++ 在批内切换并在结束时恢复。
     */
    @:native("abiRender2DDrawTextLayoutsGradientTransformed")
    static function drawTextLayoutsGradientTransformed(renderer:cpp.UInt64, layouts:cpp.Pointer<cpp.UInt64>,
        brushes:cpp.Pointer<cpp.UInt64>, xs:cpp.Pointer<cpp.Float32>, ys:cpp.Pointer<cpp.Float32>,
        gradientFlags:cpp.Pointer<cpp.UInt8>, bottomColors:cpp.Pointer<cpp.UInt32>,
        topColors:cpp.Pointer<cpp.UInt32>, transformOffsets:cpp.Pointer<cpp.Int32>,
        transforms:cpp.Pointer<cpp.Float32>, count:cpp.UInt32, options:Int):Void;

    /** 设置 D2D 仿射变换（2x2 矩阵 + 平移）。 */
    @:native("abiRender2DSetTransform")
    static function setTransform(renderer:cpp.UInt64, m11:cpp.Float32, m12:cpp.Float32, m21:cpp.Float32,
        m22:cpp.Float32, dx:cpp.Float32, dy:cpp.Float32):Void;

    @:native("abiRender2DResetTransform")
    static function resetTransform(renderer:cpp.UInt64):Void;

    /** 借用 Camera2D 句柄；传 0 等同于 resetCamera，非 0 无效句柄返回错误码。 */
    @:native("abiRender2DSetCamera")
    static function setCamera(renderer:cpp.UInt64, camera:cpp.UInt64):Int;

    @:native("abiRender2DResetCamera")
    static function resetCamera(renderer:cpp.UInt64):Void;

    @:native("abiRender2DIsDrawing")
    static function isDrawing(renderer:cpp.UInt64):Bool;

    // ------------------------------------------------------------ Device（借用句柄）

    /** 设备状态，取值见 `ABIDeviceState`。 */
    @:native("abiDeviceGetState")
    static function deviceGetState(device:cpp.UInt64):ABIDeviceState;

    @:native("abiDeviceIsInitialized")
    static function deviceIsInitialized(device:cpp.UInt64):Bool;

    @:native("abiDeviceIsReady")
    static function deviceIsReady(device:cpp.UInt64):Bool;

    /** D3D feature level 枚举值（例如 0xb000 = 11_0）。 */
    @:native("abiDeviceGetFeatureLevel")
    static function deviceGetFeatureLevel(device:cpp.UInt64):Int;

    /** 设备能力（Tearing / 可等待交换链 / D3D11_1 / Compute Shader）。 */
    @:native("abiDeviceGetCapabilities")
    static function deviceGetCapabilities(device:cpp.UInt64):ABIDeviceCapabilities;

    /** 设备移除原因（`DXGI_ERROR_*`）。 */
    @:native("abiDeviceGetRemovedReason")
    static function deviceGetRemovedReason(device:cpp.UInt64):Int;

    /** 检测设备是否丢失，需要重建时返回 true。 */
    @:native("abiDeviceCheckStatus")
    static function deviceCheckStatus(device:cpp.UInt64):Bool;

    /** 外部观察到设备丢失时上报；返回实际记录的原因（HRESULT）。 */
    @:native("abiDeviceMarkLost")
    static function deviceMarkLost(device:cpp.UInt64, reason:Int):Int;

    /** 设备代次：每次成功初始化 / 重建设备后自增。 */
    @:native("abiDeviceGetGeneration")
    static function deviceGetGeneration(device:cpp.UInt64):Int;

    /** 最近一次重建设备的结果（HRESULT）。 */
    @:native("abiDeviceGetLastRecreateResult")
    static function deviceGetLastRecreateResult(device:cpp.UInt64):Int;

    @:native("abiDeviceShutdown")
    static function deviceShutdown(device:cpp.UInt64):Void;

    /** 显卡描述（UTF-8），须立即转成 String。 */
    @:native("abiDeviceGetAdapterDescription")
    static function deviceGetAdapterDescription(device:cpp.UInt64):cpp.ConstCharStar;

    // ------------------------------------------------------------ Swapchain（借用句柄）

    @:native("abiSwapchainGetWidth")
    static function swapchainGetWidth(swapchain:cpp.UInt64):Int;

    @:native("abiSwapchainGetHeight")
    static function swapchainGetHeight(swapchain:cpp.UInt64):Int;

    /** 交换链状态，取值见 `ABISwapChainState`。 */
    @:native("abiSwapchainGetState")
    static function swapchainGetState(swapchain:cpp.UInt64):ABISwapChainState;

    @:native("abiSwapchainPresent")
    static function swapchainPresent(swapchain:cpp.UInt64, syncInterval:Int, flags:cpp.UInt32):Int;

    @:native("abiSwapchainResize")
    static function swapchainResize(swapchain:cpp.UInt64, width:Int, height:Int):Int;

    @:native("abiSwapchainPostResize")
    static function swapchainPostResize(swapchain:cpp.UInt64, width:Int, height:Int):Int;

    /** 从 Resize 失败（Lost）恢复，或重试尚未成功应用的目标尺寸。 */
    @:native("abiSwapchainRecover")
    static function swapchainRecover(swapchain:cpp.UInt64):Int;

    /** 是否存在尚未成功应用的目标尺寸（Resize 失败后回滚时会保留）。 */
    @:native("abiSwapchainHasPendingResize")
    static function swapchainHasPendingResize(swapchain:cpp.UInt64):Bool;

    /** 最近一次 Resize / 恢复的结果（HRESULT，非负为成功）。 */
    @:native("abiSwapchainGetLastResizeResult")
    static function swapchainGetLastResizeResult(swapchain:cpp.UInt64):Int;

    /** 最近一次 Resize 目标尺寸应用失败的错误（完整 HRESULT）。 */
    @:native("abiSwapchainGetLastResizeTargetError")
    static function swapchainGetLastResizeTargetError(swapchain:cpp.UInt64):Int;

    /** 最近一次重建交换链的结果（完整 HRESULT）。 */
    @:native("abiSwapchainGetLastRecreateResult")
    static function swapchainGetLastRecreateResult(swapchain:cpp.UInt64):Int;

    /** 最近一次 Resize 回滚到旧尺寸的结果（完整 HRESULT）。 */
    @:native("abiSwapchainGetLastRollbackResult")
    static function swapchainGetLastRollbackResult(swapchain:cpp.UInt64):Int;

    @:native("abiSwapchainRelease")
    static function swapchainRelease(swapchain:cpp.UInt64):Void;

    /** 借用 COM 指针：当前后台缓冲纹理。 */
    @:native("abiSwapchainGetBackBuffer")
    static function swapchainGetBackBuffer(swapchain:cpp.UInt64):cpp.UInt64;
}

/** 设备状态，数值与 C++ `G2E::Device::State` 一致。 */
enum abstract ABIDeviceState(Int) {
    var Uninitialized = 0;
    var Ready = 1;
    var Lost = 2;
    var Failed = 3;
}

/** 交换链状态，数值与 C++ `G2E::Swapchain::State` 一致。 */
enum abstract ABISwapChainState(Int) {
    var Uninitialized = 0;
    var Ready = 1;
    var Lost = 2;
    var Released = 3;
    var Resizing = 4;
}

/**
 * GPU 资源生命周期快照，布局与 C++ `ABIGpuResourceStats` 一致。
 *
 * `result` 为查询结果 HRESULT（>= 0 表示有效）；失败时其余字段为 0。
 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABIGpuResourceStats")
@:structAccess
extern class ABIGpuResourceStats {
    /** HRESULT，>= 0 表示有效。 */
    public var result:cpp.Int32;

    /** 资源所属的设备代次。 */
    public var deviceGeneration:cpp.UInt32;

    /** 受管 GPU 资源总数（纹理 + 视图 + 缓冲 + 管线状态 + 查询 + 交换链）。 */
    public var liveResources:cpp.UInt32;

    /** 纹理类资源：后台缓冲、深度缓冲、D2D 目标位图、D2D/GPU 精灵纹理缓存条目。 */
    public var liveTextures:cpp.UInt32;

    /** 视图类资源：RTV、DSV、GPU 精灵 SRV。 */
    public var liveViews:cpp.UInt32;

    /** GPU 缓冲：精灵批处理实例缓冲。 */
    public var liveBuffers:cpp.UInt32;

    /** 管线/着色器/采样器/混合/光栅/深度状态。 */
    public var livePipelineStates:cpp.UInt32;

    /** GPU 计时查询对象（disjoint + start + end）。 */
    public var liveQueries:cpp.UInt32;

    /** DXGI 交换链对象。 */
    public var liveSwapchains:cpp.UInt32;

    /** TextLayout LRU 条目数（非 GPU 资源，不计入 `liveResources`）。 */
    public var liveTextLayouts:cpp.UInt32;

    /** D2D + GPU 精灵纹理缓存的估算纹理字节数。 */
    public var cachedTextureBytes:cpp.UInt64;

    /** 精灵实例缓冲分配的字节数。 */
    public var bufferBytes:cpp.UInt64;
}

/**
 * PipelineStateCache 统计快照，布局与 C++ `ABIPipelineStateCacheStats` 一致。
 *
 * `result` 为查询结果 HRESULT（>= 0 表示有效）；失败时其余字段为 0。
 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABIPipelineStateCacheStats")
@:structAccess
extern class ABIPipelineStateCacheStats {
    /** HRESULT，>= 0 表示有效。 */
    public var result:cpp.Int32;

    /** 缓存绑定设备时记录的设备代次。 */
    public var deviceGeneration:cpp.UInt32;

    public var blendStates:cpp.UInt32;
    public var depthStencilStates:cpp.UInt32;
    public var rasterizerStates:cpp.UInt32;
    public var samplerStates:cpp.UInt32;
    public var inputLayouts:cpp.UInt32;

    /** 以上五类状态对象总数。 */
    public var liveStates:cpp.UInt32;

    public var hits:cpp.UInt64;
    public var misses:cpp.UInt64;
}

/**
 * 动态实例环形缓冲统计快照，布局与 C++ `ABIDynamicInstanceRingBufferStats` 一致。
 *
 * `result` 为查询结果 HRESULT（>= 0 表示有效）；失败时其余字段为 0。
 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABIDynamicInstanceRingBufferStats")
@:structAccess
extern class ABIDynamicInstanceRingBufferStats {
    /** HRESULT，>= 0 表示有效。 */
    public var result:cpp.Int32;

    /** 当前缓冲容量（元素数）。 */
    public var capacityElements:cpp.UInt64;

    /** 当前缓冲字节数。 */
    public var capacityBytes:cpp.UInt64;

    /** 下一次写入的起始元素下标。 */
    public var cursor:cpp.UInt64;

    /** 本帧累计写入元素数。 */
    public var frameElements:cpp.UInt64;

    /** 本帧游标到达过的最大元素下标。 */
    public var frameHighWater:cpp.UInt64;

    /** 本帧因回卷跳过的尾部元素数。 */
    public var frameWastedElements:cpp.UInt64;

    /** 自初始化以来累计写入元素数。 */
    public var totalElements:cpp.UInt64;

    /** 自初始化以来因回卷累计跳过的元素数。 */
    public var totalWastedElements:cpp.UInt64;

    /** BeginFrame 次数。 */
    public var frameCount:cpp.UInt64;

    /** 成功 Write 次数。 */
    public var writeCount:cpp.UInt64;

    /** 尾部空间不足触发回卷的次数。 */
    public var wrapCount:cpp.UInt64;

    /** 因单次写入超出容量而自动扩容的次数。 */
    public var growCount:cpp.UInt64;

    /** WRITE_DISCARD Map 次数。 */
    public var discardMapCount:cpp.UInt64;

    /** WRITE_NO_OVERWRITE Map 次数。 */
    public var noOverwriteMapCount:cpp.UInt64;

    /** Write 失败次数。 */
    public var failedWriteCount:cpp.UInt64;

    /** 本帧最大单次写入元素数。 */
    public var frameMaxWriteElements:cpp.UInt64;
    /** 自初始化以来最大单次写入元素数。 */
    public var peakWriteElements:cpp.UInt64;
    /** 自初始化以来单帧累计写入元素数峰值。 */
    public var peakFrameElements:cpp.UInt64;
    /** 本帧回卷次数。 */
    public var frameWrapCount:cpp.UInt64;
    /** 自初始化以来单帧回卷次数峰值。 */
    public var peakFrameWrapCount:cpp.UInt64;
    /** 缓冲区容量峰值（元素数 / 字节数）。 */
    public var peakCapacityElements:cpp.UInt64;
    public var peakCapacityBytes:cpp.UInt64;
    /** Map 失败累计 / 本帧次数。 */
    public var mapFailureCount:cpp.UInt64;
    public var frameMapFailureCount:cpp.UInt64;
    /** 自适应容量基线（缩容下限）。 */
    public var capacityBaselineElements:cpp.UInt64;
    /** 帧末因持续高利用率触发的自适应扩容次数。 */
    public var adaptiveGrowCount:cpp.UInt64;
    /** 帧末低利用率触发的缩容次数。 */
    public var shrinkCount:cpp.UInt64;
    /** 当前连续高 / 低利用率帧计数。 */
    public var highUtilizationFrames:cpp.UInt64;
    public var lowUtilizationFrames:cpp.UInt64;
    /** 设备丢失 / 重建统计。 */
    public var deviceLostCount:cpp.UInt64;
    public var recreateCount:cpp.UInt64;
    public var recreateFailureCount:cpp.UInt64;
}

/** 2D 图元子系统统计快照（每帧重置），布局与 C++ `ABIPrimitiveRenderStats` 一致。 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABIPrimitiveRenderStats")
@:structAccess
extern class ABIPrimitiveRenderStats {
    public var result:cpp.Int32;
    public var clears:cpp.UInt64;
    public var brushes:cpp.UInt64;
    public var fillRectangles:cpp.UInt64;
    public var drawRectangles:cpp.UInt64;
    public var lines:cpp.UInt64;
    public var fillEllipses:cpp.UInt64;
    public var drawEllipses:cpp.UInt64;
    public var transformsSet:cpp.UInt64;
    public var frameCount:cpp.UInt64;
}

/** 纹理上传阈值策略快照，布局与 C++ `ABITextureUploadPolicy` 一致。 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABITextureUploadPolicy")
@:structAccess
extern class ABITextureUploadPolicy {
    public var result:cpp.Int32;
    public var enabled:cpp.UInt32;
    public var maxDirtyRegions:cpp.UInt32;
    public var maxDirtyAreaRatio:Float;
}

/** GPU 计时异步轮询统计快照，布局与 C++ `ABIGpuProfilerStats` 一致。 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABIGpuProfilerStats")
@:structAccess
extern class ABIGpuProfilerStats {
    public var result:cpp.Int32;
    public var beginCalls:cpp.UInt64;
    public var beginSkippedInFlight:cpp.UInt64;
    public var endCalls:cpp.UInt64;
    public var pollCalls:cpp.UInt64;
    public var pollReadyFrames:cpp.UInt64;
    public var pollPendingReads:cpp.UInt64;
    public var disjointFrames:cpp.UInt64;
    public var invalidSamples:cpp.UInt64;
    public var completedSamples:cpp.UInt64;
}

/** D2D 目标生命周期统计快照，布局与 C++ `ABID2DTargetStats` 一致。 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABID2DTargetStats")
@:structAccess
extern class ABID2DTargetStats {
    public var result:cpp.Int32;
    public var targetCreates:cpp.UInt64;
    public var targetReleases:cpp.UInt64;
    public var targetLostCount:cpp.UInt64;
    public var contextRecreateCount:cpp.UInt64;
    public var beginDrawCount:cpp.UInt64;
    public var endDrawCount:cpp.UInt64;
}

/** 设备能力描述，布局与 C++ `ABIDeviceCapabilities` 一致。 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABIDeviceCapabilities")
@:structAccess
extern class ABIDeviceCapabilities {
    public var result:cpp.Int32;
    public var featureLevel:Int;
    public var supportsTearing:cpp.UInt32;
    public var supportsWaitableSwapchain:cpp.UInt32;
    public var supportsD3D11_1:cpp.UInt32;
    public var supportsComputeShader:cpp.UInt32;
}

/**
 * SpriteCulling 统计快照，布局与 C++ `ABISpriteCullingStats` 一致。
 *
 * `result` 为查询结果 HRESULT（>= 0 表示有效）；失败时其余字段为 0。
 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABISpriteCullingStats")
@:structAccess
extern class ABISpriteCullingStats {
    /** HRESULT，>= 0 表示有效。 */
    public var result:cpp.Int32;

    /** 进入剔除判定的候选数（= visible + culled）。 */
    public var candidates:cpp.UInt64;

    /** 判定可见（未剔除）。 */
    public var visible:cpp.UInt64;

    /** 被剔除的数量。 */
    public var culled:cpp.UInt64;

    /** 轴对齐快路径（两角变换）次数。 */
    public var axisAlignedTests:cpp.UInt64;

    /** 旋转 / 错切（四角变换）次数。 */
    public var rotatedTests:cpp.UInt64;

    /** 未执行剔除测试（禁用 / 视口无效 / 边界非有限）。 */
    public var skipped:cpp.UInt64;
}

/**
 * CPU/GPU 帧耗时统计快照（毫秒），布局与 C++ `ABIFrameTimeStats` 一致。
 *
 * `result` 为查询结果 HRESULT（>= 0 表示有效）；失败时其余字段为 0。
 * CPU 为 BeginFrame 开始到 Present 之前的耗时；GPU 为最近一次完成的 timestamp 样本，
 * 无有效样本时 lastGpuMs / avgGpuMs / minGpuMs / maxGpuMs 为 -1。
 * window* / avg / min / max 为最近 windowSize 帧（GPU 按有效样本计）的滑动窗口统计；
 * peak / total / frameCount / gpuSampleCount 为 Reset 以来的累计值。
 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABIFrameTimeStats")
@:structAccess
extern class ABIFrameTimeStats {
    /** HRESULT，>= 0 表示有效。 */
    public var result:cpp.Int32;

    /** 记录的帧数（CPU 样本数）。 */
    public var frameCount:cpp.UInt64;

    /** 有效 GPU 样本数（累计）。 */
    public var gpuSampleCount:cpp.UInt64;

    /** 窗口内 CPU 样本数。 */
    public var windowFrames:cpp.UInt64;

    /** 窗口内有效 GPU 样本数。 */
    public var gpuWindowFrames:cpp.UInt64;

    /** 窗口容量（帧）。 */
    public var windowSize:cpp.UInt64;

    /** 最近一帧 CPU 耗时（毫秒）。 */
    public var lastCpuMs:Float;

    /** 最近一次有效 GPU 耗时（毫秒）；无样本为 -1。 */
    public var lastGpuMs:Float;

    /** 窗口平均 CPU 耗时（毫秒）。 */
    public var avgCpuMs:Float;

    /** 窗口平均 GPU 耗时（毫秒）；无样本为 -1。 */
    public var avgGpuMs:Float;

    /** 窗口最小 CPU 耗时（毫秒）。 */
    public var minCpuMs:Float;

    /** 窗口最大 CPU 耗时（毫秒）。 */
    public var maxCpuMs:Float;

    /** 窗口最小 GPU 耗时（毫秒）；无样本为 -1。 */
    public var minGpuMs:Float;

    /** 窗口最大 GPU 耗时（毫秒）；无样本为 -1。 */
    public var maxGpuMs:Float;

    /** Reset 以来 CPU 单帧峰值（毫秒）。 */
    public var peakCpuMs:Float;

    /** Reset 以来 GPU 单帧峰值（毫秒）。 */
    public var peakGpuMs:Float;

    /** Reset 以来 CPU 累计耗时（毫秒）。 */
    public var totalCpuMs:Float;

    /** Reset 以来 GPU 累计耗时（毫秒）。 */
    public var totalGpuMs:Float;

    /** 窗口分位数（nearest-rank；无 GPU 样本时为 -1）。 */
    public var p50CpuMs:Float;
    public var p95CpuMs:Float;
    public var p99CpuMs:Float;
    public var p50GpuMs:Float;
    public var p95GpuMs:Float;
    public var p99GpuMs:Float;

    /** 卡顿统计：CPU 帧耗时 > stutterThresholdMs（阈值 <= 0 禁用）。 */
    public var stutterThresholdMs:Float;
    public var stutterCount:cpp.UInt64;
    public var windowStutterCount:cpp.UInt64;
    public var currentConsecutiveStutterFrames:cpp.UInt64;
    public var maxConsecutiveStutterFrames:cpp.UInt64;
}

/**
 * GPU 上传统计快照，布局与 C++ `ABIGpuUploadStats` 一致。
 *
 * `result` 为查询结果 HRESULT（>= 0 表示有效）；失败时其余字段为 0。
 * 字节数为实际 CPU -> GPU 传输量：纹理为 rowPitch * height，缓冲为写入元素数 * 元素大小。
 */
@:include("abi/graphic/ABIRenderer.h")
@:native("ABIGpuUploadStats")
@:structAccess
extern class ABIGpuUploadStats {
    /** HRESULT，>= 0 表示有效。 */
    public var result:cpp.Int32;

    /** 本帧 D3D11 纹理上传次数（GPU 批处理路径）。 */
    public var frameTextureUploads:cpp.UInt64;

    /** 本帧 D3D11 纹理上传字节数。 */
    public var frameTextureUploadBytes:cpp.UInt64;

    /** 本帧 D2D 位图上传次数（单精灵路径）。 */
    public var frameD2DUploads:cpp.UInt64;

    /** 本帧 D2D 位图上传字节数。 */
    public var frameD2DUploadBytes:cpp.UInt64;

    /** 本帧 GPU 动态缓冲写入次数（实例环形缓冲）。 */
    public var frameBufferUploads:cpp.UInt64;

    /** 本帧 GPU 动态缓冲写入字节数。 */
    public var frameBufferUploadBytes:cpp.UInt64;

    /** 本帧上传总次数（纹理 + D2D + 缓冲）。 */
    public var frameTotalUploads:cpp.UInt64;

    /** 本帧上传总字节数。 */
    public var frameTotalUploadBytes:cpp.UInt64;

    /** 本帧上传失败次数（纹理 / 位图创建或缓冲写入失败）。 */
    public var frameFailedUploads:cpp.UInt64;

    /** 累计 D3D11 纹理上传次数。 */
    public var totalTextureUploads:cpp.UInt64;

    /** 累计 D3D11 纹理上传字节数。 */
    public var totalTextureUploadBytes:cpp.UInt64;

    /** 累计 D2D 位图上传次数。 */
    public var totalD2DUploads:cpp.UInt64;

    /** 累计 D2D 位图上传字节数。 */
    public var totalD2DUploadBytes:cpp.UInt64;

    /** 累计 GPU 动态缓冲写入次数。 */
    public var totalBufferUploads:cpp.UInt64;

    /** 累计 GPU 动态缓冲写入字节数。 */
    public var totalBufferUploadBytes:cpp.UInt64;

    /** 累计上传总次数。 */
    public var totalUploads:cpp.UInt64;

    /** 累计上传总字节数。 */
    public var totalUploadBytes:cpp.UInt64;

    /** 累计上传失败次数。 */
    public var totalFailedUploads:cpp.UInt64;

    /** 单帧总上传字节数峰值。 */
    public var peakFrameUploadBytes:cpp.UInt64;

    /** BeginFrame 调用次数。 */
    public var frameCount:cpp.UInt64;
}
