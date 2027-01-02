package gge.framework.flixel.animation;

/**
 * 共享的动画定义（Animation Definition）。
 *
 * 动画数据分为三层：
 * 1. **Animation Definition**：本类，描述"动画是什么"——帧下标列表、帧率、单帧时长、
 *    是否循环、整体翻转、循环回跳点。定义不可变共享，通过 {@link intern} 复用的
 *    相同内容只会保留一份帧下标数组，多个 Sprite 的动画状态指向同一实例。
 * 2. **Animation State**：{@link FlxAnimation}，保存每个精灵独立的播放位置、计时器、
 *    暂停/结束状态、倒放方向、时间缩放等；定义字段写入时会自动写时复制（COW）。
 * 3. **Current Frame**：`FlxAnimation.curFrame`（动画内序号）→ `curIndex`（帧集合下标）
 *    → `FlxSprite.frameIndex` / `FlxFrame`。
 *
 * 帧下标指向 `FlxSprite.frames`，因此定义只在同一帧集合布局下共享才有意义；默认按
 * 内容自动共享，帧集合不同但内容相同的动画也会复用定义（帧下标语义仍由各自精灵解析）。
 */
class FlxAnimationDefinition {
    static final registry:Map<String, FlxAnimationDefinition> = new Map();
    static var registryCount:Int = 0;

    /** 共享缓存上限；超过后清空注册表，已有存活定义不受影响。 */
    public static inline var MAX_REGISTRY_ENTRIES:Int = 4096;

    /** 共享缓存命中次数（相同定义被复用）。 */
    public static var cacheHits(default, null):Int = 0;
    /** 共享缓存未命中次数（新建定义）。 */
    public static var cacheMisses(default, null):Int = 0;
    /** 共享缓存清空次数。 */
    public static var cacheClears(default, null):Int = 0;

    /** 帧下标列表（指向 `FlxFramesCollection.frames`）。共享定义只读，不要原地修改。 */
    public var frames(default, null):Array<Int>;

    /** 每秒帧数；0 表示不推进。 */
    public var frameRate(default, null):Float;

    /** 单帧时长（秒）；通常等于 `1 / frameRate`，也可通过 `delay` 单独指定。 */
    public var frameDuration(default, null):Float;

    /** 是否循环播放。 */
    public var looped(default, null):Bool;

    /** 整条动画是否水平 / 垂直翻转。 */
    public var flipX(default, null):Bool;
    public var flipY(default, null):Bool;

    /** 循环回跳点（回到开头时跳过前 `loopPoint` 帧）。 */
    public var loopPoint(default, null):Int;

    /** 是否位于全局共享缓存（由 `intern()` 创建）。 */
    public var shared(default, null):Bool;

    /** 当前引用该定义的 `FlxAnimation` 状态数量。 */
    public var refCount(default, null):Int = 0;

    /** 内容签名；用于共享缓存键与序列化调试。 */
    public var key(default, null):String;

    /** 帧数量。 */
    public var numFrames(get, never):Int;

    inline function get_numFrames():Int {
        return frames == null ? 0 : frames.length;
    }

    /** 当前共享缓存中的定义数量。 */
    public static var registrySize(get, never):Int;

    static inline function get_registrySize():Int {
        return registryCount;
    }

    /**
     * 创建一个不进入共享缓存的独立定义。
     *
     * 日常使用优先走 `FlxAnimationController.add()` 或 {@link intern}；直接构造适合
     * 需要在多个精灵间手动传递同一个定义实例的场景。
     */
    public function new(frames:Array<Int> = null, frameRate:Float = 0, looped:Bool = true, flipX:Bool = false,
            flipY:Bool = false, loopPoint:Int = 0) {
        this.frames = frames == null ? [] : frames;
        this.frameRate = normalizeFrameRate(frameRate);
        this.frameDuration = this.frameRate > 0 ? 1.0 / this.frameRate : 0;
        this.looped = looped;
        this.flipX = flipX;
        this.flipY = flipY;
        this.loopPoint = loopPoint < 0 ? 0 : loopPoint;
        this.key = buildKey(this.frames, this.frameRate, this.looped, this.flipX, this.flipY, this.loopPoint);
        this.shared = false;
    }

    /**
     * 取得共享定义：内容相同（帧下标序列、帧率、循环、翻转、回跳点）时复用同一实例，
     * 因此相同动画的帧数组不会在每个 Sprite 上各复制一份。
     */
    public static function intern(frames:Array<Int>, frameRate:Float = 0, looped:Bool = true, flipX:Bool = false,
            flipY:Bool = false, loopPoint:Int = 0):FlxAnimationDefinition {
        final safeFrames = frames == null ? [] : frames;
        final rate = normalizeFrameRate(frameRate);
        final jump = loopPoint < 0 ? 0 : loopPoint;
        final key = buildKey(safeFrames, rate, looped, flipX, flipY, jump);

        final existing = registry.get(key);
        if (existing != null) {
            cacheHits++;
            return existing;
        }

        if (registryCount >= MAX_REGISTRY_ENTRIES) clearRegistry();
        cacheMisses++;
        // 只在缓存未命中时复制一次帧数组：既避免每个 Sprite 各存一份，也防止调用方
        // 之后原地修改传入数组时污染共享定义。
        final storedFrames = safeFrames.copy();
        final created = new FlxAnimationDefinition(storedFrames, rate, looped, flipX, flipY, jump);
        created.key = key;
        created.shared = true;
        registry.set(key, created);
        registryCount++;
        return created;
    }

    /** 清空共享注册表；仍被动画引用的旧定义继续有效，后续 `intern()` 会重新建表。 */
    public static function clearRegistry():Void {
        cacheClears++;
        registry.clear();
        registryCount = 0;
    }

    /** 重置共享命中 / 未命中 / 清空统计（不影响已注册定义）。 */
    public static function resetStats():Void {
        cacheHits = 0;
        cacheMisses = 0;
        cacheClears = 0;
    }

    /** 合法化帧率：有限正数，其余按 0 处理。 */
    public static inline function normalizeFrameRate(value:Float):Float {
        return Math.isFinite(value) && value > 0 ? value : 0;
    }

    /** 合法化单帧时长：有限正数，其余按 0 处理。 */
    public static inline function normalizeFrameDuration(value:Float):Float {
        return Math.isFinite(value) && value > 0 ? value : 0;
    }

    /**
     * 合法化播放时间缩放：
     * - 有限正数原样返回；
     * - 0 合法（冻结，不推进）；
     * - 负数 / NaN / Infinity 统一按 0 处理，不会出现反向播放或计时器污染。
     */
    public static inline function sanitizeTimeScale(value:Float):Float {
        return Math.isFinite(value) && value > 0 ? value : 0;
    }

    /** 取动画内第 `index` 帧对应的帧集合下标；越界时返回 0。 */
    public inline function getFrameAt(index:Int):Int {
        return index >= 0 && index < frames.length ? frames[index] : 0;
    }

    /** 增加引用计数（由 `FlxAnimation` 绑定定义时调用）。 */
    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function retain():Void {
        refCount++;
    }

    /** 减少引用计数；归零时从共享缓存移除（其他仍存活的引用不受影响）。 */
    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function release():Void {
        if (refCount > 0) refCount--;
        if (refCount == 0 && shared) {
            if (registry.get(key) == this) {
                registry.remove(key);
                if (registryCount > 0) registryCount--;
            }
        }
    }

    /** 写时复制：创建不注册共享缓存的私有副本；帧数组仍共享只读引用。 */
    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function copyPrivate():FlxAnimationDefinition {
        final copy = new FlxAnimationDefinition(frames, frameRate, looped, flipX, flipY, loopPoint);
        copy.frameDuration = frameDuration;
        return copy;
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function editFrames(value:Array<Int>):Void {
        frames = value == null ? [] : value;
        key = buildKey(frames, frameRate, looped, flipX, flipY, loopPoint);
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function editFrameRate(value:Float):Void {
        frameRate = normalizeFrameRate(value);
        frameDuration = frameRate > 0 ? 1.0 / frameRate : 0;
        key = buildKey(frames, frameRate, looped, flipX, flipY, loopPoint);
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function editFrameDuration(value:Float):Void {
        frameDuration = normalizeFrameDuration(value);
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function editLooped(value:Bool):Void {
        looped = value;
        key = buildKey(frames, frameRate, looped, flipX, flipY, loopPoint);
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function editFlipX(value:Bool):Void {
        flipX = value;
        key = buildKey(frames, frameRate, looped, flipX, flipY, loopPoint);
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function editFlipY(value:Bool):Void {
        flipY = value;
        key = buildKey(frames, frameRate, looped, flipX, flipY, loopPoint);
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function editLoopPoint(value:Int):Void {
        loopPoint = value < 0 ? 0 : value;
        key = buildKey(frames, frameRate, looped, flipX, flipY, loopPoint);
    }

    static function buildKey(frames:Array<Int>, frameRate:Float, looped:Bool, flipX:Bool, flipY:Bool,
            loopPoint:Int):String {
        final buffer = new StringBuf();
        buffer.add(Std.string(frameRate));
        buffer.add(looped ? 'L' : 'O');
        buffer.add(flipX ? '1' : '0');
        buffer.add(flipY ? '1' : '0');
        buffer.add('|');
        buffer.add(Std.string(loopPoint));
        buffer.add('|');
        if (frames != null) {
            for (index in 0...frames.length) {
                if (index > 0) buffer.add(',');
                buffer.add(Std.string(frames[index]));
            }
        }
        return buffer.toString();
    }

    public function toString():String {
        return 'FlxAnimationDefinition($numFrames frames @ $frameRate, loop=$looped, shared=$shared, refs=$refCount)';
    }
}
