package gge.framework.flixel.animation;

/**
 * 单条动画的运行时状态（Animation State；对应 HaxeFlixel 的 `FlxAnimation`）。
 *
 * 数据分为三层：
 * 1. **Animation Definition**（{@link FlxAnimationDefinition}）：帧下标列表、帧率、
 *    单帧时长、循环 / 翻转 / 回跳点等共享定义，多个 Sprite 的相同动画共用一份；
 * 2. **Animation State**（本类）：当前播放位置、帧计时器、暂停 / 结束状态、倒放方向、
 *    时间缩放等，每个控制器里的每条动画独立持有；
 * 3. **Current Frame**：`curFrame` 是动画内序号，`curIndex` 是对应
 *    `FlxSprite.frames` 的下标，由控制器写回精灵并解析为当前 `FlxFrame`。
 *
 * 定义字段（`frames` / `frameRate` / `frameDuration` / `looped` / `flipX` / `flipY` /
 * `loopPoint`）通过属性暴露；对其中任意一项赋值都会触发写时复制（COW），生成只属于
 * 本条动画的私有定义，不会影响其他共用同一共享定义的精灵。
 */
class FlxAnimation {
    /** 所属控制器。 */
    public var parent(default, null):FlxAnimationController;

    /** 动画名；`FlxAnimationController.rename()` 会改写它。 */
    public var name(default, set):String;

    /** 共享定义（只读引用）；修改定义请通过下方属性赋值触发写时复制。 */
    public var definition(default, null):FlxAnimationDefinition;

    /** 帧下标列表（指向 `FlxSprite.frames`）。 */
    public var frames(get, set):Array<Int>;

    /** 每秒播放帧数；为 0 表示不播放（立即视为播放完毕）。写入会触发写时复制。 */
    public var frameRate(get, set):Float;

    /** 单帧时长（秒）；帧自带 `duration` 时优先用帧的。写入会触发写时复制。 */
    public var frameDuration(get, set):Float;

    /** 是否已经播放完毕（非循环动画到尾帧后为 true）。 */
    public var finished:Bool = true;

    public var paused:Bool = true;

    /** 是否循环播放（定义字段）。写入会触发写时复制。 */
    public var looped(get, set):Bool;

    /** 循环回跳点（跳过开头若干帧；定义字段）。写入会触发写时复制。 */
    public var loopPoint(get, set):Int;

    /** 是否倒序播放。 */
    public var reversed:Bool = false;

    /** 该动画是否整体水平 / 垂直翻转（定义字段）。写入会触发写时复制。 */
    public var flipX(get, set):Bool;

    public var flipY(get, set):Bool;

    /**
     * 只影响这条动画的播放速度。
     *
     * 最终推进速度 = `FlxG.animationTimeScale * controller.timeScale * timeScale`。
     * 负值 / NaN / Infinity 统一按 0 处理（冻结，不倒退）；0 合法（冻结）。
     */
    public var timeScale(get, set):Float;

    /** 当前播放位置（`frames` 的下标）。 */
    public var curFrame(get, set):Int;

    /** 当前帧在 `FlxSprite.frames` 里的下标。 */
    public var curIndex(get, set):Int;

    /** 当前帧对应的 `FlxFrame`（只读解析结果；无帧时为 null）。 */
    public var currentFrame(get, never):FlxFrame;

    /** 本条动画每次自然播放完成时触发；重新 `play()` 后会重置。 */
    public var onFinish(get, never):FlxAnimationSignal;

    /** 当前动画在 $[0,1]$ 范围内的播放进度。 */
    public var progress(get, never):Float;

    inline function get_progress():Float {
        final count = numFrames;
        if (count <= 0) return 0;
        return Math.max(0, Math.min(1, (curFrame + 1) / count));
    }

    /** 本条动画累计触发完成事件（自然结束）的次数。 */
    public var finishCount(default, null):Int = 0;

    var _frameTimer:Float = 0;
    var _finishNotified:Bool = false;
    var _curFrame:Int = 0;
    var _curIndex:Int = 0;
    var _timeScale:Float = 1.0;
    var _onFinish:FlxAnimationSignal;

    public function new(parent:FlxAnimationController, name:String, frames:Array<Int>, frameRate:Float = 0, looped:Bool = true,
            flipX:Bool = false, flipY:Bool = false, definition:FlxAnimationDefinition = null) {
        this.parent = parent;
        this.name = name;

        if (definition != null) {
            bindDefinition(definition);
        } else {
            bindDefinition(FlxAnimationDefinition.intern(frames, frameRate, looped, flipX, flipY));
        }
    }

    public var numFrames(get, never):Int;

    inline function get_numFrames():Int {
        final def = definition;
        return def == null ? 0 : def.numFrames;
    }

    /** `numFrames` 的别名。 */
    public var length(get, never):Int;

    inline function get_length():Int {
        return numFrames;
    }

    /** 单帧已累计的播放时长（秒）。 */
    public var frameTimer(get, set):Float;

    inline function get_frameTimer():Float {
        return _frameTimer;
    }

    inline function set_frameTimer(value:Float):Float {
        _frameTimer = Math.isFinite(value) ? value : 0;
        return _frameTimer;
    }

    /** `frameDuration` 的别名（HaxeFlixel 早期版本叫 `delay`）。 */
    public var delay(get, set):Float;

    inline function get_delay():Float {
        return frameDuration;
    }

    inline function set_delay(value:Float):Float {
        frameDuration = Math.isFinite(value) && value > 0 ? value : 0;
        return frameDuration;
    }

    /**
     * 开始播放。
     *
     * @param force 即使已经在播放也从头开始
     * @param reversed 是否倒序
     * @param frame 起始位置；倒序时表示"从末尾数第几帧"；负数为随机帧
     */
    public function play(force:Bool = false, reversed:Bool = false, frame:Int = 0):Void {
        if (!force && !finished && this.reversed == reversed) {
            paused = false;
            return;
        }

        this.reversed = reversed;
        paused = false;
        _frameTimer = 0;
        _finishNotified = false;

        final maxIndex = numFrames - 1;
        if (maxIndex < 0) {
            curFrame = 0;
            finished = true;
            paused = true;
            return;
        }

        final duration = currentFrameDurationFor(maxIndex, reversed, frame);
        finished = !(duration > 0);

        if (frame < 0) {
            curFrame = Std.random(maxIndex + 1);
        } else {
            var start = frame > maxIndex ? maxIndex : frame;
            if (reversed) start = maxIndex - start;
            curFrame = start;
        }

        if (finished) notifyFinish();
    }

    public function restart():Void {
        play(true, reversed);
    }

    /** 停止播放（停在当前帧，保留 `finished` 状态）。 */
    public function stop():Void {
        finished = true;
        paused = true;
    }

    /** 停止并回到起始帧。 */
    public function reset():Void {
        stop();
        _finishNotified = false;
        curFrame = reversed ? numFrames - 1 : 0;
    }

    /** 停止并跳到末帧（倒序时跳到首帧）。 */
    public function finish():Void {
        stop();
        _finishNotified = false;
        curFrame = reversed ? 0 : numFrames - 1;
    }

    public function pause():Void {
        paused = true;
    }

    public function resume():Void {
        if (numFrames > 0) paused = false;
    }

    /** 反转播放方向；已完成时重新开始播放。 */
    public function reverse():Void {
        reversed = !reversed;
        if (finished) play(true, reversed);
    }

    /**
     * 推进动画。
     *
     * `elapsed` 是已经由 `FlxAnimationController` 乘过全局 `FlxG.animationTimeScale`
     * 与控制器 `timeScale` 的秒数；本方法再乘以本条动画自己的 `timeScale`。
     */
    public function update(elapsed:Float):Void {
        if (finished || paused || !(elapsed > 0) || numFrames == 0) return;

        // 时间缩放语义：elapsed 由控制器乘过 FlxG.animationTimeScale * controller.timeScale，
        // 这里再乘本条动画的 timeScale；非法值统一按 0（冻结）处理。
        final scale = FlxAnimationDefinition.sanitizeTimeScale(timeScale);
        if (!(scale > 0)) return;

        var duration = currentFrameDuration();
        if (!(duration > 0)) {
            finished = true;
            paused = true;
            notifyFinish();
            return;
        }

        _frameTimer += elapsed * scale;

        final count = numFrames;
        final looping = looped;
        final jumpPoint = loopPoint;
        var guard = 0;
        while (_frameTimer >= duration && !finished && guard++ < 1024) {
            _frameTimer -= duration;

            if (reversed) {
                if (curFrame <= jumpPoint && looping) {
                    curFrame = count - 1;
                    if (parent != null) parent.fireLoopCallback(name);
                } else if (curFrame > 0) {
                    curFrame = curFrame - 1;
                } else if (!looping) {
                    curFrame = 0;
                    finished = true;
                    paused = true;
                    notifyFinish();
                    break;
                }
            } else {
                if (curFrame >= count - 1 && looping) {
                    curFrame = jumpPoint < count ? jumpPoint : 0;
                    if (parent != null) parent.fireLoopCallback(name);
                } else if (curFrame < count - 1) {
                    curFrame = curFrame + 1;
                } else if (!looping) {
                    finished = true;
                    paused = true;
                    notifyFinish();
                    break;
                }
            }

            duration = currentFrameDuration();
            if (!(duration > 0)) {
                finished = true;
                paused = true;
                notifyFinish();
                break;
            }
        }

        if (_frameTimer > duration && duration > 0) _frameTimer = duration;
    }

    public function clone(newParent:FlxAnimationController):FlxAnimation {
        // 与源动画共享同一份定义（写时复制），不再复制 frames 数组。
        final copy = new FlxAnimation(newParent, name, definition == null ? [] : definition.frames, 0, true, false, false,
            definition);
        copy.reversed = reversed;
        copy.timeScale = _timeScale;
        copy.finished = finished;
        copy.paused = paused;
        copy._frameTimer = _frameTimer;
        copy._finishNotified = _finishNotified;
        copy._curFrame = _curFrame;
        copy._curIndex = _curIndex;
        copy.finishCount = finishCount;
        return copy;
    }

    public function destroy():Void {
        parent = null;
        releaseDefinition();
        name = null;
        _onFinish = null;
        _curFrame = 0;
        _curIndex = 0;
        _frameTimer = 0;
        _finishNotified = false;
        finished = true;
        paused = true;
    }

    // ------------------------------------------------------------ 内部

    function currentFrameDurationFor(startIndex:Int, isReversed:Bool, frame:Int):Float {
        var index = startIndex;
        if (frame >= 0) {
            index = frame > startIndex ? startIndex : frame;
            if (isReversed) index = startIndex - index;
        }
        if (frame < 0) index = 0;
        final def = definition;
        if (parent != null && def != null && index >= 0 && index < def.frames.length) {
            final duration = parent.getFrameDuration(def.frames[index]);
            if (duration > 0) return duration;
        }
        return def == null ? 0 : def.frameDuration;
    }

    function currentFrameDuration():Float {
        final def = definition;
        if (parent != null && def != null && _curFrame >= 0 && _curFrame < def.frames.length) {
            final duration = parent.getFrameDuration(def.frames[_curFrame]);
            if (duration > 0) return duration;
        }
        return def == null ? 0 : def.frameDuration;
    }

    function notifyFinish():Void {
        if (_finishNotified || !finished) return;
        _finishNotified = true;
        finishCount++;
        final signal = _onFinish;
        if (signal != null) signal.dispatch();
        if (parent != null) parent.fireFinishCallback(name);
    }

    function set_name(value:String):String {
        return name = value;
    }

    // ------------------------------------------------------------ 定义字段属性（COW）

    inline function get_frames():Array<Int> {
        final def = definition;
        return def == null ? null : def.frames;
    }

    function set_frames(value:Array<Int>):Array<Int> {
        final current = definition;
        if (current == null) return value;
        if (current.frames == value) return current.frames;
        final def = ensureWritableDefinition();
        if (def == null) return value;
        def.editFrames(value == null ? [] : value);
        final count = def.numFrames;
        if (count <= 0) {
            _curFrame = 0;
            curIndex = 0;
        } else {
            if (_curFrame >= count) _curFrame = count - 1;
            // 通过 setter 同步父控制器 / 精灵当前帧，避免帧表变更后精灵仍显示旧帧。
            curIndex = def.frames[_curFrame];
        }
        return def.frames;
    }

    inline function get_frameRate():Float {
        final def = definition;
        return def == null ? 0 : def.frameRate;
    }

    function set_frameRate(value:Float):Float {
        final normalized = FlxAnimationDefinition.normalizeFrameRate(value);
        final current = definition;
        if (current == null) return normalized;
        if (current.frameRate == normalized) return current.frameRate;
        final def = ensureWritableDefinition();
        if (def != null) def.editFrameRate(normalized);
        return get_frameRate();
    }

    inline function get_frameDuration():Float {
        final def = definition;
        return def == null ? 0 : def.frameDuration;
    }

    function set_frameDuration(value:Float):Float {
        final normalized = FlxAnimationDefinition.normalizeFrameDuration(value);
        final current = definition;
        if (current == null) return normalized;
        if (current.frameDuration == normalized) return current.frameDuration;
        final def = ensureWritableDefinition();
        if (def != null) def.editFrameDuration(normalized);
        return get_frameDuration();
    }

    inline function get_looped():Bool {
        final def = definition;
        return def == null ? true : def.looped;
    }

    function set_looped(value:Bool):Bool {
        final current = definition;
        if (current == null) return value;
        if (current.looped == value) return current.looped;
        final def = ensureWritableDefinition();
        if (def != null) def.editLooped(value);
        return get_looped();
    }

    inline function get_loopPoint():Int {
        final def = definition;
        return def == null ? 0 : def.loopPoint;
    }

    function set_loopPoint(value:Int):Int {
        final normalized = value < 0 ? 0 : value;
        final current = definition;
        if (current == null) return normalized;
        if (current.loopPoint == normalized) return current.loopPoint;
        final def = ensureWritableDefinition();
        if (def != null) def.editLoopPoint(normalized);
        return get_loopPoint();
    }

    inline function get_flipX():Bool {
        final def = definition;
        return def == null ? false : def.flipX;
    }

    function set_flipX(value:Bool):Bool {
        final current = definition;
        if (current == null) return value;
        if (current.flipX == value) return current.flipX;
        final def = ensureWritableDefinition();
        if (def != null) def.editFlipX(value);
        return get_flipX();
    }

    inline function get_flipY():Bool {
        final def = definition;
        return def == null ? false : def.flipY;
    }

    function set_flipY(value:Bool):Bool {
        final current = definition;
        if (current == null) return value;
        if (current.flipY == value) return current.flipY;
        final def = ensureWritableDefinition();
        if (def != null) def.editFlipY(value);
        return get_flipY();
    }

    inline function get_timeScale():Float {
        return _timeScale;
    }

    function set_timeScale(value:Float):Float {
        _timeScale = FlxAnimationDefinition.sanitizeTimeScale(value);
        return _timeScale;
    }

    inline function get_curFrame():Int {
        return _curFrame;
    }

    inline function get_curIndex():Int {
        return _curIndex;
    }

    function get_currentFrame():FlxFrame {
        return parent == null ? null : parent.resolveFrame(_curIndex);
    }

    function get_onFinish():FlxAnimationSignal {
        if (_onFinish == null) _onFinish = new FlxAnimationSignal();
        return _onFinish;
    }

    function set_curFrame(value:Int):Int {
        final def = definition;
        final count = def == null ? 0 : def.numFrames;
        if (count <= 0) {
            _curFrame = 0;
            _curIndex = 0;
            return value;
        }

        if (value < 0) {
            _curFrame = 0;
        } else if (value >= count) {
            _curFrame = count - 1;
        } else {
            _curFrame = value;
        }

        curIndex = def.frames[_curFrame];
        return _curFrame;
    }

    function set_curIndex(value:Int):Int {
        _curIndex = value;
        if (parent != null && parent._curAnim == this) parent.frameIndex = value;
        return _curIndex;
    }

    // ------------------------------------------------------------ 定义绑定 / 写时复制 / 恢复

    function bindDefinition(def:FlxAnimationDefinition):Void {
        if (definition == def) return;
        releaseDefinition();
        definition = def;
        if (def != null) def.retain();
    }

    function releaseDefinition():Void {
        final def = definition;
        definition = null;
        if (def != null) def.release();
    }

    function ensureWritableDefinition():FlxAnimationDefinition {
        final def = definition;
        if (def == null) return null;
        if (!def.shared && def.refCount <= 1) return def;
        final copy = def.copyPrivate();
        bindDefinition(copy);
        return copy;
    }

    @:allow(gge.framework.flixel.animation.FlxAnimationController)
    function getFinishNotified():Bool {
        return _finishNotified;
    }

    /**
     * 序列化恢复用：直接写入状态字段，不触发逐帧回调 / 完成事件。
     * 精灵当前帧由控制器在选定当前动画后统一写回，避免恢复多个动画时反复切帧。
     */
    @:allow(gge.framework.flixel.animation.FlxAnimationController)
    function restoreRuntimeState(curFrame:Int, frameTimer:Float, reversed:Bool, paused:Bool, finished:Bool,
            finishNotified:Bool, timeScale:Float):Void {
        final def = definition;
        final count = def == null ? 0 : def.numFrames;
        if (count <= 0) {
            _curFrame = 0;
            _curIndex = 0;
        } else {
            _curFrame = curFrame < 0 ? 0 : (curFrame >= count ? count - 1 : curFrame);
            _curIndex = def.frames[_curFrame];
        }
        _frameTimer = Math.isFinite(frameTimer) && frameTimer > 0 ? frameTimer : 0;
        this.reversed = reversed;
        this.paused = paused;
        this.finished = finished;
        _finishNotified = finishNotified;
        this.timeScale = timeScale;
    }

    public function toString():String {
        return 'FlxAnimation($name, $numFrames frames @ $frameRate)';
    }
}
