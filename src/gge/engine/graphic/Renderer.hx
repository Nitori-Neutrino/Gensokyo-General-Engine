package gge.engine.graphic;

import gge.abi.ABIError;
import gge.abi.graphic.ABIRenderer;
import gge.abi.graphic.ABIRenderer.ABID2DTargetStats;
import gge.abi.graphic.ABIRenderer.ABIDeviceCapabilities;
import gge.abi.graphic.ABIRenderer.ABIDeviceState;
import gge.abi.graphic.ABIRenderer.ABIDynamicInstanceRingBufferStats;
import gge.abi.graphic.ABIRenderer.ABIFrameTimeStats;
import gge.abi.graphic.ABIRenderer.ABIGpuResourceStats;
import gge.abi.graphic.ABIRenderer.ABIGpuProfilerStats;
import gge.abi.graphic.ABIRenderer.ABIGpuUploadStats;
import gge.abi.graphic.ABIRenderer.ABIPipelineStateCacheStats;
import gge.abi.graphic.ABIRenderer.ABIPrimitiveRenderStats;
import gge.abi.graphic.ABIRenderer.ABISpriteCullingStats;
import gge.abi.graphic.ABIRenderer.ABITextureUploadPolicy;
import gge.abi.graphic.ABICom;
import gge.engine.internal.NativeHandle;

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
 * 所有权规则：
 * - `create()` 产生的 Owned 句柄在 `destroy()` 中同步释放（借用句柄只解绑不释放）；
 * - `createTextFormat` / `createTextLayout` 返回的 `TextFormat` / `TextLayout` 是独立的
 *   Owned COM 包装，由本渲染器登记跟踪：`deviceGeneration` 变化（设备丢失恢复 / 重新初始化）
 *   后旧包装会自动释放并失效（`isValid == false`），调用方必须重新创建；
 * - `createSolidColorBrush` 返回裸 COM 指针，由调用方用 `Renderer.releaseCom` 释放；
 * - 全部返回 HRESULT 的接口统一用 `ABIError.succeeded`（`>= 0`）转 Bool。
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
@:allow(gge.engine.graphic.TextFormat)
@:allow(gge.engine.graphic.TextLayout)
class Renderer extends NativeHandle implements GraphicsBackend {
    final spriteHandleBuffer:Array<cpp.UInt64> = [];

    // 由本渲染器创建的 COM 包装（TextFormat / TextLayout）跟踪：
    // 设备代次变化时旧设备代次的 COM 包装会被释放并置无效。
    var trackedTextFormats:Array<TextFormat> = [];
    var trackedTextLayouts:Array<TextLayout> = [];
    var trackedComGeneration:Int = -1;

    /** 当前由本渲染器跟踪的 COM 包装数量（TextFormat + TextLayout，诊断用）。 */
    public var comWrapperCount(get, never):Int;

    inline function get_comWrapperCount():Int {
        return trackedTextFormats.length + trackedTextLayouts.length;
    }

    /**
     * 比较设备代次：若自上次跟踪后发生变化，释放全部旧 COM 包装并让它们失效。
     * 在创建/使用文本包装前调用；跨 ABI 只读一次 generation。
     */
    function syncComWrappers():Void {
        if (rawHandle.toInt() == 0) return;

        final generation = ABIRenderer.rendererGetDeviceGeneration(rawHandle);
        if (generation == trackedComGeneration) return;

        trackedComGeneration = generation;
        invalidateTrackedComWrappers();
    }

    function invalidateTrackedComWrappers():Void {
        if (trackedTextLayouts.length > 0) {
            final layouts = trackedTextLayouts.copy();
            trackedTextLayouts.resize(0);
            for (layout in layouts) layout.invalidateStale();
        }
        if (trackedTextFormats.length > 0) {
            final formats = trackedTextFormats.copy();
            trackedTextFormats.resize(0);
            for (format in formats) format.invalidateStale();
        }
    }

    /**
     * 主动清理设备代次变化后遗留的旧 COM 包装（不创建新包装时也可手动调用）。
     *
     * @return 本次被失效的包装数量
     */
    public function releaseStaleComWrappers():Int {
        if (rawHandle.toInt() == 0) return 0;

        final generation = ABIRenderer.rendererGetDeviceGeneration(rawHandle);
        if (generation == trackedComGeneration) return 0;

        final count = trackedTextFormats.length + trackedTextLayouts.length;
        trackedComGeneration = generation;
        invalidateTrackedComWrappers();
        return count;
    }

    function untrackTextFormat(format:TextFormat):Void {
        final index = trackedTextFormats.indexOf(format);
        if (index >= 0) trackedTextFormats.splice(index, 1);
    }

    function untrackTextLayout(layout:TextLayout):Void {
        final index = trackedTextLayouts.indexOf(layout);
        if (index >= 0) trackedTextLayouts.splice(index, 1);
    }

    function new(handle:cpp.UInt64, owned:Bool) {
        super(handle, owned);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIRenderer.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIRenderer.destroy(handle);
    }

    override public function dispose():Void {
        if (disposed) return;

        invalidateTrackedComWrappers();
        trackedComGeneration = -1;
        super.dispose();
    }

    /**
     * 创建独立的渲染器对象（尚未初始化，需要 `init` / `initEx`）。
     */
    public static function create():Renderer {
        final handle = ABIRenderer.create();
        if (handle.toInt() == 0) throw NativeHandle.formatLastError('Renderer: 创建渲染器失败');

        return new Renderer(handle, true);
    }

    /**
     * 包装一个已存在的句柄。
     *
     * @param owned true 表示本对象负责释放（`destroy()` 会真正释放）
     */
    public static function borrow(handle:cpp.UInt64, owned:Bool = false):Renderer {
        if (handle.toInt() == 0 || !ABIRenderer.isValid(handle)) throw 'Renderer: 句柄无效';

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

    public var isInitialized(get, never):Bool;

    inline function get_isInitialized():Bool {
        if (disposed || rawHandle.toInt() == 0) return false;
        return ABIRenderer.isInitialized(rawHandle);
    }

    /** 默认参数（硬件驱动 + BGRA 支持）初始化；返回是否成功。 */
    public function init(hwnd:cpp.UInt64):Bool {
        if (handle.toInt() == 0 || hwnd.toInt() == 0) return false;
        final ok = recordResult(ABIRenderer.init(handle, hwnd));
        if (ok) syncComWrappers();
        return ok;
    }

    /**
     * 指定 D3D 驱动类型与设备标志初始化。
     *
     * @param driverType `D3D_DRIVER_TYPE` 数值（1 = HARDWARE，5 = WARP）
     * @param deviceFlags `D3D11_CREATE_DEVICE_*` 位掩码
     */
    public function initEx(hwnd:cpp.UInt64, driverType:Int = 1, deviceFlags:cpp.UInt32 = 0):Bool {
        if (handle.toInt() == 0 || hwnd.toInt() == 0) return false;
        final ok = recordResult(ABIRenderer.initEx(handle, hwnd, driverType, deviceFlags));
        if (ok) syncComWrappers();
        return ok;
    }

    /** 释放 D3D 资源但保留对象（借用句柄也可调用，不属于 destroy）。 */
    public function release():Void {
        if (disposed || rawHandle.toInt() == 0) return;
        ABIRenderer.release(rawHandle);
    }

    // ------------------------------------------------------------ 帧流程

    public function beginFrame():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.beginFrame(handle));
    }

    public function endFrame():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.endFrame(handle));
    }

    /** 用 `setClearColor` 设置的颜色清屏。 */
    public function clear():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.clear(handle));
    }

    public function clearWithColor(r:Float, g:Float, b:Float, a:Float = 1):Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.clearWithColor(handle, r, g, b, a));
    }

    public function clearRenderTarget(r:Float, g:Float, b:Float, a:Float = 1):Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.clearRenderTarget(handle, r, g, b, a));
    }

    public function clearDepthStencil(depth:Float = 1, stencil:Int = 0):Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.clearDepthStencil(handle, depth, stencil));
    }

    public function present(syncInterval:Int = 0, flags:cpp.UInt32 = 0):Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.present(handle, syncInterval, flags));
    }

    /** `endFrame()` 是否使用 vsync（默认开启）。 */
    public var vsync(get, set):Bool;

    inline function get_vsync():Bool {
        return handle.toInt() == 0 ? false : ABIRenderer.isVSyncEnabled(handle);
    }

    function set_vsync(value:Bool):Bool {
        if (handle.toInt() == 0) return false;
        ABIRenderer.setVSync(handle, value);
        return true;
    }

    public function setViewport(x:Float, y:Float, width:Float, height:Float):Bool {
        if (handle.toInt() == 0 || width <= 0 || height <= 0) return false;
        return recordResult(ABIRenderer.setViewport(handle, x, y, width, height));
    }

    public function resize(width:Int, height:Int):Bool {
        if (handle.toInt() == 0 || width <= 0 || height <= 0) return false;
        return recordResult(ABIRenderer.resize(handle, width, height));
    }

    /**
     * 尝试从交换链 Resize 失败（Lost）中恢复，或重试尚未完成的目标尺寸。
     * 正常帧循环中 `beginFrame()` 会自动调用，一般无需手动调用。
     */
    public function recover():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.swapchainRecover(swapchain));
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

    /** Resize 失败链的完整 HRESULT：目标尺寸错误 / 重建交换链结果 / 回滚结果。 */
    public var lastResizeTargetError(get, never):Int;
    inline function get_lastResizeTargetError():Int {
        return ABIRenderer.swapchainGetLastResizeTargetError(swapchain);
    }

    public var lastRecreateResult(get, never):Int;
    inline function get_lastRecreateResult():Int {
        return ABIRenderer.swapchainGetLastRecreateResult(swapchain);
    }

    public var lastRollbackResult(get, never):Int;
    inline function get_lastRollbackResult():Int {
        return ABIRenderer.swapchainGetLastRollbackResult(swapchain);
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
        if (handle.toInt() == 0) return false;
        final ok = recordResult(ABIRenderer.rendererRecoverDeviceLost(handle));
        if (ok) syncComWrappers();
        return ok;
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
        return handle.toInt() == 0 ? 0 : ABIRenderer.getSwapchain(handle);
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

    /** 设备能力（Feature Level / Tearing / 可等待交换链 / D3D11_1 / Compute Shader）。 */
    public var deviceCapabilities(get, never):ABIDeviceCapabilities;

    inline function get_deviceCapabilities():ABIDeviceCapabilities {
        return ABIRenderer.deviceGetCapabilities(deviceManager);
    }

    // ------------------------------------------------------------ Text

    public function initText():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.initText(handle));
    }

    /** 系统字体集合中是否存在指定族名（缺失字体回退用）。 */
    public function hasFontFamily(family:String):Bool {
        if (rawHandle.toInt() == 0 || family == null || family.length == 0) return false;
        return ABIRenderer.hasFontFamily(rawHandle, family) != 0;
    }

    /**
     * 创建文字格式；失败返回 null。
     * 返回的包装由本渲染器跟踪，设备代次变化时自动释放并失效。
     */
    public function createTextFormat(family:String, fontSizePx:Float, weight:Int = 400, style:Int = 0,
            stretch:Int = 5, locale:String = ''):Null<TextFormat> {
        if (handle.toInt() == 0 || family == null || family.length == 0 || !Math.isFinite(fontSizePx) || fontSizePx <= 0
            || weight < 0 || weight > 0xFFFF || style < 0 || style > 2 || stretch < 1 || stretch > 9) return null;
        syncComWrappers();

        final format = ABIRenderer.createTextFormat(handle, family, fontSizePx, weight, style, stretch, locale);
        if (format.toInt() == 0) {
            recordLastAbiError();
            return null;
        }

        final wrapper = new TextFormat(format);
        wrapper.owner = this;
        trackedTextFormats.push(wrapper);
        return wrapper;
    }

    /**
     * 创建文字布局；失败返回 null。
     * 返回的包装由本渲染器跟踪，设备代次变化时自动释放并失效。
     */
    public function createTextLayout(text:String, format:TextFormat, maxWidth:Float,
            maxHeight:Float):Null<TextLayout> {
        if (handle.toInt() == 0 || format == null || !Math.isFinite(maxWidth) || !Math.isFinite(maxHeight)
            || maxWidth < 0 || maxHeight < 0) return null;

        syncComWrappers();
        // format 可能因设备代次变化刚被失效。
        if (format.handle.toInt() == 0) return null;

        final layout = ABIRenderer.createTextLayout(handle, text == null ? '' : text, format.handle, maxWidth,
            maxHeight);
        if (layout.toInt() == 0) {
            recordLastAbiError();
            return null;
        }

        final wrapper = new TextLayout(layout);
        wrapper.owner = this;
        trackedTextLayouts.push(wrapper);
        return wrapper;
    }

    // ------------------------------------------------------------ Render2D

    public function clear2D(r:Float, g:Float, b:Float, a:Float = 1):Void {
        ABIRenderer.clear2D(rawHandle, r, g, b, a);
    }

    /** 创建纯色画笔，返回**拥有所有权**的 COM 指针，用完须 `Renderer.releaseCom`。 */
    public function createSolidColorBrush(r:Float, g:Float, b:Float, a:Float = 1):cpp.UInt64 {
        if (handle.toInt() == 0) return 0;
        final brush = ABIRenderer.createSolidColorBrush(handle, r, g, b, a);
        if (brush.toInt() == 0) recordLastAbiError();
        return brush;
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
        if (handle.toInt() == 0 || sprite.toInt() == 0) return false;
        return recordResult(ABIRenderer.drawSprite(handle, sprite));
    }

        /**
         * 通过 D3D11 instanced quad 顺序绘制 Sprite 数组；不可用时回退到 D2D。
         *
         * 只依赖引擎层 `NativeHandle` 句柄包装，不引入具体框架对象类型，
         * 渲染批次与帧内队列仍由框架层自行组织。
         */
        public function drawSprites<T:NativeHandle>(sprites:Array<T>):Bool {
            if (handle.toInt() == 0) return false;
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
            if (handle.toInt() == 0 || count < 0 || (count > 0 && sprites == null)) return false;
            if (count == 0) return true;
            return recordResult(ABIRenderer.drawSprites(handle, sprites, count));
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
            if (handle.toInt() == 0) return false;
            return recordResult(ABIRenderer.setSpriteInstanceCapacity(handle, cast capacity));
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

        /** 兼容接口：同时设置总预算与 D2D / GPU 子预算。 */
        public function setSpriteCacheBudget(bytes:Int):Void {
            if (bytes < 0) return;
            ABIRenderer.setSpriteCacheBudget(rawHandle, cast bytes);
        }

        /** 设置 D2D 精灵位图缓存预算（字节）。 */
        public function setD2DSpriteCacheBudget(bytes:Int):Void {
            if (bytes < 0) return;
            ABIRenderer.setD2DSpriteCacheBudget(rawHandle, cast bytes);
        }

        /** 设置 GPU 精灵纹理缓存预算（字节）。 */
        public function setGpuSpriteCacheBudget(bytes:Int):Void {
            if (bytes < 0) return;
            ABIRenderer.setGpuSpriteCacheBudget(rawHandle, cast bytes);
        }

        /** 设置 D2D + GPU 两套精灵纹理缓存的总预算（字节）。 */
        public function setSpriteCacheTotalBudget(bytes:Int):Void {
            if (bytes < 0) return;
            ABIRenderer.setSpriteCacheTotalBudget(rawHandle, cast bytes);
        }

        /** 兼容属性：当前精灵缓存总预算。 */
        public var spriteCacheBudget(get, never):cpp.UInt64;
        inline function get_spriteCacheBudget():cpp.UInt64 return ABIRenderer.getSpriteCacheBudget(rawHandle);

        public var d2dSpriteCacheBudget(get, never):cpp.UInt64;
        inline function get_d2dSpriteCacheBudget():cpp.UInt64 return ABIRenderer.getD2DSpriteCacheBudget(rawHandle);

        public var gpuSpriteCacheBudget(get, never):cpp.UInt64;
        inline function get_gpuSpriteCacheBudget():cpp.UInt64 return ABIRenderer.getGpuSpriteCacheBudget(rawHandle);

        public var spriteCacheTotalBudget(get, never):cpp.UInt64;
        inline function get_spriteCacheTotalBudget():cpp.UInt64 return ABIRenderer.getSpriteCacheTotalBudget(rawHandle);

        public var spriteCacheBytes(get, never):cpp.UInt64;
        inline function get_spriteCacheBytes():cpp.UInt64 return ABIRenderer.getSpriteCacheBytes(rawHandle);

        public var spriteCacheTotalBytes(get, never):cpp.UInt64;
        inline function get_spriteCacheTotalBytes():cpp.UInt64 return ABIRenderer.getTotalSpriteCacheBytes(rawHandle);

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

        /** 本帧 GPU 批次纹理切换次数（新 run 数量）。 */
        public var gpuSpriteTextureSwitchCount(get, never):cpp.UInt64;
        inline function get_gpuSpriteTextureSwitchCount():cpp.UInt64
            return ABIRenderer.getGpuSpriteTextureSwitchCount(rawHandle);

        /** 本帧批处理管线状态实际绑定次数。 */
        public var gpuSpritePipelineBindCount(get, never):cpp.UInt64;
        inline function get_gpuSpritePipelineBindCount():cpp.UInt64
            return ABIRenderer.getGpuSpritePipelineBindCount(rawHandle);

        /** 本帧批处理管线状态重复绑定跳过次数。 */
        public var gpuSpritePipelineBindSkipCount(get, never):cpp.UInt64;
        inline function get_gpuSpritePipelineBindSkipCount():cpp.UInt64
            return ABIRenderer.getGpuSpritePipelineBindSkipCount(rawHandle);

        /** 本帧材质状态（混合 / 采样器 / SRV）实际绑定次数。 */
        public var gpuSpriteMaterialBindCount(get, never):cpp.UInt64;
        inline function get_gpuSpriteMaterialBindCount():cpp.UInt64
            return ABIRenderer.getGpuSpriteMaterialBindCount(rawHandle);

        /** 本帧材质状态重复绑定跳过次数。 */
        public var gpuSpriteMaterialBindSkipCount(get, never):cpp.UInt64;
        inline function get_gpuSpriteMaterialBindSkipCount():cpp.UInt64
            return ABIRenderer.getGpuSpriteMaterialBindSkipCount(rawHandle);

        /** 本帧 DrawSprites CPU 批次构建累计耗时（毫秒）。 */
        public var gpuSpriteBatchBuildTimeMs(get, never):Float;
        inline function get_gpuSpriteBatchBuildTimeMs():Float
            return ABIRenderer.getGpuSpriteBatchBuildTimeMs(rawHandle);

        /** D2D 目标生命周期统计；`result >= 0` 表示有效。 */
        public var d2dTargetStats(get, never):ABID2DTargetStats;
        inline function get_d2dTargetStats():ABID2DTargetStats {
            return ABIRenderer.getD2DTargetStats(rawHandle);
        }

        /** 模拟 / 执行 D2D 目标丢失恢复（不标记 D3D11 设备丢失）。 */
        public function recoverD2DTarget():Bool {
            if (handle.toInt() == 0) return false;
            return recordResult(ABIRenderer.recoverD2DTarget(handle));
        }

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

        /** TextLayout 缓存容量驱逐次数 / 本帧命中率。 */
        public var textLayoutCacheEvictions(get, never):cpp.UInt64;
        inline function get_textLayoutCacheEvictions():cpp.UInt64
            return ABIRenderer.getTextLayoutCacheEvictions(rawHandle);

        public var textLayoutCacheHitRatio(get, never):Float;
        inline function get_textLayoutCacheHitRatio():Float
            return ABIRenderer.getTextLayoutCacheHitRatio(rawHandle);

        /** 字体资源代次与失效（字形 / 字体资源重载后调用）。 */
        public var fontResourceGeneration(get, never):cpp.UInt32;
        inline function get_fontResourceGeneration():cpp.UInt32
            return ABIRenderer.getFontResourceGeneration(rawHandle);

        public function invalidateFontResources():Void {
            ABIRenderer.invalidateFontResources(rawHandle);
        }

        /** 精灵缓存命中率 / 局部更新命中率（本帧窗口；0..1）。 */
        public var spriteCacheHitRatio(get, never):Float;
        inline function get_spriteCacheHitRatio():Float return ABIRenderer.getSpriteCacheHitRatio(rawHandle);

        public var gpuSpriteCacheHitRatio(get, never):Float;
        inline function get_gpuSpriteCacheHitRatio():Float return ABIRenderer.getGpuSpriteCacheHitRatio(rawHandle);

        public var spritePartialUpdateRate(get, never):Float;
        inline function get_spritePartialUpdateRate():Float return ABIRenderer.getSpritePartialUpdateRate(rawHandle);

        public var gpuSpritePartialUpdateRate(get, never):Float;
        inline function get_gpuSpritePartialUpdateRate():Float
            return ABIRenderer.getGpuSpritePartialUpdateRate(rawHandle);

        /** 本帧通过脏矩形历史完成的局部上传次数（D2D / GPU 路径）。 */
        public var spritePartialUploads(get, never):cpp.UInt64;
        inline function get_spritePartialUploads():cpp.UInt64
            return ABIRenderer.getSpritePartialUploads(rawHandle);

        public var gpuSpritePartialUploads(get, never):cpp.UInt64;
        inline function get_gpuSpritePartialUploads():cpp.UInt64
            return ABIRenderer.getGpuSpritePartialUploads(rawHandle);

        /** 平均单次纹理 / D2D 上传字节数（累计 / 本帧）。 */
        public var averageTextureUploadBytes(get, never):Float;
        inline function get_averageTextureUploadBytes():Float
            return ABIRenderer.getAverageTextureUploadBytes(rawHandle);

        public var frameAverageTextureUploadBytes(get, never):Float;
        inline function get_frameAverageTextureUploadBytes():Float
            return ABIRenderer.getFrameAverageTextureUploadBytes(rawHandle);

        public var averageD2DUploadBytes(get, never):Float;
        inline function get_averageD2DUploadBytes():Float return ABIRenderer.getAverageD2DUploadBytes(rawHandle);

        public var frameAverageD2DUploadBytes(get, never):Float;
        inline function get_frameAverageD2DUploadBytes():Float
            return ABIRenderer.getFrameAverageD2DUploadBytes(rawHandle);

        /** 本帧两套精灵缓存合计驱逐次数。 */
        public var totalSpriteCacheEvictions(get, never):cpp.UInt64;
        inline function get_totalSpriteCacheEvictions():cpp.UInt64
            return ABIRenderer.getTotalSpriteCacheEvictions(rawHandle);

        /** 纹理上传阈值策略提升为整张上传的本帧次数。 */
        public var spriteUploadPolicyBypassCount(get, never):cpp.UInt64;
        inline function get_spriteUploadPolicyBypassCount():cpp.UInt64
            return ABIRenderer.getSpriteUploadPolicyBypassCount(rawHandle);

        public var gpuSpriteUploadPolicyBypassCount(get, never):cpp.UInt64;
        inline function get_gpuSpriteUploadPolicyBypassCount():cpp.UInt64
            return ABIRenderer.getGpuSpriteUploadPolicyBypassCount(rawHandle);

        /** 本帧单精灵 D2D 路径实际 DrawBitmap 次数 / 两路径合计 Draw Call。 */
        public var spriteD2DDrawCallCount(get, never):cpp.UInt64;
        inline function get_spriteD2DDrawCallCount():cpp.UInt64
            return ABIRenderer.getSpriteD2DDrawCallCount(rawHandle);

        public var totalSpriteDrawCallCount(get, never):cpp.UInt64;
        inline function get_totalSpriteDrawCallCount():cpp.UInt64
            return ABIRenderer.getTotalSpriteDrawCallCount(rawHandle);

        /** 2D 图元子系统统计（Clear / 画刷 / 矩形 / 线段 / 椭圆 / 变换；每帧重置）。 */
        public var primitiveRenderStats(get, never):ABIPrimitiveRenderStats;
        inline function get_primitiveRenderStats():ABIPrimitiveRenderStats {
            return ABIRenderer.getPrimitiveRenderStats(rawHandle);
        }

        /** 纹理上传阈值策略：脏矩形数量过多或累计面积接近整张纹理时整张重传。 */
        public var textureUploadPolicy(get, never):ABITextureUploadPolicy;
        inline function get_textureUploadPolicy():ABITextureUploadPolicy {
            return ABIRenderer.getTextureUploadPolicy(rawHandle);
        }

        public function setTextureUploadPolicy(enabled:Bool, maxDirtyRegions:Int, maxDirtyAreaRatio:Float):Void {
            ABIRenderer.setTextureUploadPolicy(rawHandle, enabled, cast (maxDirtyRegions < 0 ? 0 : maxDirtyRegions),
                maxDirtyAreaRatio);
        }

        /** GPU 计时异步轮询统计；`result >= 0` 表示有效。 */
        public var gpuProfilerStats(get, never):ABIGpuProfilerStats;
        inline function get_gpuProfilerStats():ABIGpuProfilerStats {
            return ABIRenderer.getGpuProfilerStats(rawHandle);
        }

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
        if (rawHandle.toInt() == 0 || format == null || brush.toInt() == 0) return;

        syncComWrappers();
        if (format.handle.toInt() == 0) return;

        ABIRenderer.drawText(rawHandle, text == null ? '' : text, format.handle, left, top, right, bottom, brush,
            options, measuringMode);
    }

    public function drawTextLayout(layout:TextLayout, brush:cpp.UInt64, x:Float, y:Float, options:Int = 0):Void {
        if (rawHandle.toInt() == 0 || layout == null || brush.toInt() == 0) return;

        syncComWrappers();
        if (layout.handle.toInt() == 0) return;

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
        if (handle.toInt() == 0) return false;
        return recordResult(ABIRenderer.setCamera(handle, camera));
    }

    public function resetCamera():Void {
        ABIRenderer.resetCamera(rawHandle);
    }

    public var isDrawing(get, never):Bool;

    inline function get_isDrawing():Bool {
        return ABIRenderer.isDrawing(rawHandle);
    }

}
