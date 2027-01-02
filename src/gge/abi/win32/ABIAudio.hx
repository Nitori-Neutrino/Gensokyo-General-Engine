package gge.abi.win32;

/**
 * `src/abi/win32/ABIAudio.h` 的 Haxe 绑定 —— WASAPI 音频后端。
 *
 * 约定：
 * - `Float` 参数 / 返回值对应 C++ `double`（秒）；
 * - 音量 / 声像使用 `cpp.Float32`（C++ `float`）；
 * - 播放结束由 Haxe 侧轮询，不跨线程回调；
 * - 音频解码支持 WAV 与 Ogg Vorbis，按文件头自动识别。
 */
@:include("abi/win32/ABIAudio.h")
extern class ABIAudio {
    /** 初始化默认渲染设备（幂等）；返回 false 表示无可用设备。 */
    @:native("abiAudioInitialize")
    static function initialize():Bool;

    @:native("abiAudioShutdown")
    static function shutdown():Void;

    @:native("abiAudioIsAvailable")
    static function isAvailable():Bool;

    @:native("abiAudioSetMasterVolume")
    static function setMasterVolume(volume:cpp.Float32):Void;

    @:native("abiAudioGetMasterVolume")
    static function getMasterVolume():cpp.Float32;

    /** 加载音频（WAV 或 Ogg Vorbis，按文件头自动识别）；失败返回 0。 */
    @:native("abiAudioLoadAudio")
    static function loadAudio(path:String):cpp.UInt64;

    /** 从内存加载音频（WAV 或 Ogg Vorbis）；失败返回 0。调用期间 data 必须保持有效。 */
    @:native("abiAudioLoadAudioFromMemory")
    static function loadAudioFromMemory(data:cpp.Pointer<cpp.UInt8>, size:Int):cpp.UInt64;

    /** 旧名别名，等价于 {@link loadAudio}（同样支持 WAV / OGG）；失败返回 0。 */
    @:native("abiAudioLoadWav")
    static function loadWav(path:String):cpp.UInt64;

    /** 旧名别名，等价于 {@link loadAudioFromMemory}；失败返回 0。 */
    @:native("abiAudioLoadWavFromMemory")
    static function loadWavFromMemory(data:cpp.Pointer<cpp.UInt8>, size:Int):cpp.UInt64;

    @:native("abiAudioClipDestroy")
    static function destroyClip(clip:cpp.UInt64):Void;

    /** 时长（秒）。 */
    @:native("abiAudioClipGetDuration")
    static function getClipDuration(clip:cpp.UInt64):Float;

    @:native("abiAudioClipGetSampleRate")
    static function getClipSampleRate(clip:cpp.UInt64):Int;

    @:native("abiAudioClipGetChannels")
    static function getClipChannels(clip:cpp.UInt64):Int;

    /** 当前持有该音频资源的播放源数量（引用计数诊断；无效句柄返回 0）。 */
    @:native("abiAudioClipGetSourceRefCount")
    static function getClipSourceRefCount(clip:cpp.UInt64):Int;

    @:native("abiAudioSourceCreate")
    static function createSource(clip:cpp.UInt64, volume:cpp.Float32, pan:cpp.Float32, loop:Bool):cpp.UInt64;

    @:native("abiAudioSourceDestroy")
    static function destroySource(source:cpp.UInt64):Void;

    @:native("abiAudioSourcePlay")
    static function sourcePlay(source:cpp.UInt64):Void;

    @:native("abiAudioSourcePause")
    static function sourcePause(source:cpp.UInt64):Void;

    @:native("abiAudioSourceStop")
    static function sourceStop(source:cpp.UInt64):Void;

    /** 跳转（秒）。 */
    @:native("abiAudioSourceSeek")
    static function sourceSeek(source:cpp.UInt64, seconds:Float):Void;

    @:native("abiAudioSourceSetVolume")
    static function sourceSetVolume(source:cpp.UInt64, volume:cpp.Float32):Void;

    @:native("abiAudioSourceSetPan")
    static function sourceSetPan(source:cpp.UInt64, pan:cpp.Float32):Void;

    @:native("abiAudioSourceSetLoop")
    static function sourceSetLoop(source:cpp.UInt64, loop:Bool):Void;

    /** 循环回跳点（秒）；仅当 loop 开启时生效。 */
    @:native("abiAudioSourceSetLoopStart")
    static function sourceSetLoopStart(source:cpp.UInt64, seconds:Float):Void;

    @:native("abiAudioSourceIsPlaying")
    static function sourceIsPlaying(source:cpp.UInt64):Bool;

    @:native("abiAudioSourceIsPaused")
    static function sourceIsPaused(source:cpp.UInt64):Bool;

    /** 非循环播放自然结束的一次性通知（读取后清零）。 */
    @:native("abiAudioSourceConsumeFinished")
    static function sourceConsumeFinished(source:cpp.UInt64):Bool;

    /**
     * 批量轮询多个播放源：finished 标记 + 当前位置（秒）。
     * 一次调用完成句柄解析，避免逐个声音跨 ABI。
     */
    @:native("abiAudioPollSources")
    static function pollSources(sources:cpp.Pointer<cpp.UInt64>, count:Int, finished:cpp.Pointer<cpp.UInt8>,
        positions:cpp.Pointer<Float>):Void;

    /** 当前位置（秒）。 */
    @:native("abiAudioSourceGetPosition")
    static function sourceGetPosition(source:cpp.UInt64):Float;

    /** 总时长（秒）。 */
    @:native("abiAudioSourceGetDuration")
    static function sourceGetDuration(source:cpp.UInt64):Float;
}
