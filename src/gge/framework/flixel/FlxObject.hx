package gge.framework.flixel;

import gge.framework.flixel.math.FlxAxes;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.math.FlxRect;
import gge.framework.object.Object as NativeObject;
import gge.abi.object.ABIObject;

using cpp.NativeArray;

/**
 * 带 2D 变换的 Flixel 对象（对应 HaxeFlixel 的 `FlxObject`）。
 *
 * 变换数据保存在原生 `G2E::Object` 中（`x` / `y` / `width` / `height` / `angle`），
 * 读写通过 ABI 句柄缓存完成。`FlxSprite` 会把自己的原生 Sprite 传入本类，
 * 因此精灵的位置 / 尺寸与纹理共用同一份原生数据。
 *
 * 组合而非继承（3.4）：`nativeObject` 是 `gge.framework.object.Object` 句柄包装的成员，
 * 不是 C++ Object 的 Haxe 子类；FlxObject 自身继承的是纯 Haxe FlxBasic。
 */
class FlxObject extends FlxBasic {
    // 统一变换同步队列：位置 / 角度 / 尺寸合并为一次批量 ABI 调用。
    // 同一对象同一帧内无论修改多少次都只占一个槽位（后写覆盖前写）。
    static final pendingTransformHandles:Array<cpp.UInt64> = [];
    static final pendingTransformX:Array<cpp.Float32> = [];
    static final pendingTransformY:Array<cpp.Float32> = [];
    static final pendingTransformWidth:Array<cpp.Float32> = [];
    static final pendingTransformHeight:Array<cpp.Float32> = [];
    static final pendingTransformAngle:Array<cpp.Float32> = [];
    static final pendingTransformMasks:Array<cpp.UInt8> = [];
    static final pendingTransformObjects:Array<FlxObject> = [];

    static inline var TRANSFORM_X:Int = 1;
    static inline var TRANSFORM_Y:Int = 2;
    static inline var TRANSFORM_WIDTH:Int = 4;
    static inline var TRANSFORM_HEIGHT:Int = 8;
    static inline var TRANSFORM_ANGLE:Int = 16;

    /** 诊断：已提交的批量变换 ABI 调用次数与发送条目总数。 */
    public static var transformSyncCount(default, null):Int = 0;
    public static var transformEntryCount(default, null):Int = 0;

    /** 当前尚未写回原生的对象数量（同一对象的多次修改只占 1 项）。 */
    public static var pendingTransformCount(get, never):Int;

    static inline function get_pendingTransformCount():Int {
        return pendingTransformHandles.length;
    }

    /** 原生对象；FlxSprite 子类传入的是原生 Sprite（Sprite 继承 Object）。 */
    var nativeObject:NativeObject;
    var positionX:Float = 0;
    var positionY:Float = 0;
    var sizeWidth:Float = 0;
    var sizeHeight:Float = 0;
    var transformQueued:Bool = false;
    var transformQueueIndex:Int = -1;
    var angleDegrees:Float = 0;

    // 相机 / 窗口尺寸尚未就绪时（例如在 `Entry.run` 之前构造状态）
    // `screenCenter()` 先记下请求，等第一次 update 再应用。
    var pendingScreenCenterX:Bool = false;
    var pendingScreenCenterY:Bool = false;

    // ------------------------------------------------------------ 运动学

    /** 每秒位移（像素 / 秒）。 */
    public var velocity(default, null):FlxPoint = new FlxPoint();

    /** 每秒速度增量（像素 / 秒²）。 */
    public var acceleration(default, null):FlxPoint = new FlxPoint();

    /** 阻力：无加速度时每秒减速量。 */
    public var drag(default, null):FlxPoint = new FlxPoint();

    /** 各轴速度上限；0 表示不限。 */
    public var maxVelocity(default, null):FlxPoint = new FlxPoint(10000, 10000);

    /** 每秒角速度增量（度 / 秒）。 */
    public var angularVelocity:Float = 0;

    /** 每秒角加速度（度 / 秒²）。 */
    public var angularAcceleration:Float = 0;

    /** 角阻力：无角加速度时每秒减速量。 */
    public var angularDrag:Float = 0;

    /** 角速度上限；0 表示不限。 */
    public var maxAngular:Float = 10000;

    /** true 时碰撞分离不会移动该对象（例如地形）。 */
    public var immovable:Bool = false;

    /** 生命值；`hurt()` 降到 0 时调用 `kill()`。 */
    public var health:Float = 1;

    /** 内部使用：空间网格查询的去重标记（`FlxG.overlap` 大列表加速）。 */
    @:allow(gge.framework.flixel.FlxG)
    var gridQueryStamp:Int = 0;

    /** 摄像机滚动系数；0 固定在屏幕上，1 完全随相机滚动。 */
    public var scrollFactor(default, null):FlxPoint = new FlxPoint(1, 1);

    /** false 时不做运动学积分（Psych 用它冻结场景物件）。 */
    public var moves(get, set):Bool;

    var _moves:Bool = true;

    inline function get_moves():Bool {
        return _moves;
    }

    function set_moves(value:Bool):Bool {
        return _moves = value;
    }

    /**
     * @param width / height 传 0 表示稍后由纹理 / 子类设置。
     */
    public function new(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0, ?nativeObject:NativeObject) {
        super();
        this.nativeObject = nativeObject != null ? nativeObject : NativeObject.create();
        positionX = Math.isFinite(x) ? x : 0;
        positionY = Math.isFinite(y) ? y : 0;
        if (positionX != 0 || positionY != 0) queuePosition();
        if (width != 0 || height != 0) setSize(width, height);
    }

    /**
     * 原生对象句柄；销毁后为 0。
     *
     * 注意：不能叫 `handle`——Psych Engine 的 `PsychUISlider` 自己声明了名为
     * `handle` 的滑块柄字段，子类不能重复声明基类字段。
     */
    public var nativeHandle(get, never):cpp.UInt64;

    inline function get_nativeHandle():cpp.UInt64 {
        return nativeObject == null ? 0 : nativeObject.handle;
    }

    public var x(get, set):Float;

    inline function get_x():Float {
        return positionX;
    }

    function set_x(value:Float):Float {
        if (nativeObject != null && Math.isFinite(value) && positionX != value) {
            positionX = value;
            queuePosition();
        }
        return value;
    }

    public var y(get, set):Float;

    inline function get_y():Float {
        return positionY;
    }

    function set_y(value:Float):Float {
        if (nativeObject != null && Math.isFinite(value) && positionY != value) {
            positionY = value;
            queuePosition();
        }
        return value;
    }

    public var width(get, set):Float;

    function get_width():Float {
        return nativeObject == null ? 0 : sizeWidth;
    }

    function set_width(value:Float):Float {
        if (nativeObject != null && Math.isFinite(value) && value >= 0 && sizeWidth != value) {
            sizeWidth = value;
            queueNativeSize();
        }
        return value;
    }

    public var height(get, set):Float;

    function get_height():Float {
        return nativeObject == null ? 0 : sizeHeight;
    }

    function set_height(value:Float):Float {
        if (nativeObject != null && Math.isFinite(value) && value >= 0 && sizeHeight != value) {
            sizeHeight = value;
            queueNativeSize();
        }
        return value;
    }

    /** 角度（**度**，与 Flixel 一致；正值顺时针）。 */
    public var angle(get, set):Float;

    inline function get_angle():Float {
        return nativeObject == null ? 0 : angleDegrees;
    }

    function set_angle(value:Float):Float {
        if (nativeObject != null && Math.isFinite(value) && angleDegrees != value) {
            angleDegrees = value;
            queueAngle();
        }
        return value;
    }

    /** 原生接口使用的弧度角度。 */
    public var angleRadians(get, set):Float;

    inline function get_angleRadians():Float {
        return nativeObject == null ? 0 : angleDegrees * Math.PI / 180;
    }

    function set_angleRadians(value:Float):Float {
        if (nativeObject != null && Math.isFinite(value)) {
            final degrees = value * 180 / Math.PI;
            if (angleDegrees != degrees) {
                angleDegrees = degrees;
                queueAngle();
            }
        }
        return value;
    }

    public function setPosition(x:Float, y:Float):Void {
        if (nativeObject != null && Math.isFinite(x) && Math.isFinite(y) &&
            (positionX != x || positionY != y)) {
            positionX = x;
            positionY = y;
            queuePosition();
        }
    }

    /** 渲染偏移：原生对象绘制在 `x - getRenderOffsetX()` 处（`FlxSprite` 用 `offset` 覆写）。 */
    function getRenderOffsetX():Float return 0;

    function getRenderOffsetY():Float return 0;

    /** 返回当前对象在统一变换队列中的槽位，必要时追加一项。 */
    function ensureTransformQueueEntry():Int {
        if (transformQueued) return transformQueueIndex;
        transformQueued = true;
        transformQueueIndex = pendingTransformHandles.length;
        pendingTransformObjects.push(this);
        pendingTransformHandles.push(nativeObject.handle);
        pendingTransformX.push(0);
        pendingTransformY.push(0);
        pendingTransformWidth.push(0);
        pendingTransformHeight.push(0);
        pendingTransformAngle.push(0);
        pendingTransformMasks.push(0);
        return transformQueueIndex;
    }

    function queuePosition():Void {
        if (nativeObject == null) return;
        final index = ensureTransformQueueEntry();
        pendingTransformX[index] = positionX - getRenderOffsetX();
        pendingTransformY[index] = positionY - getRenderOffsetY();
        final mask:Int = pendingTransformMasks[index];
        pendingTransformMasks[index] = mask | TRANSFORM_X | TRANSFORM_Y;
    }

    /** 记录原生尺寸（宽高）变化；子类可覆写为各自的尺寸来源（FlxSprite 为帧内容尺寸）。 */
    function queueNativeSize():Void {
        if (nativeObject == null) return;
        queueNativeSizeValues(sizeWidth, sizeHeight);
    }

    /** 把一个明确的原生尺寸写入统一变换队列。 */
    function queueNativeSizeValues(width:Float, height:Float):Void {
        if (nativeObject == null) return;
        final index = ensureTransformQueueEntry();
        pendingTransformWidth[index] = width;
        pendingTransformHeight[index] = height;
        final mask:Int = pendingTransformMasks[index];
        pendingTransformMasks[index] = mask | TRANSFORM_WIDTH | TRANSFORM_HEIGHT;
    }

    /**
     * 帧末统一写回待同步的位置 / 角度 / 尺寸。
     *
     * 三项合并为一次 `abiObjectSetTransformsMany` 批量 ABI 调用，队列为空时零调用。
     * 由 `FlxGame.renderFrame` / `FlxG.flushSpriteBatch` 触发。
     */
    @:allow(gge.framework.flixel.FlxGame)
    @:allow(gge.framework.flixel.FlxG)
    static function syncPendingPositions():Void {
        final count = pendingTransformHandles.length;
        if (count == 0) return;

        ABIObject.setTransformsMany(
            pendingTransformHandles.address(0),
            pendingTransformX.address(0),
            pendingTransformY.address(0),
            pendingTransformWidth.address(0),
            pendingTransformHeight.address(0),
            pendingTransformAngle.address(0),
            pendingTransformMasks.address(0),
            count);
        transformSyncCount++;
        transformEntryCount += count;

        for (index in 0...count) {
            final object = pendingTransformObjects[index];
            if (object != null) {
                object.transformQueued = false;
                object.transformQueueIndex = -1;
            }
        }
        pendingTransformObjects.resize(0);
        pendingTransformHandles.resize(0);
        pendingTransformX.resize(0);
        pendingTransformY.resize(0);
        pendingTransformWidth.resize(0);
        pendingTransformHeight.resize(0);
        pendingTransformAngle.resize(0);
        pendingTransformMasks.resize(0);
    }

    function queueAngle():Void {
        if (nativeObject == null) return;
        final index = ensureTransformQueueEntry();
        pendingTransformAngle[index] = angleDegrees * Math.PI / 180;
        final mask:Int = pendingTransformMasks[index];
        pendingTransformMasks[index] = mask | TRANSFORM_ANGLE;
    }

    public function setSize(width:Float, height:Float):Void {
        if (nativeObject != null && Math.isFinite(width) && Math.isFinite(height) && width >= 0 && height >= 0 &&
            (sizeWidth != width || sizeHeight != height)) {
            sizeWidth = width;
            sizeHeight = height;
            queueNativeSize();
        }
    }

    // ------------------------------------------------------------ 运动学 / 碰撞

    /** Flixel 风格的运动更新：加速度 -> 速度 -> 阻力 -> 限速 -> 位移。 */
    override public function update(elapsed:Float):Void {
        applyPendingScreenCenter();
        updateMotion(elapsed);
        super.update(elapsed);
    }

    public function updateMotion(elapsed:Float):Void {
        if (nativeObject == null || !(elapsed > 0) || !_moves) return;

        if (angularVelocity != 0 || angularAcceleration != 0) {
            angularVelocity = computeVelocity(angularVelocity, angularAcceleration, angularDrag, maxAngular, elapsed);
            if (angularVelocity != 0) angle += angularVelocity * elapsed;
        }

        if (velocity.x == 0 && velocity.y == 0 && acceleration.x == 0 && acceleration.y == 0) return;

        velocity.x = computeVelocity(velocity.x, acceleration.x, drag.x, maxVelocity.x, elapsed);
        velocity.y = computeVelocity(velocity.y, acceleration.y, drag.y, maxVelocity.y, elapsed);

        if (velocity.x != 0 || velocity.y != 0) {
            setPosition(x + velocity.x * elapsed, y + velocity.y * elapsed);
        }
    }

    static function computeVelocity(value:Float, acceleration:Float, drag:Float, maxVelocity:Float,
            elapsed:Float):Float {
        if (!Math.isFinite(value)) value = 0;
        if (!Math.isFinite(acceleration)) acceleration = 0;
        if (!Math.isFinite(drag)) drag = 0;
        if (!Math.isFinite(maxVelocity)) maxVelocity = 0;
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;

        if (acceleration != 0 && elapsed > 0) {
            value += acceleration * elapsed;
        } else if (drag != 0 && elapsed > 0) {
            final delta = Math.abs(drag) * elapsed;
            if (value > 0) {
                value = Math.max(0, value - delta);
            } else if (value < 0) {
                value = Math.min(0, value + delta);
            }
        }

        if (maxVelocity > 0) value = Math.max(-maxVelocity, Math.min(maxVelocity, value));
        return Math.isFinite(value) ? value : 0;
    }

    /** 轴对齐包围盒重叠检测（世界坐标）。 */
    public function overlaps(other:FlxObject):Bool {
        if (other == null || !alive || !other.alive) return false;

        return boundsOverlap(x, y, width, height, other.x, other.y, other.width, other.height);
    }

    static function boundsOverlap(ax:Float, ay:Float, aw:Float, ah:Float, bx:Float, by:Float, bw:Float,
            bh:Float):Bool {
        return ax < bx + bw && ax + aw > bx && ay < by + bh && ay + ah > by;
    }

    /** 重置位置与运动状态（对应 HaxeFlixel 的 `reset`）。 */
    public function reset(x:Float, y:Float):Void {
        setPosition(x, y);
        velocity.zero();
        acceleration.zero();
        drag.zero();
        angle = 0;
        angularVelocity = 0;
        angularAcceleration = 0;
        angularDrag = 0;
        revive();
    }

    override public function getTweenProperty(name:String):Null<Float> {
        return switch (name) {
            case 'x': x;
            case 'y': y;
            case 'width': width;
            case 'height': height;
            case 'angle': angle;
            case 'angleRadians': angleRadians;
            default: super.getTweenProperty(name);
        }
    }

    override public function setTweenProperty(name:String, value:Float):Bool {
        switch (name) {
            case 'x': x = value;
            case 'y': y = value;
            case 'width': width = value;
            case 'height': height = value;
            case 'angle': angle = value;
            case 'angleRadians': angleRadians = value;
            default: return super.setTweenProperty(name, value);
        }
        return true;
    }

    /** 扣血；生命值降到 0 时 `kill()`。 */
    public function hurt(damage:Float):Void {
        if (!(damage > 0) || !alive) return;

        health -= damage;
        if (health <= 0) {
            health = 0;
            kill();
        }
    }

    /** 恢复生命值（不会超过 `maxHealth` 的语义由调用方保证）。 */
    public function heal(amount:Float):Void {
        if (!(amount > 0)) return;

        health += amount;
    }

    // ------------------------------------------------------------ 几何辅助

    /** 把对象居中到相机视野（对应 HaxeFlixel 的 `screenCenter`）。 */
    public function screenCenter(?axes:FlxAxes):Void {
        if (axes == null) axes = FlxAxes.XY;

        if (!applyScreenCenter(axes.x, axes.y)) {
            // 相机还没创建（例如状态在 `Entry.run` 之前构造），窗口尺寸也是 0，
            // 先挂起请求，等相机 / 窗口就绪后的第一次 update 再居中。
            if (axes.x) pendingScreenCenterX = true;
            if (axes.y) pendingScreenCenterY = true;
        }
    }

    /**
     * 立即应用居中；视口尺寸未知时返回 false。
     *
     * 优先使用对象所属相机的视口尺寸；相机缺失或尺寸为 0 时回退到
     * `FlxG.width/height`（窗口逻辑分辨率）。
     */
    function applyScreenCenter(centerX:Bool, centerY:Bool):Bool {
        final camera = this.camera;
        final viewWidth = camera != null && camera.width > 0 ? camera.width : FlxG.width;
        final viewHeight = camera != null && camera.height > 0 ? camera.height : FlxG.height;

        if((centerX && !(viewWidth > 0)) || (centerY && !(viewHeight > 0))) return false;

        if(centerX) x = (viewWidth - width) * 0.5;
        if(centerY) y = (viewHeight - height) * 0.5;
        return true;
    }

    /** 应用挂起的 `screenCenter()` 请求（视口就绪后由 update 调用）。 */
    function applyPendingScreenCenter():Void {
        if (!pendingScreenCenterX && !pendingScreenCenterY) return;

        if (applyScreenCenter(pendingScreenCenterX, pendingScreenCenterY)) {
            pendingScreenCenterX = false;
            pendingScreenCenterY = false;
        }
    }

    /** 中心点（世界坐标）；传入 `point` 时复用该对象。 */
    public function getMidpoint(?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();
        return point.set(x + width * 0.5, y + height * 0.5);
    }

    /** 图形中心点；`FlxObject` 没有图形，与 `getMidpoint` 等价。 */
    public function getGraphicMidpoint(?point:FlxPoint):FlxPoint {
        return getMidpoint(point);
    }

    /** 中心点相对左上角的偏移（`FlxObject` 恒为尺寸的一半）。 */
    public function centerOffsets(?point:FlxPoint):FlxPoint {
        if (point == null) point = new FlxPoint();
        return point.set(width * 0.5, height * 0.5);
    }

    /** 当前位置；返回新对象（HaxeFlixel 的 `getPosition`）。 */
    public function getPosition(?result:FlxPoint):FlxPoint {
        if (result == null) result = new FlxPoint();
        return result.set(x, y);
    }

    /** 世界坐标 -> 屏幕坐标（受相机滚动 / 缩放影响）。 */
    public function getScreenPosition(?result:FlxPoint, ?camera:FlxCamera):FlxPoint {
        if (camera == null) camera = this.camera;
        if (camera == null) return result != null ? result.set(x, y) : new FlxPoint(x, y);
        return camera.worldToScreen(x, y, result);
    }

    /** 屏幕空间包围盒。 */
    public function getScreenBounds(?newRect:FlxRect, ?camera:FlxCamera):FlxRect {
        if (newRect == null) newRect = new FlxRect();
        if (camera == null) camera = this.camera;
        if (camera == null) return newRect.set(x, y, width, height);

        final zoom = (Math.isFinite(camera.zoom) && camera.zoom > 0) ? camera.zoom : 1;
        final sfx = scrollFactor == null ? 1 : scrollFactor.x;
        final sfy = scrollFactor == null ? 1 : scrollFactor.y;
        return newRect.set((x - camera.scroll.x * sfx) * zoom, (y - camera.scroll.y * sfy) * zoom,
            width * zoom, height * zoom);
    }

    /** 对象是否与相机视野相交。 */
    public function isOnScreen(?camera:FlxCamera):Bool {
        if (camera == null) camera = this.camera;
        if (camera == null) return exists;

        final zoom = (Math.isFinite(camera.zoom) && camera.zoom > 0) ? camera.zoom : 1;
        final sfx = scrollFactor == null ? 1 : scrollFactor.x;
        final sfy = scrollFactor == null ? 1 : scrollFactor.y;
        final screenX = (x - camera.scroll.x * sfx) * zoom;
        final screenY = (y - camera.scroll.y * sfy) * zoom;
        return boundsOverlap(screenX, screenY, width * zoom, height * zoom, 0, 0, camera.width, camera.height);
    }

    override public function destroy():Void {
        if (destroyed) return;

        syncPendingPositions();
        final native = nativeObject;
        nativeObject = null;
        if (native != null) native.destroy();

        super.destroy();
    }
}
