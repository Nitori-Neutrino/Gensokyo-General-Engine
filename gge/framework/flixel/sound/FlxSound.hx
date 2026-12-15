package gge.framework.flixel.sound;

import gge.abi.win32.ABIAudio;
import gge.framework.flixel.FlxBasic;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.sound.FlxSoundManager.SoundClipEntry;
import gge.framework.flixel.tween.FlxTween;
import haxe.Resource;

using cpp.NativeArray;

/**
 * Flixel 声音对象（对应 HaxeFlixel 的 `FlxSound`）。
 *
 * ```haxe
 * final sound = FlxG.sound.play('assets/hit.wav', 0.8);
 * FlxG.sound.playMusic('assets/theme.wav', 1, true);
 * ```
 *
 * 时间单位与 HaxeFlixel 一致：`time` / `length` / `endTime` 都是**毫秒**。
 * 循环播放由原生混音器直接处理（无缝隙），因此循环声音不会触发 `onComplete`。
 */
class FlxSound extends FlxBasic {
    /** 加载时使用的路径；失败时为 null。 */
    public var name(default, null):String;

    /** 音量（0..1），会再乘以所属组与主音量。 */
    public var volume(get, set):Float;

    /** 声像：-1 全左、0 居中、1 全右。 */
    public var pan(get, set):Float;

    /** 是否循环播放。 */
    public var looped(default, set):Bool = false;

    /**
     * 循环回跳点（毫秒）：`looped == true` 时，播放到结尾后从此位置继续。
     * 对应 HaxeFlixel 的同名属性；`loop` 是它的别名。
     */
    public var loopTime(default, set):Float = 0;

    /** `loopTime` 的别名（毫秒）：循环时回到的位置。 */
    public var loop(get, set):Float;

    /** 播放结束后是否自动销毁。 */
    public var autoDestroy:Bool = false;

    /** 清理时是否保留（对应 HaxeFlixel 的同名属性）。 */
    public var persist:Bool = false;

    /** 音高倍率（1 = 原速）。G2E 的混音器暂无变速，这里只保存数值。 */
    public var pitch(get, set):Float;

    /** 非循环声音自然播放结束时回调。 */
    public var onComplete:Void->Void;

    /** 对应 HaxeFlixel 的 `_sound`：仅记录资源路径的 `Sound` 外壳。 */
    public var _sound(default, null):Dynamic;

    /** 所属声音组；由 `FlxSoundGroup.add()` 维护。 */
    @:allow(gge.framework.flixel.sound.FlxSoundGroup)
    public var group(default, null):FlxSoundGroup;

    /** 是否处于暂停状态。 */
    public var paused(get, never):Bool;

    /** 是否正在播放。 */
    public var playing(get, never):Bool;

    /** 播放位置（毫秒）；赋值会立即跳转。 */
    public var time(get, set):Float;

    /** 总时长（毫秒）；未加载时返回 0。 */
    public var length(get, never):Float;

    /** 播放到指定位置（毫秒）后停止；null / 0 表示自然结束。 */
    public var endTime:Null<Float> = null;

    /** 当前的淡入 / 淡出 tween。 */
    public var fadeTween(default, null):FlxTween;

    var _volume:Float = 1;
    var _pan:Float = 0;
    var _pitch:Float = 1;
    var _paused:Bool = false;
    var _started:Bool = false;
    var _finishedNotified:Bool = false;
    var _source:cpp.UInt64 = 0;
    var _clipEntry:SoundClipEntry;

    // 批量轮询结果：FlxSoundManager 每帧一次 ABI 填充，update() 不再逐声音调用。
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    var batchPolled:Bool = false;
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    var batchFinished:Bool = false;
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    var batchPositionMs:Float = 0;

    public function new() {
        super();
    }

    // ------------------------------------------------------------ 加载 / 播放

    /**
     * 加载 WAV 到本对象（不播放）。会释放之前加载的声音。
     *
     * @param volume 初始音量（0..1）
     * @param looped 是否循环
     * @param autoDestroy 结束后是否自动销毁
     * @param onComplete 非循环播放自然结束时的回调
     */
    public function load(path:String, ?volume:Float = 1, ?looped:Bool = false, ?autoDestroy:Bool = false,
            ?onComplete:Void->Void):FlxSound {
        cleanupSource();
        releaseClip();

        this.volume = volume;
        this.looped = looped;
        this.loopTime = 0;
        this.autoDestroy = autoDestroy;
        this.onComplete = onComplete;
        _started = false;
        _finishedNotified = false;
        _paused = false;
        endTime = null;
        name = null;
        _sound = null;

        if (path == null || path.length == 0) return this;

        final embeddedBytes = Resource.getBytes(path);
        final entry = embeddedBytes != null
            ? FlxG.sound.acquireEmbeddedClip(path, embeddedBytes)
            : FlxG.sound.acquireClip(path);
        if (entry == null) return this;

        _clipEntry = entry;
        _sound = path;
        name = path;
        exists = true;
        return this;
    }

    /**
     * 从 `FlxSoundAsset`（路径或 `Sound`）加载，语义同 HaxeFlixel 的 `loadEmbedded`。
     */
    public function loadEmbeddedString(Sound:Dynamic, ?Looped:Bool = false, ?AutoDestroy:Bool = false, ?OnComplete:Void->Void):FlxSound {
        return load(resolveSoundPath(Sound), 1, Looped, AutoDestroy, OnComplete);
    }

    public function loadEmbeddedBytes(bytes:haxe.io.Bytes, ?Looped:Bool = false, ?AutoDestroy:Bool = false, ?OnComplete:Void->Void):FlxSound {
        if(bytes == null || bytes.length == 0) return this;

        cleanupSource();
        releaseClip();

        final entry = FlxG.sound.acquireEmbeddedClip(null, bytes);
        if(entry == null) return this;

        _clipEntry = entry;
        _sound = bytes;
        name = null;
        exists = true;
        volume = 1;
        looped = Looped;
        loopTime = 0;
        autoDestroy = AutoDestroy;
        onComplete = OnComplete;
        _started = false;
        _finishedNotified = false;
        _paused = false;
        endTime = null;
        return this;
    }

    static function resolveSoundPath(sound:Dynamic):String {
        if (sound == null) return null;
        if (Std.isOfType(sound, String)) return cast sound;

        final path = Reflect.field(sound, 'path');
        if (path != null) return Std.string(path);
        final nativePath = Reflect.field(sound, '__path');
        return nativePath == null ? null : Std.string(nativePath);
    }

    /**
     * 开始 / 继续播放。
     *
     * @param forceRestart true 时从头开始
     * @param startTime 起始位置（毫秒）
     * @param endTime 停止位置（毫秒）；null 表示播放到结尾
     */
    public function play(forceRestart:Bool = false, startTime:Float = 0, ?endTime:Float):FlxSound {
        if (_clipEntry == null || destroyed) return this;
        if (!FlxG.sound.ensureAudio()) return this;

        this.endTime = endTime;

        if (_source.toInt() == 0) {
            _source = ABIAudio.createSource(_clipEntry.handle, effectiveVolume(), _pan, looped);
            if (_source.toInt() == 0) return this;
            ABIAudio.sourceSetLoopStart(_source, loopTime / 1000);
            ABIAudio.sourceSeek(_source, Math.max(0, startTime) / 1000);
        } else if (forceRestart) {
            ABIAudio.sourceStop(_source);
            ABIAudio.sourceSeek(_source, Math.max(0, startTime) / 1000);
        }

        if (_paused || !playing) {
            _paused = false;
            ABIAudio.sourcePlay(_source);
        }

        _started = true;
        _finishedNotified = false;
        FlxG.sound.addSound(this);
        return this;
    }

    /** 暂停播放；可用 `resume()` 继续。 */
    public function pause():FlxSound {
        if (_source.toInt() == 0 || !playing) return this;

        ABIAudio.sourcePause(_source);
        _paused = true;
        return this;
    }

    /** 从暂停位置继续播放。 */
    public function resume():FlxSound {
        if (_source.toInt() == 0) return this;

        ABIAudio.sourcePlay(_source);
        _paused = false;
        _started = true;
        _finishedNotified = false;
        return this;
    }

    /** 停止播放并回到开头；`autoDestroy == true` 时同时销毁。 */
    public function stop():FlxSound {
        if (_source.toInt() != 0) ABIAudio.sourceStop(_source);

        _paused = false;
        _started = false;
        _finishedNotified = true;

        if (autoDestroy && !destroyed) destroy();
        return this;
    }

    /** 音量淡出（单位：秒）。 */
    public function fadeOut(duration:Float = 1, ?to:Float = 0, ?onComplete:FlxTween->Void):FlxSound {
        if (fadeTween != null) fadeTween.cancel();
        fadeTween = FlxTween.num(volume, to, duration, {onComplete: onComplete}, value -> volume = value);
        return this;
    }

    /** 音量淡入（单位：秒）。 */
    public function fadeIn(duration:Float = 1, from:Float = 0, to:Float = 1, ?onComplete:FlxTween->Void):FlxSound {
        if (!playing) play();
        if (fadeTween != null) fadeTween.cancel();
        volume = from;
        fadeTween = FlxTween.num(from, to, duration, {onComplete: onComplete}, value -> volume = value);
        return this;
    }

    // ------------------------------------------------------------ 更新

    override public function update(elapsed:Float):Void {
        if (destroyed || _source.toInt() == 0 || _paused) {
            batchPolled = false;
            return;
        }

        // 管理器已经做过一次批量轮询：直接复用结果（含位置）。
        final polled = batchPolled;
        batchPolled = false;

        if (_started && !_finishedNotified) {
            final finished = polled ? batchFinished : ABIAudio.sourceConsumeFinished(_source);
            if (finished) {
                _finishedNotified = true;
                _started = false;
                finishPlayback();
                return;
            }
        }

        if (_started && endTime != null && endTime > 0) {
            final positionMs = polled ? batchPositionMs : time;
            if (positionMs >= endTime) {
                _finishedNotified = true;
                _started = false;
                ABIAudio.sourceStop(_source);
                finishPlayback();
            }
        }
    }

    function finishPlayback():Void {
        final callback = onComplete;
        if (callback != null) callback();

        if (autoDestroy && !destroyed) destroy();
    }

    /** 批量轮询用：当前播放源句柄（0 表示未创建）。 */
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    inline function batchSourceHandle():cpp.UInt64 {
        return _source;
    }

    // ------------------------------------------------------------ 属性

    inline function get_paused():Bool {
        return _paused;
    }

    inline function get_playing():Bool {
        return _source.toInt() != 0 && ABIAudio.sourceIsPlaying(_source);
    }

    inline function get_time():Float {
        return _source.toInt() == 0 ? 0 : ABIAudio.sourceGetPosition(_source) * 1000;
    }

    function set_time(value:Float):Float {
        if (_source.toInt() != 0) ABIAudio.sourceSeek(_source, Math.max(0, value) / 1000);
        return value;
    }

    inline function get_length():Float {
        return _clipEntry == null ? 0 : _clipEntry.duration;
    }

    inline function get_volume():Float {
        return _volume;
    }

    function set_volume(value:Float):Float {
        if (!Math.isFinite(value)) value = 1;
        _volume = Math.max(0, Math.min(1, value));
        updateVolume();
        return _volume;
    }

    inline function get_pan():Float {
        return _pan;
    }

    function set_pan(value:Float):Float {
        if (!Math.isFinite(value)) value = 0;
        _pan = Math.max(-1, Math.min(1, value));
        if (_source.toInt() != 0) ABIAudio.sourceSetPan(_source, _pan);
        return _pan;
    }

    function set_looped(value:Bool):Bool {
        looped = value;
        if (_source.toInt() != 0) ABIAudio.sourceSetLoop(_source, value);
        return value;
    }

    function set_loopTime(value:Float):Float {
        if (!Math.isFinite(value) || value < 0) value = 0;
        loopTime = value;
        if (_source.toInt() != 0) ABIAudio.sourceSetLoopStart(_source, value / 1000);
        return value;
    }

    inline function get_loop():Float {
        return loopTime;
    }

    inline function set_loop(value:Float):Float {
        return set_loopTime(value);
    }

    inline function get_pitch():Float {
        return _pitch;
    }

    function set_pitch(value:Float):Float {
        if (!Math.isFinite(value) || value <= 0) value = 1;
        _pitch = value;
        return _pitch;
    }

    /**
     * 释放原生播放源；`persist == false` 时同时销毁自身（对应 HaxeFlixel 的 `cleanup`）。
     */
    public function cleanup(?persist:Bool = true):Void {
        cleanupSource();
        _started = false;
        _finishedNotified = true;
        if (!persist && !destroyed) destroy();
    }

    /** 组音量变化后重新应用实际音量。 */
    @:allow(gge.framework.flixel.sound.FlxSoundGroup)
    function updateVolume():Void {
        if (_source.toInt() != 0) ABIAudio.sourceSetVolume(_source, effectiveVolume());
    }

    override public function getTweenProperty(name:String):Null<Float> {
        return switch (name) {
            case 'volume': volume;
            case 'pan': pan;
            case 'time': time;
            default: super.getTweenProperty(name);
        }
    }

    override public function setTweenProperty(name:String, value:Float):Bool {
        switch (name) {
            case 'volume': volume = value;
            case 'pan': pan = value;
            case 'time': time = value;
            default: return super.setTweenProperty(name, value);
        }
        return true;
    }

    inline function effectiveVolume():Float {
        return _volume * (group != null ? group.getVolume() : 1);
    }

    // ------------------------------------------------------------ 清理

    override public function destroy():Void {
        if (destroyed) return;

        if (fadeTween != null) {
            fadeTween.cancel();
            fadeTween = null;
        }

        cleanupSource();
        releaseClip();

        FlxG.sound.removeSound(this);
        if (group != null) {
            final parent = group;
            group = null;
            parent.onSoundDestroyed(this);
        }

        onComplete = null;
        name = null;
        super.destroy();
    }

    function cleanupSource():Void {
        if (_source.toInt() != 0) {
            ABIAudio.destroySource(_source);
            _source = 0;
        }
    }

    function releaseClip():Void {
        if (_clipEntry != null) {
            FlxG.sound.releaseClip(_clipEntry);
            _clipEntry = null;
        }
    }

    public function toString():String {
        return 'FlxSound(playing=$playing, time=$time, length=$length, volume=$volume)';
    }
}
