package gge.framework.flixel.animation;

import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.util.FlxPool;

/**
 * 精灵表帧（对应 HaxeFlixel 的 `FlxFrame`）。
 *
 * `x` / `y` / `width` / `height` 是纹理像素坐标下的区域；`offset` 是修剪后相对
 * 原点的偏移（Sparrow 图集里 `frameX` / `frameY` 的逆），`name` 用于
 * `animation.addByPrefix`。
 *
 * 帧对象支持池化复用：通过 {@link acquire} 获取、{@link release}（或 `destroy()`）
 * 归还；共享动画定义的帧下标数组不会复制 `FlxFrame`，同一帧集合里的帧对象由所有
 * 精灵共享。被多个帧集合引用的帧会标记为 `shared`，销毁时不会归还池中。
 */
class FlxFrame {
    /** 帧池默认容量。 */
    public static inline var DEFAULT_POOL_SIZE:Int = 512;

    static final framePool:FlxPool<FlxFrame> = new FlxPool<FlxFrame>(() -> new FlxFrame(), DEFAULT_POOL_SIZE);

    /** 帧池容量上限；0 表示不限制，调小会立即丢弃多余空闲对象。 */
    public static var poolCapacity(get, set):Int;

    static inline function get_poolCapacity():Int {
        return framePool.maxSize;
    }

    static function set_poolCapacity(value:Int):Int {
        framePool.maxSize = value;
        return framePool.maxSize;
    }

    /** 当前池中可复用的帧对象数量。 */
    public static var poolSize(get, never):Int;

    static inline function get_poolSize():Int {
        return framePool.poolSize;
    }

    /** 池命中复用次数。 */
    public static var poolReuseCount(get, never):Int;

    static inline function get_poolReuseCount():Int {
        return framePool.reuseCount;
    }

    /** 通过池工厂新建的帧对象数量（含初始化预分配）。 */
    public static var poolCreateCount(get, never):Int;

    static inline function get_poolCreateCount():Int {
        return framePool.createCount;
    }

    /** 成功归还到池中的次数。 */
    public static var poolReleaseCount(get, never):Int;

    static inline function get_poolReleaseCount():Int {
        return framePool.totalPuts;
    }

    /** 池满丢弃的归还次数。 */
    public static var poolDiscardCount(get, never):Int;

    static inline function get_poolDiscardCount():Int {
        return framePool.discardCount;
    }

    /** 重复归还被忽略的次数。 */
    public static var poolDuplicateReleaseCount(get, never):Int;

    static inline function get_poolDuplicateReleaseCount():Int {
        return framePool.duplicatePutCount;
    }

    /** 池内对象数量历史峰值。 */
    public static var poolPeakSize(get, never):Int;

    static inline function get_poolPeakSize():Int {
        return framePool.peakPoolSize;
    }

    public var x:Float;
    public var y:Float;
    public var width:Float;
    public var height:Float;

    /** 图集里的帧名；`loadGraphic(..., true, w, h)` 生成的网格帧为空。 */
    public var name:String = '';

    /** 相对精灵原点的偏移（修剪帧用它还原原始尺寸）。 */
    public var offset:FlxPoint = new FlxPoint();

    /** 未修剪的原始尺寸；没有修剪信息时等于 `width` x `height`。 */
    public var sourceSize:FlxPoint = new FlxPoint();

    /** 该帧在帧集合中的下标。 */
    public var index:Int = 0;

    /** 旋转角（度），仅旋转图集里非 0。 */
    public var angle:Float = 0;

    /** 是否水平 / 垂直翻转（仅记录，渲染不使用）。 */
    public var flipX:Bool = false;

    public var flipY:Bool = false;

    /** 帧持续时长（秒），仅图集 JSON 里带时长时有意义。 */
    public var duration:Float = 0;

    /** 是否被多个帧集合共享（共享帧不归还对象池，避免其他集合仍在使用时被复用）。 */
    public var shared(default, null):Bool = false;

    var _pooled:Bool = false;

    public function new(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0) {
        this.x = x;
        this.y = y;
        this.width = width;
        this.height = height;
        sourceSize.set(width, height);
    }

    /**
     * 从帧池取得一个帧对象并重置字段；池空时自动新建。
     * 生命周期的对称操作是 {@link release}（或 `destroy()`）。
     */
    public static function acquire(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0):FlxFrame {
        final frame = framePool.get();
        if (frame == null) return new FlxFrame(x, y, width, height);
        frame._pooled = false;
        frame.reset(x, y, width, height);
        return frame;
    }

    /**
     * 归还帧对象到帧池。
     *
     * @return 成功入池返回 true；null、重复归还或池满返回 false。
     */
    public static function release(frame:FlxFrame):Bool {
        if (frame == null) return false;
        if (frame._pooled) {
            // 让 FlxPool 记录重复归还统计，但不会重复入池。
            return framePool.put(frame);
        }
        frame.reset(0, 0, 0, 0);
        frame._pooled = true;
        final accepted = framePool.put(frame);
        if (!accepted) frame._pooled = false;
        return accepted;
    }

    /** 重置帧数据到默认状态（复用池对象时调用）。 */
    public function reset(x:Float = 0, y:Float = 0, width:Float = 0, height:Float = 0):FlxFrame {
        this.x = x;
        this.y = y;
        this.width = width;
        this.height = height;
        name = '';
        offset.set(0, 0);
        sourceSize.set(width, height);
        index = 0;
        angle = 0;
        flipX = false;
        flipY = false;
        duration = 0;
        shared = false;
        return this;
    }

    /** 复制另一个帧的数据（不复制对象本身，可配合池化复用目标对象）。 */
    public function copyFrom(source:FlxFrame):FlxFrame {
        if (source == null || source == this) return this;
        x = source.x;
        y = source.y;
        width = source.width;
        height = source.height;
        name = source.name;
        offset.set(source.offset.x, source.offset.y);
        sourceSize.set(source.sourceSize.x, source.sourceSize.y);
        index = source.index;
        angle = source.angle;
        flipX = source.flipX;
        flipY = source.flipY;
        duration = source.duration;
        shared = source.shared;
        return this;
    }

    /** 标记为共享帧（`FlxFramesCollection.addAtlas` 复用另一集合的帧对象时调用）。 */
    @:allow(gge.framework.flixel.graphic.frame)
    function markShared():Void {
        shared = true;
    }

    /** 是否已归还到帧池（诊断用）。 */
    public var pooled(get, never):Bool;

    inline function get_pooled():Bool {
        return _pooled;
    }

    public function setOffset(x:Float, y:Float):FlxFrame {
        offset.set(x, y);
        return this;
    }

    public function setSourceSize(width:Float, height:Float):FlxFrame {
        sourceSize.set(width, height);
        return this;
    }

    /** 销毁帧：归还帧池（重复调用安全；销毁后不要继续使用）。 */
    public function destroy():Void {
        release(this);
    }

    public static function resetPoolStats():Void {
        framePool.resetStats();
    }

    public function toString():String {
        return 'FlxFrame($name, $x, $y, ${width}x$height)';
    }
}