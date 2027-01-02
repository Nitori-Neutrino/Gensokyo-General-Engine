package gge.framework.flixel.sound;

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
 * FlxG.sound.playMusic('assets/theme.ogg', 1, true);
 * ```
 *
 * 支持 WAV 与 Ogg Vorbis，按文件头自动识别。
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

    /** 是否已经创建了原生播放源（创建失败时为 false）。 */
    public var hasSource(get, never):Bool;

    inline function get_hasSource():Bool {
        return _playback.hasSource;
    }

    /** 底层原生播放源适配器（只读诊断；游戏逻辑应操作 FlxSound 状态）。 */
    public var nativePlayback(get, never):FlxSoundPlayback;

    inline function get_nativePlayback():FlxSoundPlayback {
        return _playback;
    }

    /** 是否正在声音管理器的播放队列中等待设备或播放源可用。 */
    public var queued(get, never):Bool;

    inline function get_queued():Bool {
        return _queued;
    }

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

    /** 已完成次数（自然播放结束或到达 endTime；手动 stop 不计）。 */
    public var completeCount(default, null):Int = 0;

    /** 是否已自然播放完成（重播后复位）。 */
    public var completed(get, never):Bool;

    /** 是否已经完成过至少一次自然播放。 */
    public var hasCompleted(get, never):Bool;

    /** 已注册的完成事件监听数量。 */
    public var completeListenerCount(get, never):Int;

    var _completeListeners:Array<Void->Void>;
    var _completeScratch:Array<Void->Void>;

    var _volume:Float = 1;
    var _pan:Float = 0;
    var _pitch:Float = 1;
    var _paused:Bool = false;
    var _started:Bool = false;
    var _finishedNotified:Bool = false;
    var _lastCompletedPlayback:Bool = false;
    final _playback:FlxSoundPlayback = new FlxSoundPlayback();
    var _clipEntry:SoundClipEntry;
    // 记录分配该 SoundClipEntry 引用计数的管理器，确保释放时归还原管理器
    // （即使这是独立 new 的 FlxSound 或 FlxG.sound 已被替换）。
    var _clipManager:FlxSoundManager;
    var _lastPositionMs:Float = 0;
    // 尚未创建原生源时通过 time 写入的目标位置（毫秒），播放时使用。
    var _pendingSeekMs:Float = 0;
    // 播放失败（设备不可用 / 源上限）后进入 FlxSoundManager 播放队列。
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    var _queued:Bool = false;
    // 所属管理器；独立 new 的 FlxSound 回退到全局 FlxG.sound。
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    var _manager:FlxSoundManager;

    /** 由 FlxSoundManager 创建并允许回收进实例池。 */
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    var _poolable:Bool = false;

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

    inline function resolveManager():FlxSoundManager {
        return _manager != null ? _manager : FlxG.sound;
    }

    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    function attachManager(value:FlxSoundManager):Void {
        _manager = value;
    }

    static inline function normalizeTime(value:Float, fallback:Float = 0):Float {
        if (!Math.isFinite(value)) return fallback;
        return Math.max(0, value);
    }

    static inline function normalizeEndTime(value:Null<Float>):Null<Float> {
        return value != null && Math.isFinite(value) && value > 0 ? value : null;
    }

    // ------------------------------------------------------------ 加载 / 播放

    /**
     * 加载音频（WAV / OGG）到本对象（不播放）。会释放之前加载的声音。
     *
     * @param path 文件路径、内嵌资源名或带 path / __path 的声音资源
     * @param volume 初始音量（0..1）
     * @param looped 是否循环
     * @param autoDestroy 结束后是否自动销毁
     * @param onComplete 非循环播放自然结束时的回调
     */
    public function load(path:Dynamic, ?volume:Float = 1, ?looped:Bool = false, ?autoDestroy:Bool = false,
            ?onComplete:Void->Void):FlxSound {
        final manager = resolveManager();
        if (manager != null) manager.cancelQueuedPlayback(this);
        cleanupSource();
        releaseClip();
        stopFade();

        this.volume = volume != null ? volume : 1;
        this.looped = looped;
        this.loopTime = 0;
        this.autoDestroy = autoDestroy;
        this.onComplete = onComplete;
        _started = false;
        _finishedNotified = false;
        _lastCompletedPlayback = false;
        _paused = false;
        _queued = false;
        _lastPositionMs = 0;
        _pendingSeekMs = 0;
        completeCount = 0;
        _completeListeners = null;
        _completeScratch = null;
        endTime = null;
        name = null;
        _sound = null;
        exists = false;

        final resolvedPath = resolveSoundPath(path);
        if (resolvedPath == null || resolvedPath.length == 0) return this;

        final embeddedBytes = Resource.getBytes(resolvedPath);
        final entry = embeddedBytes != null
            ? (manager != null ? manager.acquireEmbeddedClip(resolvedPath, embeddedBytes) : null)
            : (manager != null ? manager.acquireClip(resolvedPath) : null);
        if (entry == null) return this;

        _clipEntry = entry;
        _clipManager = manager;
        _sound = resolvedPath;
        name = resolvedPath;
        exists = true;
        return this;
    }

    /**
     * 从 `FlxSoundAsset`（路径或 `Sound`）加载，语义同 HaxeFlixel 的 `loadEmbedded`。
     */
    public function loadEmbeddedString(Sound:Dynamic, ?Looped:Bool = false, ?AutoDestroy:Bool = false, ?OnComplete:Void->Void):FlxSound {
        return load(resolveSoundPath(Sound), 1, Looped, AutoDestroy, OnComplete);
    }

    /** HaxeFlixel 兼容入口：支持路径 / Sound 外壳 / 原始 Bytes。 */
    public function loadEmbedded(Sound:Dynamic, ?Looped:Bool = false, ?AutoDestroy:Bool = false, ?OnComplete:Void->Void):FlxSound {
        if (Std.isOfType(Sound, haxe.io.Bytes)) {
            return loadEmbeddedBytes(cast Sound, Looped, AutoDestroy, OnComplete);
        }
        return loadEmbeddedString(Sound, Looped, AutoDestroy, OnComplete);
    }

    public function loadEmbeddedBytes(bytes:haxe.io.Bytes, ?Looped:Bool = false, ?AutoDestroy:Bool = false, ?OnComplete:Void->Void):FlxSound {
        final manager = resolveManager();
        if (manager != null) manager.cancelQueuedPlayback(this);
        cleanupSource();
        releaseClip();
        stopFade();

        volume = 1;
        looped = Looped;
        loopTime = 0;
        autoDestroy = AutoDestroy;
        onComplete = OnComplete;
        _started = false;
        _lastCompletedPlayback = false;
        _finishedNotified = false;
        _paused = false;
        _queued = false;
        _lastPositionMs = 0;
        _pendingSeekMs = 0;
        completeCount = 0;
        _completeListeners = null;
        _completeScratch = null;
        endTime = null;
        name = null;
        _sound = null;
        exists = false;

        if(bytes == null || bytes.length == 0) return this;

        final entry = manager != null ? manager.acquireEmbeddedClip(null, bytes) : null;
        if(entry == null) return this;

        _clipEntry = entry;
        _clipManager = manager;
        _sound = bytes;
        name = null;
        exists = true;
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
        this.endTime = normalizeEndTime(endTime);
        final pendingBefore = _pendingSeekMs;
        if (tryStartPlayback(forceRestart, startTime, this.endTime)) return this;

        // 资源句柄已失效（例如管理器 destroy 后遗留的独立 FlxSound）：不再进入播放队列。
        if (_clipEntry == null || _clipEntry.handle.toInt() == 0) return this;

        // 设备不可用或播放源上限：进入管理器播放队列，等待设备重建 / 源释放后重试。
        final manager = resolveManager();
        if (manager != null) {
            final safeStart = normalizeTime(startTime, 0);
            final startMs = (!forceRestart && safeStart == 0 && pendingBefore > 0) ? pendingBefore : safeStart;
            if (manager.queuePlayback(this, forceRestart, startMs, this.endTime)) {
                // 记录排队请求的起始位置：若队列中的声音被暂停，恢复时从这里继续。
                _lastPositionMs = startMs;
                _pendingSeekMs = startMs;
                _paused = false;
            }
        }
        return this;
    }

    /**
     * 尝试立即启动原生播放源（不进入队列）；成功返回 true。
     * 公开 `play()` 与 FlxSoundManager 队列处理共用此实现。
     */
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    function tryStartPlayback(forceRestart:Bool, startTime:Float, ?endTime:Float):Bool {
        if (_clipEntry == null || destroyed) return false;
        final manager = resolveManager();
        if (manager == null || !manager.ensureAudio()) return false;
        if (_clipEntry.handle.toInt() == 0) return false;

        this.endTime = normalizeEndTime(endTime);
        final safeStart = normalizeTime(startTime, 0);
        var startMs = safeStart;
        if (!forceRestart && startMs == 0 && _pendingSeekMs > 0) startMs = _pendingSeekMs;
        final lengthMs = length;
        if (lengthMs > 0 && startMs >= lengthMs) startMs = 0;
        _pendingSeekMs = 0;

        if (!_playback.hasSource) {
            if (!_playback.create(_clipEntry.handle, effectiveVolume(), _pan, looped, Math.max(0, loopTime))) {
                return false;
            }
            _playback.seekMs(startMs);
            _lastPositionMs = startMs;
        } else {
            _playback.applyProperties(effectiveVolume(), _pan, looped, Math.max(0, loopTime));
            if (forceRestart) {
                _playback.stop();
                _playback.seekMs(startMs);
                _lastPositionMs = startMs;
            } else if (_finishedNotified || _lastCompletedPlayback) {
                // 自然结束后再次播放：C++ AudioSource::play() 会回到开头，按 startTime 重新定位。
                _lastPositionMs = startMs;
                _playback.seekMs(startMs);
            }
        }

        if (_paused || !_playback.isPlaying()) {
            _paused = false;
            _playback.play();
        }

        _started = true;
        _finishedNotified = false;
        _lastCompletedPlayback = false;
        _queued = false;
        if (!Math.isFinite(_lastPositionMs) || _lastPositionMs < 0) _lastPositionMs = 0;
        manager.addSound(this);
        return true;
    }

    /**
     * 暂停播放；可用 `resume()` 继续。
     * 设备不可用时尚在播放队列中的请求也会被暂停并移出队列，避免设备恢复后自动播放。
     */
    public function pause():FlxSound {
        if (destroyed) return this;

        if (_queued) {
            final manager = resolveManager();
            if (manager != null) manager.cancelQueuedPlayback(this);
            _queued = false;
            _paused = true;
            _started = false;
            if (Math.isFinite(_lastPositionMs)) {
                _pendingSeekMs = Math.max(0, _lastPositionMs);
            }
            batchPolled = false;
            batchFinished = false;
            batchPositionMs = 0;
            return this;
        }

        if (!_playback.hasSource || !playing) return this;

        _playback.pause();
        _paused = true;
        return this;
    }

    /** 从暂停位置继续播放；无原生源（离线排队时暂停）会重新尝试启动或再次入队。 */
    public function resume():FlxSound {
        if (destroyed || _clipEntry == null) return this;

        if (!_playback.hasSource) {
            if (!_paused) return this;

            final savedPosition = Math.isFinite(_lastPositionMs) && _lastPositionMs > 0
                ? _lastPositionMs
                : (Math.isFinite(_pendingSeekMs) && _pendingSeekMs > 0 ? _pendingSeekMs : 0.0);
            _paused = false;
            if (tryStartPlayback(false, savedPosition, endTime)) return this;
            if (_clipEntry == null || _clipEntry.handle.toInt() == 0) {
                _paused = true;
                return this;
            }

            final manager = resolveManager();
            if (manager != null && manager.queuePlayback(this, false, savedPosition, endTime)) {
                _lastPositionMs = savedPosition;
                _pendingSeekMs = savedPosition;
            } else {
                // 无管理器或队列已满：保持暂停状态，等待下次显式恢复。
                _paused = true;
            }
            return this;
        }

        _playback.applyProperties(effectiveVolume(), _pan, looped, Math.max(0, loopTime));
        _playback.play();
        _paused = false;
        _started = true;
        _finishedNotified = false;
        _lastCompletedPlayback = false;
        final manager = resolveManager();
        if (manager != null) manager.addSound(this);
        return this;
    }

    /** 停止播放并回到开头；`autoDestroy == true` 时同时销毁。 */
    public function stop():FlxSound {
        final manager = resolveManager();
        if (manager != null) manager.cancelQueuedPlayback(this);
        _queued = false;
        _playback.stop();
        stopFade();

        _paused = false;
        _started = false;
        _finishedNotified = true;
        _lastCompletedPlayback = false;
        _lastPositionMs = 0;
        _pendingSeekMs = 0;
        batchPolled = false;
        batchFinished = false;
        batchPositionMs = 0;

        if (autoDestroy && !destroyed) destroy();
        return this;
    }

    /** 取消当前淡入 / 淡出补间（不改变当前音量）。 */
    public function stopFade():FlxSound {
        final tween = fadeTween;
        if (tween != null) {
            fadeTween = null;
            tween.cancel();
        }
        return this;
    }

    /** 音量淡出（单位：秒）；非有限参数会安全回退。 */
    public function fadeOut(duration:Float = 1, ?to:Float = 0, ?onComplete:FlxTween->Void):FlxSound {
        if (destroyed) return this;
        final target = normalizeVolume(to, 0);
        return startVolumeFade(_volume, target, duration, onComplete);
    }

    /** 音量淡入（单位：秒）；会从 `from` 过渡到 `to`。 */
    public function fadeIn(duration:Float = 1, from:Float = 0, to:Float = 1, ?onComplete:FlxTween->Void):FlxSound {
        if (destroyed) return this;
        if (!playing) play();
        final start = normalizeVolume(from, 0);
        final target = normalizeVolume(to, 1);
        return startVolumeFade(start, target, duration, onComplete);
    }

    /** 从当前音量过渡到目标音量（单位：秒）。 */
    public function fadeTo(duration:Float = 1, to:Float = 1, ?onComplete:FlxTween->Void):FlxSound {
        if (destroyed) return this;
        final target = normalizeVolume(to, _volume);
        return startVolumeFade(_volume, target, duration, onComplete);
    }

    function startVolumeFade(from:Float, to:Float, duration:Float, ?onComplete:FlxTween->Void):FlxSound {
        if (destroyed) return this;
        stopFade();
        final start = normalizeVolume(from, _volume);
        final target = normalizeVolume(to, 0);
        final safeDuration = Math.isFinite(duration) && duration > 0 ? duration : 0.0;
        volume = start;
        fadeTween = FlxTween.num(start, target, safeDuration, {onComplete: function(t:FlxTween) {
            if (fadeTween == t) fadeTween = null;
            if (onComplete != null) onComplete(t);
        }}, value -> {
            if (!destroyed) volume = value;
        });
        return this;
    }

    static function normalizeVolume(value:Float, fallback:Float):Float {
        if (!Math.isFinite(value)) return fallback;
        return Math.max(0, Math.min(1, value));
    }

    // ------------------------------------------------------------ 更新

    override public function update(elapsed:Float):Void {
        if (destroyed || !_playback.hasSource || _paused) {
            batchPolled = false;
            batchFinished = false;
            batchPositionMs = 0;
            return;
        }

        // 管理器已经做过一次批量轮询：直接复用结果（含位置）。
        final polled = batchPolled;
        batchPolled = false;
        final positionMs = polled ? batchPositionMs : (_started ? time : _lastPositionMs);
        if (_started && Math.isFinite(positionMs)) _lastPositionMs = positionMs;

        if (_started && !_finishedNotified) {
            final finished = polled ? batchFinished : _playback.consumeFinished();
            if (finished) {
                _finishedNotified = true;
                _started = false;
                _paused = false;
                if (!Math.isFinite(_lastPositionMs) || _lastPositionMs < 0) _lastPositionMs = 0;
                finishPlayback();
                return;
            }
        }

        if (_started && endTime != null && endTime > 0) {
            if (Math.isFinite(positionMs) && positionMs >= endTime) {
                _finishedNotified = true;
                _started = false;
                _paused = false;
                _playback.stop();
                finishPlayback();
            }
        }
    }

    function finishPlayback():Void {
        completeCount++;
        _lastCompletedPlayback = true;

        var firstError:Dynamic = null;
        final callback = onComplete;
        if (callback != null) {
            try {
                callback();
            } catch (error:Dynamic) {
                firstError = error;
            }
        }

        if (!destroyed && _completeListeners != null && _completeListeners.length > 0) {
            final snapshot = _completeScratch != null ? _completeScratch : (_completeScratch = []);
            snapshot.resize(0);
            for (listener in _completeListeners) snapshot.push(listener);
            for (listener in snapshot) {
                if (listener == null || destroyed) continue;
                try {
                    listener();
                } catch (error:Dynamic) {
                    if (firstError == null) firstError = error;
                }
            }
            snapshot.resize(0);
        }

        if (autoDestroy && !destroyed) destroy();
        if (firstError != null) throw firstError;
    }

    // ------------------------------------------------------------ 完成事件

    /** 注册自然播放完成 / endTime 到达时的监听器（重复注册会被忽略）。 */
    public function addCompleteListener(listener:Void->Void):Void {
        if (listener == null) return;
        if (_completeListeners == null) _completeListeners = [];
        if (_completeListeners.indexOf(listener) < 0) _completeListeners.push(listener);
    }

    /** 移除完成事件监听器；返回是否确实移除。 */
    public function removeCompleteListener(listener:Void->Void):Bool {
        if (listener == null || _completeListeners == null) return false;
        final index = _completeListeners.indexOf(listener);
        if (index < 0) return false;
        _completeListeners.splice(index, 1);
        return true;
    }

    inline function get_completeListenerCount():Int {
        return _completeListeners == null ? 0 : _completeListeners.length;
    }

    /** 批量轮询用：当前播放源句柄（0 表示未创建）。 */
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    inline function batchSourceHandle():cpp.UInt64 {
        return _playback.handle;
    }

    /** 是否需要管理器批量轮询 finished / position。 */
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    inline function shouldPollPlayback():Bool {
        return !destroyed && _started && !_finishedNotified && !_paused && _playback.hasSource;
    }

    // ------------------------------------------------------------ 属性

    inline function get_paused():Bool {
        return _paused;
    }

    inline function get_playing():Bool {
        return !destroyed && _playback.isPlaying();
    }

    inline function get_time():Float {
        if (destroyed) return 0;
        final position = _playback.hasSource ? _playback.positionMs(_lastPositionMs) : _lastPositionMs;
        return Math.isFinite(position) ? Math.max(0, position) : 0;
    }

    function set_time(value:Float):Float {
        final safeValue = normalizeTime(value, 0);
        _lastPositionMs = safeValue;
        if (_playback.hasSource) {
            _playback.seekMs(safeValue);
        } else {
            _pendingSeekMs = safeValue;
        }
        if (_queued) {
            final manager = resolveManager();
            if (manager != null) manager.updateQueuedStartTime(this, safeValue);
        }
        return safeValue;
    }

    inline function get_length():Float {
        return _clipEntry == null || !Math.isFinite(_clipEntry.duration) ? 0 : Math.max(0, _clipEntry.duration);
    }

    inline function get_completed():Bool {
        return _lastCompletedPlayback;
    }

    inline function get_hasCompleted():Bool {
        return completeCount > 0;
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
        _playback.setPan(_pan);
        return _pan;
    }

    function set_looped(value:Bool):Bool {
        looped = value;
        _playback.setLoop(value);
        return value;
    }

    function set_loopTime(value:Float):Float {
        if (!Math.isFinite(value) || value < 0) value = 0;
        loopTime = value;
        _playback.setLoopStartMs(value);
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
        final manager = resolveManager();
        if (manager != null) {
            manager.cancelQueuedPlayback(this);
            manager.removeSound(this);
        }
        stopFade();
        cleanupSource();
        _paused = false;
        _started = false;
        _finishedNotified = true;
        _lastCompletedPlayback = false;
        _queued = false;
        _lastPositionMs = 0;
        _pendingSeekMs = 0;
        batchPolled = false;
        batchFinished = false;
        batchPositionMs = 0;
        if (!persist && !destroyed) destroy();
    }

    /** 组音量变化后重新应用实际音量。 */
    @:allow(gge.framework.flixel.sound.FlxSoundGroup)
    function updateVolume():Void {
        _playback.setVolume(effectiveVolume());
    }

    /** 当前实际输出音量（自身音量 × 所属组音量/静音；主音量由原生混音器应用）。 */
    public inline function effectiveVolume():Float {
        final groupVolume = group != null ? group.getVolume() : 1.0;
        final result = _volume * groupVolume;
        return Math.isFinite(result) ? Math.max(0, Math.min(1, result)) : _volume;
    }

    /** 重新把音量 / 声像 / 循环配置写入原生播放源。 */
    function applySourceProperties():Void {
        _playback.applyProperties(effectiveVolume(), _pan, looped, Math.max(0, loopTime));
    }

    /**
     * 音频设备重新初始化后恢复本声音：
     * - 原原生源有效：重新应用配置并保持播放状态；
     * - 原原生源已失效：用同一共享解码资源重建原生源，并跳回上次已知位置；
     * - 已停止且无播放意图：不无谓创建空闲播放源。
     */
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    function recoverAfterDevice():Void {
        if (destroyed || _clipEntry == null || _clipEntry.handle.toInt() == 0) return;

        final wasStarted = _started && !_finishedNotified;
        final wasPaused = _paused && wasStarted;
        if (!wasStarted && !wasPaused) {
            if (_playback.hasSource && !_playback.isUsable()) cleanupSource();
            return;
        }

        final savedPositionMs = _playback.hasSource
            ? _playback.positionMs(_lastPositionMs)
            : (Math.isFinite(_lastPositionMs) && _lastPositionMs > 0 ? _lastPositionMs : 0.0);
        final safePositionMs = Math.isFinite(savedPositionMs) && savedPositionMs > 0 ? savedPositionMs : 0.0;

        if (_playback.isUsable()) {
            _lastPositionMs = safePositionMs;
            _playback.applyProperties(effectiveVolume(), _pan, looped, Math.max(0, loopTime));
            if (wasPaused) {
                _playback.pause();
                _paused = true;
            } else if (wasStarted && !_playback.isPlaying()) {
                _playback.play();
                _paused = false;
            }
            batchPolled = false;
            batchFinished = false;
            batchPositionMs = _lastPositionMs;
            return;
        }

        cleanupSource();
        if (_clipEntry == null || _clipEntry.handle.toInt() == 0) {
            _started = false;
            _paused = false;
            return;
        }
        if (!_playback.create(_clipEntry.handle, effectiveVolume(), _pan, looped, Math.max(0, loopTime))) {
            _started = false;
            _paused = false;
            return;
        }

        var targetPositionMs = safePositionMs;
        final lengthMs = length;
        if (lengthMs > 0 && targetPositionMs >= lengthMs) targetPositionMs = 0;
        _playback.seekMs(targetPositionMs);
        if (wasPaused) {
            _playback.pause();
            _paused = true;
        } else if (wasStarted) {
            _playback.play();
            _paused = false;
        }
        _lastPositionMs = targetPositionMs;
        batchPolled = false;
        batchFinished = false;
        batchPositionMs = targetPositionMs;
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

    // ------------------------------------------------------------ 清理

    override public function destroy():Void {
        if (destroyed) return;

        final manager = resolveManager();
        if (manager != null) {
            manager.cancelQueuedPlayback(this);
            manager.removeSound(this);
        }
        stopFade();
        cleanupSource();
        releaseClip();

        if (group != null) {
            final parent = group;
            group = null;
            parent.onSoundDestroyed(this);
        }

        onComplete = null;
        name = null;
        _sound = null;
        _completeListeners = null;
        _completeScratch = null;
        _paused = false;
        _started = false;
        _finishedNotified = true;
        _lastCompletedPlayback = false;
        _queued = false;
        _lastPositionMs = 0;
        _pendingSeekMs = 0;

        final canPool = _poolable;
        super.destroy();
        if (canPool && manager != null) manager.recycleSound(this);
    }

    function cleanupSource():Void {
        _playback.destroy();
        batchPolled = false;
        batchFinished = false;
        batchPositionMs = 0;
    }

    function releaseClip():Void {
        if (_clipEntry != null) {
            final entry = _clipEntry;
            final clipManager = _clipManager != null ? _clipManager : resolveManager();
            _clipEntry = null;
            _clipManager = null;
            if (clipManager != null) clipManager.releaseClip(entry);
        }
    }

    // ------------------------------------------------------------ 实例池

    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    function markPoolable():Void {
        _poolable = true;
    }

    /** 从实例池取出前复位全部运行时状态（FlxBasic 的 destroyed 也一并恢复）。 */
    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    function prepareFromPool():Void {
        reviveDestroyedForPool();
        _poolable = true;
        fadeTween = null;
        group = null;
        _volume = 1;
        _pan = 0;
        _lastCompletedPlayback = false;
        _pitch = 1;
        _paused = false;
        _started = false;
        _finishedNotified = false;
        _queued = false;
        _playback.destroy();
        _clipEntry = null;
        _clipManager = null;
        _lastPositionMs = 0;
        _pendingSeekMs = 0;
        completeCount = 0;
        _completeListeners = null;
        _completeScratch = null;
        batchPolled = false;
        batchFinished = false;
        batchPositionMs = 0;
        onComplete = null;
        name = null;
        _sound = null;
        autoDestroy = false;
        persist = false;
        looped = false;
        loopTime = 0;
        endTime = null;
    }

    public function toString():String {
        return 'FlxSound(playing=$playing, time=$time, length=$length, volume=$volume)';
    }
}
