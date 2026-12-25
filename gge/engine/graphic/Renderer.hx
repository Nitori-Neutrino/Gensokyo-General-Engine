package gge.engine.graphic;

import gge.abi.graphic.ABIRenderer;
import gge.abi.graphic.ABIRenderer.ABIDeviceState;
import gge.abi.graphic.ABIRenderer.ABIDynamicInstanceRingBufferStats;
import gge.abi.graphic.ABIRenderer.ABIFrameTimeStats;
import gge.abi.graphic.ABIRenderer.ABIGpuResourceStats;
import gge.abi.graphic.ABIRenderer.ABIGpuUploadStats;
import gge.abi.graphic.ABIRenderer.ABIPipelineStateCacheStats;
import gge.abi.graphic.ABIRenderer.ABISpriteCullingStats;
import gge.abi.graphic.ABICom;
import gge.framework.object.Sprite;

using cpp.NativeArray;

/**
 * D3D11 + D2D1 渲染器（对应 C++ `G2E::Renderer`，含 `Render2D` 便捷方法）。
 *
 * 句柄来源：
 * - `Renderer.create()` 创建并**拥有**句柄，用完必须 `destroy()`；
 * - `Renderer.borrow(handle)` 包装窗口 / 其它对象持有的句柄，`destroy()` 不会释放它。
 *
 * 绘制调用只在 `beginFrame` 与 `endFrame` 之间有效。颜色分量都是 0..1 的 float。
 *
 * ```haxe
 * final renderer = Renderer.borrow(window.renderer);
 * renderer.beginFrame();
 * renderer.clearWithColor(0.1, 0.1, 0.1, 1);
 * renderer.clear2D(0.1, 0.1, 0.1, 1);
 * final brush = renderer.createSolidColorBrush(1, 0, 0, 1);
 * renderer.fillRectangle(brush, 10, 10, 110, 60);
 * Renderer.releaseCom(brush);
 * renderer.endFrame();
 * ```
 */
class Renderer {
    /** ABI 句柄；释放后为 0。 */
    public var handle(get, never):cpp.UInt64;

    var rawHandle:cpp.UInt64;
    var owned:Bool;
    final spriteHandleBuffer:Array<cpp.UInt64> = [];

    function new(handle:cpp.UInt64, owned:Bool) {
        rawHandle = handle;
        this.owned = owned;
    }

    /**
     * 创建独立的渲染器对象（尚未初始化，需要 `init` / `initEx`）。
     */
    public static function create():Renderer {
        final handle = ABIRenderer.create();
        if (handle.toInt() == 0) throw 'Renderer: 创建渲染器失败';

        return new Renderer(handle, true);
    }

    /**
     * 包装一个已存在的句柄。
     *
     * @param owned true 表示本对象负责释放（`destroy()` 会真正释放）
     */
    public static function borrow(handle:cpp.UInt64, owned:Bool = false):Renderer {
        if (handle.toInt() == 0) throw 'Renderer: 句柄无效';

        return new Renderer(handle, owned);
    }

    /** 一步完成「创建 + 默认参数初始化」，供自管理窗口使用。 */
    public static function createInitialized(hwnd:cpp.UInt64):Renderer {
        final renderer = create();
        if (!renderer.init(hwnd)) {
            renderer.destroy();
            throw 'Renderer: 初始化失败';
        }

        return renderer;
    }

    inline function get_handle():cpp.UInt64 {
        return rawHandle;
    }

    public var isValid(get, never):Bool;

    inline function get_isValid():Bool {
        return ABIRenderer.isValid(rawHandle);
    }

    public var isInitialized(get, never):Bool;

    inline function get_isInitialized():Bool {
        return ABIRenderer.isInitialized(rawHandle);
    }

    /** 默认参数（硬件驱动 + BGRA 支持）初始化；返回是否成功。 */
    public function init(hwnd:cpp.UInt64):Bool {
        return ABIRenderer.init(rawHandle, hwnd) >= 0;
    }

    /**
     * 指定 D3D 驱动类型与设备标志初始化。
     *
     * @param driverType `D3D_DRIVER_TYPE` 数值（1 = HARDWARE，5 = WARP）
     * @param deviceFlags `D3D11_CREATE_DEVICE_*` 位掩码
     */
    public function initEx(hwnd:cpp.UInt64, driverType:Int = 1, deviceFlags:cpp.UInt32 = 0):Bool {
        return ABIRenderer.initEx(rawHandle, hwnd, driverType, deviceFlags) >= 0;
    }

    /** 释放 D3D 资源但保留对象（借用句柄也可调用，不属于 destroy）。 */
    public function release():Void {
        ABIRenderer.release(rawHandle);
    }

    // ------------------------------------------------------------ 帧流程

    public function beginFrame():Bool {
        return ABIRenderer.beginFrame(rawHandle) >= 0;
    }

    public function endFrame():Bool {
        return ABIRenderer.endFrame(rawHandle) >= 0;
    }

    /** 用 `setClearColor` 设置的颜色清屏。 */
    public function clear():Bool {
        return ABIRenderer.clear(rawHandle) >= 0;
    }

    public function clearWithColor(r:Float, g:Float, b:Float, a:Float = 1):Bool {
        return ABIRenderer.clearWithColor(rawHandle, r, g, b, a) >= 0;
    }

    public function clearRenderTarget(r:Float, g:Float, b:Float, a:Float = 1):Bool {
        return ABIRenderer.clearRenderTarget(rawHandle, r, g, b, a) >= 0;
    }

    public function clearDepthStencil(depth:Float = 1, stencil:Int = 0):Bool {
        return ABIRenderer.clearDepthStencil(rawHandle, depth, stencil) >= 0;
    }

    public function present(syncInterval:Int = 0, flags:cpp.UInt32 = 0):Bool {
        return ABIRenderer.present(rawHandle, syncInterval, flags) >= 0;
    }

    /** `endFrame()` 是否使用 vsync（默认开启）。 */
    public var vsync(get, set):Bool;

    inline function get_vsync():Bool {
        return ABIRenderer.isVSyncEnabled(rawHandle);
    }

    inline function set_vsync(value:Bool):Bool {
        ABIRenderer.setVSync(rawHandle, value);
        return value;
    }

    public function setViewport(x:Float, y:Float, width:Float, height:Float):Bool {
        return ABIRenderer.setViewport(rawHandle, x, y, width, height) >= 0;
    }

    public function resize(width:Int, height:Int):Bool {
        return ABIRenderer.resize(rawHandle, width, height) >= 0;
    }

    /**
     * 尝试从交换链 Resize 失败（Lost）中恢复，或重试尚未完成的目标尺寸。
     * 正常帧循环中 `beginFrame()` 会自动调用，一般无需手动调用。
     */
    public function recover():Bool {
        return ABIRenderer.swapchainRecover(swapchain) >= 0;
    }

    /** 是否存在尚未成功应用的 Resize 目标尺寸。 */
    public var hasPendingResize(get, never):Bool;

    inline function get_hasPendingResize():Bool {
        return ABIRenderer.swapchainHasPendingResize(swapchain);
    }

    /** 最近一次 Resize / 恢复的结果（HRESULT，非负为成功）。 */
    public var lastResizeResult(get, never):Int;

    inline function get_lastResizeResult():Int {
        return ABIRenderer.swapchainGetLastResizeResult(swapchain);
    }

    // ------------------------------------------------------------ Device Lost 恢复

    /**
     * 刷新并返回设备状态：设备丢失时返回移除原因（负 HRESULT），正常返回 0。
     * `Lost` / `Failed` 状态会直接返回对应原因。
     */
    public function checkDeviceStatus():Int {
        return ABIRenderer.rendererCheckDeviceStatus(rawHandle);
    }

    /**
     * 从 Device Lost 完整恢复（幂等）：
     * 释放所有引用旧设备的资源（D2D 上下文/目标、D2D 与 GPU 纹理缓存、批量管线、
     * TextLayout 缓存、Swapchain/视图/GPU 计时器等）→ 重建 D3D11/D2D 设备 →
     * 重新初始化 Render2D 与 Swapchain。ClearColor / VSync / 过滤 / 缓存预算等设置保留。
     *
     * 任一步失败都可再次调用重试；正常帧循环中 `beginFrame()` 会检测设备丢失并自动调用。
     */
    public function recoverDeviceLost():Bool {
        return ABIRenderer.rendererRecoverDeviceLost(rawHandle) >= 0;
    }

    /** 当前 GPU 资源所属设备代次（与纹理缓存条目的代次一致）。 */
    public var resourceGeneration(get, never):Int;

    inline function get_resourceGeneration():Int {
        return ABIRenderer.getResourceGeneration(rawHandle);
    }

    /** 最近一次完整恢复的结果（HRESULT，0 表示成功）。 */
    public var lastRecoverResult(get, never):Int;

    inline function get_lastRecoverResult():Int {
        return ABIRenderer.rendererGetLastRecoverResult(rawHandle);
    }

    /**
     * 设备代次：每次成功初始化或完整恢复后自增。
     * 外部缓存的设备相关 D2D 资源（如纯色画刷）应据此失效并重建。
     */
    public var deviceGeneration(get, never):Int;

    inline function get_deviceGeneration():Int {
        return ABIRenderer.rendererGetDeviceGeneration(rawHandle);
    }

    /** 是否处于 Lost 或恢复失败（Failed）状态，需要调用 `recoverDeviceLost()`。 */
    public var isDeviceLost(get, never):Bool;

    inline function get_isDeviceLost():Bool {
        final state = deviceState;
        return state == ABIDeviceState.Lost || state == ABIDeviceState.Failed;
    }

    public function setClearColor(r:Float, g:Float, b:Float, a:Float = 1):Void {
        ABIRenderer.setClearColor(rawHandle, r, g, b, a);
    }

    public var width(get, never):Int;

    inline function get_width():Int {
        return ABIRenderer.getWidth(rawHandle);
    }

    public var height(get, never):Int;

    inline function get_height():Int {
        return ABIRenderer.getHeight(rawHandle);
    }

    public var isReady(get, never):Bool;

    inline function get_isReady():Bool {
        return ABIRenderer.isReady(rawHandle);
    }

    public var isInFrame(get, never):Bool;

    inline function get_isInFrame():Bool {
        return ABIRenderer.isInFrame(rawHandle);
    }

    /** D3D11 timestamp query 是否可用（驱动不支持时为 false）。 */
    public var hasGpuTimer(get, never):Bool;

    inline function get_hasGpuTimer():Bool {
        return ABIRenderer.hasGpuTimer(rawHandle);
    }

    /**
     * 最近一帧已完成的 GPU 执行时间（毫秒），异步读取、不阻塞 CPU。
     * 前几帧或结果尚未就绪时返回 -1。
     */
    public var gpuFrameTimeMs(get, never):Float;

    inline function get_gpuFrameTimeMs():Float {
        return ABIRenderer.getGpuFrameTimeMs(rawHandle);
    }

    // ------------------------------------------------------------ 借用句柄

    /**
     * 借用的 `G2E::Device` 句柄（可直接交给 `ABIRenderer.device*` 系列函数）。
     * 由渲染器持有，禁止 destroy。
     */
    public var deviceManager(get, never):cpp.UInt64;

    inline function get_deviceManager():cpp.UInt64 {
        return ABIRenderer.getDeviceManager(rawHandle);
    }

    /** 借用 COM 指针：`ID3D11Device`。 */
    public var d3dDevice(get, never):cpp.UInt64;

    inline function get_d3dDevice():cpp.UInt64 {
        return ABIRenderer.getDevice(rawHandle);
    }

    /** 借用 COM 指针：`ID3D11DeviceContext`。 */
    public var d3dContext(get, never):cpp.UInt64;

    inline function get_d3dContext():cpp.UInt64 {
        return ABIRenderer.getContext(rawHandle);
    }

    /** 借用 COM 指针：`ID3D11RenderTargetView`。 */
    public var renderTargetView(get, never):cpp.UInt64;

    inline function get_renderTargetView():cpp.UInt64 {
        return ABIRenderer.getRenderTargetView(rawHandle);
    }

    /** 借用 COM 指针：`ID3D11DepthStencilView`。 */
    public var depthStencilView(get, never):cpp.UInt64;

    inline function get_depthStencilView():cpp.UInt64 {
        return ABIRenderer.getDepthStencilView(rawHandle);
    }

    /** 借用的 `G2E::Swapchain` 句柄。 */
    public var swapchain(get, never):cpp.UInt64;

    inline function get_swapchain():cpp.UInt64 {
        return ABIRenderer.getSwapchain(rawHandle);
    }

    /** 设备状态，取值见 `ABIDeviceState`。 */
    public var deviceState(get, never):ABIDeviceState;

    inline function get_deviceState():ABIDeviceState {
        return ABIRenderer.deviceGetState(deviceManager);
    }

    /** 显卡描述；设备未初始化时为空字符串。 */
    public var adapterDescription(get, never):String;

    inline function get_adapterDescription():String {
        return ABIRenderer.deviceGetAdapterDescription(deviceManager);
    }

    // ------------------------------------------------------------ Text

    public function initText():Bool {
        return ABIRenderer.initText(rawHandle) >= 0;
    }

    /** 创建文字格式；失败返回 null。 */
    public function createTextFormat(family:String, fontSizePx:Float, weight:Int = 400, style:Int = 0,
            stretch:Int = 5, locale:String = ''):Null<TextFormat> {
        final format = ABIRenderer.createTextFormat(rawHandle, family, fontSizePx, weight, style, stretch, locale);
        return format.toInt() == 0 ? null : new TextFormat(format);
    }

    /** 创建文字布局；失败返回 null。 */
    public function createTextLayout(text:String, format:TextFormat, maxWidth:Float,
            maxHeight:Float):Null<TextLayout> {
        final layout = ABIRenderer.createTextLayout(rawHandle, text, format.handle, maxWidth, maxHeight);
        return layout.toInt() == 0 ? null : new TextLayout(layout);
    }

    // ------------------------------------------------------------ Render2D

    public function clear2D(r:Float, g:Float, b:Float, a:Float = 1):Void {
        ABIRenderer.clear2D(rawHandle, r, g, b, a);
    }

    /** 创建纯色画笔，返回**拥有所有权**的 COM 指针，用完须 `Renderer.releaseCom`。 */
    public function createSolidColorBrush(r:Float, g:Float, b:Float, a:Float = 1):cpp.UInt64 {
        return ABIRenderer.createSolidColorBrush(rawHandle, r, g, b, a);
    }

    /** 释放由 `createSolidColorBrush` 等返回的 COM 指针。 */
    public static function releaseCom(object:cpp.UInt64):Void {
        ABICom.release(object);
    }

    public function fillRectangle(brush:cpp.UInt64, left:Float, top:Float, right:Float, bottom:Float):Void {
        ABIRenderer.fillRectangle(rawHandle, left, top, right, bottom, brush);
    }

    public function drawRectangle(brush:cpp.UInt64, left:Float, top:Float, right:Float, bottom:Float,
            strokeWidth:Float = 1):Void {
        ABIRenderer.drawRectangle(rawHandle, left, top, right, bottom, brush, strokeWidth);
    }

    public function drawLine(brush:cpp.UInt64, x1:Float, y1:Float, x2:Float, y2:Float, strokeWidth:Float = 1):Void {
        ABIRenderer.drawLine(rawHandle, x1, y1, x2, y2, brush, strokeWidth);
    }

    public function fillEllipse(brush:cpp.UInt64, centerX:Float, centerY:Float, radiusX:Float,
            radiusY:Float):Void {
        ABIRenderer.fillEllipse(rawHandle, centerX, centerY, radiusX, radiusY, brush);
    }

    public function drawEllipse(brush:cpp.UInt64, centerX:Float, centerY:Float, radiusX:Float, radiusY:Float,
            strokeWidth:Float = 1):Void {
        ABIRenderer.drawEllipse(rawHandle, centerX, centerY, radiusX, radiusY, brush, strokeWidth);
    }

    /** 绘制 Sprite；只在 `beginFrame` / `endFrame` 之间有效。 */
    public function drawSprite(sprite:cpp.UInt64):Bool {
        return ABIRenderer.drawSprite(rawHandle, sprite) >= 0;
    }

        /** 通过 D3D11 instanced quad 顺序绘制 Sprite 数组；不可用时回退到 D2D。 */
        public function drawSprites(sprites:Array<Sprite>):Bool {
            if (sprites == null || sprites.length == 0) return true;
            spriteHandleBuffer.resize(0);
            for (sprite in sprites) {
                if (sprite == null || sprite.handle.toInt() == 0) return false;
                spriteHandleBuffer.push(sprite.handle);
            }
            return drawSpriteHandles(spriteHandleBuffer.address(0), spriteHandleBuffer.length);
        }

        /** 低层入口：直接传入连续 ABI 句柄数组。 */
        public function drawSpriteHandles(sprites:cpp.Pointer<cpp.UInt64>, count:Int):Bool {
        if (count < 0) return false;
        if (count == 0) return true;
        return ABIRenderer.drawSprites(rawHandle, sprites, count) >= 0;
    }

        /** 精灵采样过滤：0 = 线性，1 = 最近邻（像素风，默认）。 */
        public function setSpriteFilter(filter:Int):Void {
            ABIRenderer.setSpriteFilter(rawHandle, filter);
        }

        public function setSpriteCameraScroll(x:Float, y:Float):Void {
            ABIRenderer.setSpriteCameraScroll(rawHandle, x, y);
        }

        public var spriteFilter(get, never):Int;
        inline function get_spriteFilter():Int return ABIRenderer.getSpriteFilter(rawHandle);

        /** GPU 批次实例环形缓冲容量（元素数）；单次批次超过容量才自动扩容。`capacity <= 0` 恢复默认值。 */
        public function setSpriteInstanceCapacity(capacity:Int):Bool {
            return ABIRenderer.setSpriteInstanceCapacity(rawHandle, cast capacity) >= 0;
        }

        public var spriteInstanceCapacity(get, never):cpp.UInt64;
        inline function get_spriteInstanceCapacity():cpp.UInt64
            return ABIRenderer.getSpriteInstanceCapacity(rawHandle);

        /** 精灵屏幕空间剔除开关（默认开启）。 */
        public function setSpriteCullingEnabled(enabled:Bool):Void {
            ABIRenderer.setSpriteCullingEnabled(rawHandle, enabled);
        }

        public var spriteCullingEnabled(get, never):Bool;
        inline function get_spriteCullingEnabled():Bool
            return ABIRenderer.isSpriteCullingEnabled(rawHandle);

        /** 剔除边缘余量（屏幕像素，默认 0；负值按 0）。 */
        public function setSpriteCullingMargin(margin:Float):Void {
            ABIRenderer.setSpriteCullingMargin(rawHandle, margin);
        }

        public var spriteCullingMargin(get, never):Float;
        inline function get_spriteCullingMargin():Float
            return ABIRenderer.getSpriteCullingMargin(rawHandle);

        /** 自定义剔除区域（屏幕像素）；无效矩形自动清除并回退到完整渲染目标。 */
        public function setSpriteCullingRect(left:Float, top:Float, right:Float, bottom:Float):Void {
            ABIRenderer.setSpriteCullingRect(rawHandle, left, top, right, bottom);
        }

        public function clearSpriteCullingRect():Void {
            ABIRenderer.clearSpriteCullingRect(rawHandle);
        }

        public var hasSpriteCullingRect(get, never):Bool;
        inline function get_hasSpriteCullingRect():Bool
            return ABIRenderer.hasSpriteCullingRect(rawHandle);

        /** 本帧剔除统计；`result >= 0` 表示有效。 */
        public var spriteCullingStats(get, never):ABISpriteCullingStats;
        inline function get_spriteCullingStats():ABISpriteCullingStats {
            return ABIRenderer.getSpriteCullingStats(rawHandle);
        }

        /** GPU 帧时间统计开关（默认开启）。 */
        public function setGpuTimerEnabled(enabled:Bool):Void {
            ABIRenderer.setGpuTimerEnabled(rawHandle, enabled);
        }

        public var gpuTimerEnabled(get, never):Bool;
        inline function get_gpuTimerEnabled():Bool return ABIRenderer.isGpuTimerEnabled(rawHandle);

        public function setSpriteCacheBudget(bytes:Int):Void {
            if (bytes < 0) return;
            ABIRenderer.setSpriteCacheBudget(rawHandle, cast bytes);
        }

        public var spriteCacheBytes(get, never):cpp.UInt64;
        inline function get_spriteCacheBytes():cpp.UInt64 return ABIRenderer.getSpriteCacheBytes(rawHandle);

        public var spriteDrawCount(get, never):cpp.UInt64;
        inline function get_spriteDrawCount():cpp.UInt64 return ABIRenderer.getSpriteDrawCount(rawHandle);

        public var spriteSingleCallCount(get, never):cpp.UInt64;
        inline function get_spriteSingleCallCount():cpp.UInt64 return ABIRenderer.getSpriteSingleCallCount(rawHandle);

        public var spriteBatchCallCount(get, never):cpp.UInt64;
        inline function get_spriteBatchCallCount():cpp.UInt64 return ABIRenderer.getSpriteBatchCallCount(rawHandle);

        /** 本帧 DrawSprites 临时缓冲的堆分配次数（稳态复用后应为 0）。 */
        public var spriteBatchScratchAllocations(get, never):cpp.UInt64;
        inline function get_spriteBatchScratchAllocations():cpp.UInt64
            return ABIRenderer.getSpriteBatchScratchAllocations(rawHandle);

        public var spriteUploadBytes(get, never):cpp.UInt64;
        inline function get_spriteUploadBytes():cpp.UInt64 return ABIRenderer.getSpriteUploadBytes(rawHandle);

        /** GPU 上传统计（D3D 纹理 / D2D 位图 / 实例缓冲；`result >= 0` 表示有效）。 */
        public var gpuUploadStats(get, never):ABIGpuUploadStats;
        inline function get_gpuUploadStats():ABIGpuUploadStats
            return ABIRenderer.getGpuUploadStats(rawHandle);

        /** 清零 GPU 上传统计（含累计值、峰值与帧计数）。 */
        public function resetGpuUploadStats():Void {
            ABIRenderer.resetGpuUploadStats(rawHandle);
        }

        /** CPU/GPU 帧耗时统计（毫秒；`result >= 0` 表示有效）。 */
        public var frameTimeStats(get, never):ABIFrameTimeStats;
        inline function get_frameTimeStats():ABIFrameTimeStats
            return ABIRenderer.getFrameTimeStats(rawHandle);

        /** 清零 CPU/GPU 帧耗时统计（累计、峰值与窗口样本）。 */
        public function resetFrameTimeStats():Void {
            ABIRenderer.resetFrameTimeStats(rawHandle);
        }

        public var spriteCacheHits(get, never):cpp.UInt64;
        inline function get_spriteCacheHits():cpp.UInt64 return ABIRenderer.getSpriteCacheHits(rawHandle);

        public var spriteCacheMisses(get, never):cpp.UInt64;
        inline function get_spriteCacheMisses():cpp.UInt64 return ABIRenderer.getSpriteCacheMisses(rawHandle);

        public var spriteCacheEvictions(get, never):cpp.UInt64;
        inline function get_spriteCacheEvictions():cpp.UInt64 return ABIRenderer.getSpriteCacheEvictions(rawHandle);

        /** 当前 D2D 精灵位图缓存条目数。 */
        public var d2dSpriteCacheCount(get, never):Int;
        inline function get_d2dSpriteCacheCount():Int return ABIRenderer.getSpriteTextureCount(rawHandle).toInt();

        /** 当前 GPU 精灵纹理缓存条目数。 */
        public var gpuSpriteCacheCount(get, never):Int;
        inline function get_gpuSpriteCacheCount():Int return ABIRenderer.getGpuSpriteTextureCount(rawHandle).toInt();

        public var spriteGpuBatchAvailable(get, never):Bool;
        inline function get_spriteGpuBatchAvailable():Bool return ABIRenderer.hasSpriteBatchPipeline(rawHandle);

        /** 批量管线初始化的 HRESULT（0 表示可用）。 */
        public var spriteBatchInitResult(get, never):Int;
        inline function get_spriteBatchInitResult():Int return ABIRenderer.getSpriteBatchInitResult(rawHandle);

        public var gpuSpriteDrawCallCount(get, never):cpp.UInt64;
        inline function get_gpuSpriteDrawCallCount():cpp.UInt64 return ABIRenderer.getGpuSpriteDrawCallCount(rawHandle);

        public var gpuSpriteCacheBytes(get, never):cpp.UInt64;
        inline function get_gpuSpriteCacheBytes():cpp.UInt64 return ABIRenderer.getGpuSpriteCacheBytes(rawHandle);

        public var gpuSpriteCacheHits(get, never):cpp.UInt64;
        inline function get_gpuSpriteCacheHits():cpp.UInt64 return ABIRenderer.getGpuSpriteCacheHits(rawHandle);

        public var gpuSpriteCacheMisses(get, never):cpp.UInt64;
        inline function get_gpuSpriteCacheMisses():cpp.UInt64 return ABIRenderer.getGpuSpriteCacheMisses(rawHandle);

        public var gpuSpriteCacheEvictions(get, never):cpp.UInt64;
        inline function get_gpuSpriteCacheEvictions():cpp.UInt64 return ABIRenderer.getGpuSpriteCacheEvictions(rawHandle);

        /** drawText 内部 TextLayout 缓存的本帧命中次数。 */
        public var textLayoutCacheHits(get, never):cpp.UInt64;
        inline function get_textLayoutCacheHits():cpp.UInt64 return ABIRenderer.getTextLayoutCacheHits(rawHandle);

        /** drawText 内部 TextLayout 缓存的本帧未命中次数。 */
        public var textLayoutCacheMisses(get, never):cpp.UInt64;
        inline function get_textLayoutCacheMisses():cpp.UInt64 return ABIRenderer.getTextLayoutCacheMisses(rawHandle);

    public function clearSpriteCache():Void {
        ABIRenderer.clearSpriteCache(rawHandle);
    }

    /** 只清理 D2D 精灵位图缓存（保留 GPU 纹理缓存）。 */
    public function clearD2DSpriteCache():Void {
        ABIRenderer.clearD2DSpriteCache(rawHandle);
    }

    /** 只清理 GPU 精灵纹理缓存（保留 D2D 位图缓存）。 */
    public function clearGpuSpriteCache():Void {
        ABIRenderer.clearGpuSpriteCache(rawHandle);
    }

    /**
     * 按 BitmapData storageID（`Sprite.textureStorageID`）显式释放对应精灵的
     * D2D / GPU 缓存条目；返回是否至少释放了一个条目。
     */
    public function releaseSpriteTexture(storageID:cpp.UInt64):Bool {
        return ABIRenderer.releaseSpriteTexture(rawHandle, storageID);
    }

    /** GPU 资源生命周期快照；`result >= 0` 表示有效。 */
    public var gpuResourceStats(get, never):ABIGpuResourceStats;

    inline function get_gpuResourceStats():ABIGpuResourceStats {
        return ABIRenderer.getGpuResourceStats(rawHandle);
    }

    /** 管线状态缓存统计；`result >= 0` 表示有效。 */
    public var pipelineStateCacheStats(get, never):ABIPipelineStateCacheStats;

    inline function get_pipelineStateCacheStats():ABIPipelineStateCacheStats {
        return ABIRenderer.getPipelineStateCacheStats(rawHandle);
    }

    /** 动态实例环形缓冲统计；`result >= 0` 表示有效。 */
    public var spriteInstanceRingStats(get, never):ABIDynamicInstanceRingBufferStats;

    inline function get_spriteInstanceRingStats():ABIDynamicInstanceRingBufferStats {
        return ABIRenderer.getSpriteInstanceRingStats(rawHandle);
    }

    /**
     * 绘制文字；`options` 用 `D2D1_DRAW_TEXT_OPTIONS`，`measuringMode` 用
     * `DWRITE_MEASURING_MODE` 数值。
     *
     * 原生侧会按「文本内容 + 格式 + 布局尺寸」缓存 `TextLayout`：
     * 重复绘制同一字符串时只做一次 UTF-8 -> UTF-16 转换与 DirectWrite 布局创建。
     * 非默认 `measuringMode` 仍走直接绘制路径。
     * 需要精确控制布局生命周期时可改用 {@link createTextLayout} + {@link drawTextLayout}。
     */
    public function drawText(text:String, format:TextFormat, brush:cpp.UInt64, left:Float, top:Float, right:Float,
            bottom:Float, options:Int = 0, measuringMode:Int = 0):Void {
        ABIRenderer.drawText(rawHandle, text, format.handle, left, top, right, bottom, brush, options, measuringMode);
    }

    public function drawTextLayout(layout:TextLayout, brush:cpp.UInt64, x:Float, y:Float, options:Int = 0):Void {
        ABIRenderer.drawTextLayout(rawHandle, x, y, layout.handle, brush, options);
    }

    /** 设置 D2D 仿射变换（2x2 矩阵 + 平移）。 */
    public function setTransform(m11:Float, m12:Float, m21:Float, m22:Float, dx:Float, dy:Float):Void {
        ABIRenderer.setTransform(rawHandle, m11, m12, m21, m22, dx, dy);
    }

    public function resetTransform():Void {
        ABIRenderer.resetTransform(rawHandle);
    }

    /** 使用相机（借用句柄）；传 0 等同于 `resetCamera`。 */
    public function setCamera(camera:cpp.UInt64):Bool {
        return ABIRenderer.setCamera(rawHandle, camera) >= 0;
    }

    public function resetCamera():Void {
        ABIRenderer.resetCamera(rawHandle);
    }

    public var isDrawing(get, never):Bool;

    inline function get_isDrawing():Bool {
        return ABIRenderer.isDrawing(rawHandle);
    }

    /** 释放原生资源；借用句柄不会真正释放。重复调用无副作用。 */
    public function destroy():Void {
        if (rawHandle.toInt() == 0) return;

        if (owned) ABIRenderer.destroy(rawHandle);
        rawHandle = 0;
    }
}
