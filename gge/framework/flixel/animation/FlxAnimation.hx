package gge.framework.flixel.animation;

/**
 * 单条动画（对应 HaxeFlixel 的 `FlxAnimation`）。
 *
 * `frames` 里存的是 `FlxSprite.frames` 的下标，`curFrame` 是动画内部的播放位置，
 * 真正的图集帧下标放在 `curIndex`，由 `FlxAnimationController` 写回精灵。
 */
class FlxAnimation {
    /** 所属控制器。 */
    public var parent(default, null):FlxAnimationController;

    /** 动画名；`FlxAnimationController.rename()` 会改写它。 */
    public var name(default, set):String;

    /** 帧下标列表（指向 `FlxSprite.frames`）。 */
    public var frames:Array<Int>;

    /** 每秒播放帧数；为 0 表示不播放（立即视为播放完毕）。 */
    public var frameRate(default, set):Float;

    /** 单帧时长（秒），由 `frameRate` 推导；帧自带 `duration` 时优先用帧的。 */
    public var frameDuration:Float = 0;

    /** 是否已经播放完毕（非循环动画到尾帧后为 true）。 */
    public var finished:Bool = true;

    public var paused:Bool = true;

    public var looped:Bool = true;

    /** 循环回跳点（跳过开头若干帧）。 */
    public var loopPoint:Int = 0;

    /** 是否倒序播放。 */
    public var reversed:Bool = false;

    /** 该动画是否整体水平 / 垂直翻转。 */
    public var flipX:Bool = false;

    public var flipY:Bool = false;

    /** 只影响这条动画的播放速度。 */
    public var timeScale:Float = 1.0;

    /** 当前播放位置（`frames` 的下标）。 */
    public var curFrame(default, set):Int = 0;

    /** 当前帧在 `FlxSprite.frames` 里的下标。 */
    public var curIndex(default, set):Int = 0;

    /** 当前动画在 $[0,1]$ 范围内的播放进度。 */
    public var progress(get, never):Float;

    inline function get_progress():Float {
        final count = numFrames;
        if (count <= 0) return 0;
        return Math.max(0, Math.min(1, (curFrame + 1) / count));
    }

    var _frameTimer:Float = 0;
    var _finishNotified:Bool = false;

    public function new(parent:FlxAnimationController, name:String, frames:Array<Int>, frameRate:Float = 0, looped:Bool = true,
            flipX:Bool = false, flipY:Bool = false) {
        this.parent = parent;
        this.name = name;
        this.frames = frames == null ? [] : frames;
        this.looped = looped;
        this.flipX = flipX;
        this.flipY = flipY;
        this.frameRate = frameRate;
    }

    public var numFrames(get, never):Int;

    inline function get_numFrames():Int {
        return frames == null ? 0 : frames.length;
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

    public function update(elapsed:Float):Void {
        if (finished || paused || !(elapsed > 0) || numFrames == 0) return;

        var duration = currentFrameDuration();
        if (!(duration > 0)) {
            finished = true;
            paused = true;
            notifyFinish();
            return;
        }

        _frameTimer += elapsed * (timeScale > 0 ? timeScale : 0);

        var guard = 0;
        while (_frameTimer >= duration && !finished && guard++ < 1024) {
            _frameTimer -= duration;

            if (reversed) {
                if (curFrame <= loopPoint && looped) {
                    curFrame = numFrames - 1;
                    if (parent != null) parent.fireLoopCallback(name);
                } else if (curFrame > 0) {
                    curFrame--;
                } else if (!looped) {
                    curFrame = 0;
                    finished = true;
                    paused = true;
                    notifyFinish();
                    break;
                }
            } else {
                if (curFrame >= numFrames - 1 && looped) {
                    curFrame = loopPoint < numFrames ? loopPoint : 0;
                    if (parent != null) parent.fireLoopCallback(name);
                } else if (curFrame < numFrames - 1) {
                    curFrame++;
                } else if (!looped) {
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
        final copy = new FlxAnimation(newParent, name, frames == null ? [] : frames.copy(), frameRate, looped, flipX, flipY);
        copy.frameDuration = frameDuration;
        copy.loopPoint = loopPoint;
        copy.reversed = reversed;
        copy.timeScale = timeScale;
        copy.finished = finished;
        copy.paused = paused;
        copy.curFrame = curFrame;
        copy.frameTimer = frameTimer;
        return copy;
    }

    public function destroy():Void {
        parent = null;
        frames = null;
        name = null;
    }

    // ------------------------------------------------------------ 内部

    function currentFrameDurationFor(startIndex:Int, isReversed:Bool, frame:Int):Float {
        var index = startIndex;
        if (frame >= 0) {
            index = frame > startIndex ? startIndex : frame;
            if (isReversed) index = startIndex - index;
        }
        if (frame < 0) index = 0;
        if (parent != null && frames != null && index >= 0 && index < frames.length) {
            final duration = parent.getFrameDuration(frames[index]);
            if (duration > 0) return duration;
        }
        return frameDuration;
    }

    function currentFrameDuration():Float {
        if (parent != null && frames != null && curFrame >= 0 && curFrame < frames.length) {
            final duration = parent.getFrameDuration(frames[curFrame]);
            if (duration > 0) return duration;
        }
        return frameDuration;
    }

    function notifyFinish():Void {
        if (_finishNotified || !finished) return;
        _finishNotified = true;
        if (parent != null) parent.fireFinishCallback(name);
    }

    function set_name(value:String):String {
        return name = value;
    }

    function set_frameRate(value:Float):Float {
        frameRate = Math.isFinite(value) && value > 0 ? value : 0;
        frameDuration = frameRate > 0 ? 1.0 / frameRate : 0;
        return frameRate;
    }

    function set_curFrame(value:Int):Int {
        final maxIndex = numFrames - 1;
        if (maxIndex < 0) {
            curFrame = 0;
            return value;
        }

        if (value < 0) {
            curFrame = 0;
        } else if (value > maxIndex) {
            curFrame = maxIndex;
        } else {
            curFrame = value;
        }

        curIndex = frames[curFrame];
        return curFrame;
    }

    function set_curIndex(value:Int):Int {
        curIndex = value;
        if (parent != null && parent._curAnim == this) parent.frameIndex = value;
        return value;
    }

    public function toString():String {
        return 'FlxAnimation($name, $numFrames frames @ $frameRate)';
    }
}
