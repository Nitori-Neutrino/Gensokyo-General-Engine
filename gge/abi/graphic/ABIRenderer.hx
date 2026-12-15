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

    /** GPU 批次实例容量；超过时自动扩容。0 恢复默认值。 */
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

        @:native("abiRender2DSetSpriteCacheBudget")
        static function setSpriteCacheBudget(renderer:cpp.UInt64, bytes:cpp.UInt64):Void;

        @:native("abiRender2DGetSpriteCacheBytes")
        static function getSpriteCacheBytes(renderer:cpp.UInt64):cpp.UInt64;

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

    /** 设置 D2D 仿射变换（2x2 矩阵 + 平移）。 */
    @:native("abiRender2DSetTransform")
    static function setTransform(renderer:cpp.UInt64, m11:cpp.Float32, m12:cpp.Float32, m21:cpp.Float32,
        m22:cpp.Float32, dx:cpp.Float32, dy:cpp.Float32):Void;

    @:native("abiRender2DResetTransform")
    static function resetTransform(renderer:cpp.UInt64):Void;

    /** 借用 Camera2D 句柄；传 0 等同于 resetCamera。 */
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

    /** 设备移除原因（`DXGI_ERROR_*`）。 */
    @:native("abiDeviceGetRemovedReason")
    static function deviceGetRemovedReason(device:cpp.UInt64):Int;

    /** 检测设备是否丢失，需要重建时返回 true。 */
    @:native("abiDeviceCheckStatus")
    static function deviceCheckStatus(device:cpp.UInt64):Bool;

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
