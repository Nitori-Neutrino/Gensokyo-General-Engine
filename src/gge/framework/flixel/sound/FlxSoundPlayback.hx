package gge.framework.flixel.sound;

import gge.abi.win32.ABIAudio;

/**
 * Haxe 侧的原生播放源适配器（对应 C++ `AudioSource` 句柄）。
 *
 * 架构边界：
 * - `FlxSound` 只保存游戏侧状态（音量 / 声像 / 循环 / 结束回调 / 播放意图 / 完成状态）；
 * - `FlxSoundPlayback` 独占一个 `cpp.UInt64` 原生 AudioSource 句柄及其创建 / 销毁 / 控制，
 *   不直接接触 `FlxG`、声音组、缓存或实例池；
 * - 真正的 PCM 播放、混音、设备线程与跨线程同步由 C++ `AudioEngine` / `AudioSource` 负责。
 *
 * 所有方法对空句柄安全；`destroy()` 幂等。原生 ABI 句柄失效后，FlxSound 可凭共享
 * AudioClip（已解码资源）重新 `create()` 一个播放源。
 */
class FlxSoundPlayback {
    var _handle:cpp.UInt64 = 0;

    /** 当前原生 AudioSource 句柄（0 表示尚未创建或已释放）。 */
    public var handle(get, never):cpp.UInt64;

    inline function get_handle():cpp.UInt64 {
        return _handle;
    }

    /** 是否持有原生播放源（不代表正在播放）。 */
    public var hasSource(get, never):Bool;

    inline function get_hasSource():Bool {
        return _handle.toInt() != 0;
    }

    public function new() {}

    /**
     * 基于共享 AudioClip 句柄创建新的播放源；已有源会先被释放。
     * 返回是否创建成功。`loopStartMs` 为循环回跳点（毫秒）。
     */
    public function create(clipHandle:cpp.UInt64, volume:Float = 1, pan:Float = 0, looped:Bool = false,
            loopStartMs:Float = 0):Bool {
        destroy();
        if (clipHandle.toInt() == 0) return false;

        final source = ABIAudio.createSource(clipHandle, safeVolume(volume), safePan(pan), looped);
        if (source.toInt() == 0) return false;
        _handle = source;
        ABIAudio.sourceSetLoopStart(_handle, safeSeconds(loopStartMs));
        return true;
    }

    /** 停止并销毁原生播放源；0 句柄安全、可重复调用。 */
    public function destroy():Void {
        final source = _handle;
        if (source.toInt() == 0) return;
        _handle = 0;
        ABIAudio.sourceStop(source);
        ABIAudio.destroySource(source);
    }

    public function play():Void {
        final source = _handle;
        if (source.toInt() != 0) ABIAudio.sourcePlay(source);
    }

    public function pause():Void {
        final source = _handle;
        if (source.toInt() != 0) ABIAudio.sourcePause(source);
    }

    public function stop():Void {
        final source = _handle;
        if (source.toInt() != 0) ABIAudio.sourceStop(source);
    }

    /** 跳转到指定毫秒位置（负值/非有限按 0 处理）。 */
    public function seekMs(milliseconds:Float):Void {
        final source = _handle;
        if (source.toInt() == 0) return;
        ABIAudio.sourceSeek(source, safeSeconds(milliseconds));
    }

    public function setVolume(volume:Float):Void {
        final source = _handle;
        if (source.toInt() != 0) ABIAudio.sourceSetVolume(source, safeVolume(volume));
    }

    public function setPan(pan:Float):Void {
        final source = _handle;
        if (source.toInt() != 0) ABIAudio.sourceSetPan(source, safePan(pan));
    }

    public function setLoop(looped:Bool):Void {
        final source = _handle;
        if (source.toInt() != 0) ABIAudio.sourceSetLoop(source, looped);
    }

    public function setLoopStartMs(milliseconds:Float):Void {
        final source = _handle;
        if (source.toInt() != 0) ABIAudio.sourceSetLoopStart(source, safeSeconds(milliseconds));
    }

    /** 一次性写入完整播放属性，保持与 FlxSound 游戏侧状态一致。 */
    public function applyProperties(volume:Float, pan:Float, looped:Bool, loopStartMs:Float):Void {
        final source = _handle;
        if (source.toInt() == 0) return;
        ABIAudio.sourceSetVolume(source, safeVolume(volume));
        ABIAudio.sourceSetPan(source, safePan(pan));
        ABIAudio.sourceSetLoop(source, looped);
        ABIAudio.sourceSetLoopStart(source, safeSeconds(loopStartMs));
    }

    public function isPlaying():Bool {
        final source = _handle;
        return source.toInt() != 0 && ABIAudio.sourceIsPlaying(source);
    }

    public function isPaused():Bool {
        final source = _handle;
        return source.toInt() != 0 && ABIAudio.sourceIsPaused(source);
    }

    /** 读取并清零原生“自然播放结束”一次性通知。 */
    public function consumeFinished():Bool {
        final source = _handle;
        return source.toInt() != 0 && ABIAudio.sourceConsumeFinished(source);
    }

    /** 当前播放位置（毫秒）；源不存在/读取非有限时返回 fallback（默认 0）。 */
    public function positionMs(fallback:Float = 0):Float {
        final source = _handle;
        final safeFallback = Math.isFinite(fallback) && fallback > 0 ? fallback : 0.0;
        if (source.toInt() == 0) return safeFallback;
        final position = ABIAudio.sourceGetPosition(source) * 1000;
        return Math.isFinite(position) ? Math.max(0, position) : safeFallback;
    }

    /** 原生源时长（毫秒）；源不存在/非有限返回 0。 */
    public function durationMs():Float {
        final source = _handle;
        if (source.toInt() == 0) return 0;
        final duration = ABIAudio.sourceGetDuration(source) * 1000;
        return Math.isFinite(duration) ? Math.max(0, duration) : 0;
    }

    /** 原生源是否仍可读取有效时长（用于设备重建前判断旧句柄是否失效）。 */
    public function isUsable():Bool {
        return hasSource && durationMs() > 0;
    }

    static inline function safeVolume(value:Float):Float {
        if (!Math.isFinite(value)) return 1;
        return Math.max(0, Math.min(1, value));
    }

    static inline function safePan(value:Float):Float {
        if (!Math.isFinite(value)) return 0;
        return Math.max(-1, Math.min(1, value));
    }

    static inline function safeSeconds(milliseconds:Float):Float {
        if (!Math.isFinite(milliseconds) || milliseconds <= 0) return 0;
        return milliseconds / 1000.0;
    }

    public function toString():String {
        return 'FlxSoundPlayback(hasSource=$hasSource)';
    }
}
