package gge.abi.win32;

/**
 * `src/abi/win32/ABIGameTimer.h` 的 Haxe 绑定 —— 基于 QueryPerformanceCounter
 * 的高精度帧计时器（对应 C++ `G2E::GameTimer`）。
 *
 * 句柄生命周期：create -> tick / waitForNextFrame ... -> destroy。
 */
@:include("abi/win32/ABIGameTimer.h")
extern class ABIGameTimer {
    /** 创建计时器；返回 0 表示失败。 */
    @:native("abiGameTimerCreate")
    static function create():cpp.UInt64;

    @:native("abiGameTimerDestroy")
    static function destroy(timer:cpp.UInt64):Void;

    @:native("abiGameTimerIsValid")
    static function isValid(timer:cpp.UInt64):Bool;

    /** 重置累计时间与帧计数。 */
    @:native("abiGameTimerReset")
    static function reset(timer:cpp.UInt64):Void;

    /** 推进一帧，刷新 delta / total / frameCount / fps。 */
    @:native("abiGameTimerTick")
    static function tick(timer:cpp.UInt64):Void;

    /** 按目标帧率休眠，把本帧拉长到 1/targetFps。 */
    @:native("abiGameTimerWaitForNextFrame")
    static function waitForNextFrame(timer:cpp.UInt64, targetFps:cpp.Float32):Void;

    /** 主动休眠指定秒数（会推进计时器状态）。 */
    @:native("abiGameTimerSleepSeconds")
    static function sleepSeconds(timer:cpp.UInt64, seconds:Float):Void;

    /** 高精度时间戳（秒），与具体计时器实例无关。 */
    @:native("abiGameTimerGetTimestampSeconds")
    static function getTimestampSeconds():Float;

    @:native("abiGameTimerGetDeltaSeconds")
    static function getDeltaSeconds(timer:cpp.UInt64):cpp.Float32;

    @:native("abiGameTimerGetTotalSeconds")
    static function getTotalSeconds(timer:cpp.UInt64):Float;

    @:native("abiGameTimerGetFrameCount")
    static function getFrameCount(timer:cpp.UInt64):cpp.UInt64;

    @:native("abiGameTimerGetFramesPerSecond")
    static function getFramesPerSecond(timer:cpp.UInt64):cpp.Float32;

    @:native("abiGameTimerHasStarted")
    static function hasStarted(timer:cpp.UInt64):Bool;

    /** 一次性取出全部计时状态，减少跨边界调用。 */
    @:native("abiGameTimerGetState")
    static function getState(timer:cpp.UInt64):ABIGameTimerState;

    /** 显式时间戳重置（确定性测试 / 暂停后同步）。 */
    @:native("abiGameTimerResetAt")
    static function resetAt(timer:cpp.UInt64, nowSeconds:Float):Void;

    /** 显式时间戳推进一帧并返回 delta。 */
    @:native("abiGameTimerTickAt")
    static function tickAt(timer:cpp.UInt64, nowSeconds:Float):cpp.Float32;

    @:native("abiGameTimerSetMaxDeltaSeconds")
    static function setMaxDeltaSeconds(timer:cpp.UInt64, seconds:cpp.Float32):Bool;

    @:native("abiGameTimerGetMaxDeltaSeconds")
    static function getMaxDeltaSeconds(timer:cpp.UInt64):cpp.Float32;

    @:native("abiGameTimerGetLastRawDeltaSeconds")
    static function getLastRawDeltaSeconds(timer:cpp.UInt64):Float;

    @:native("abiGameTimerGetTimeJumpCount")
    static function getTimeJumpCount(timer:cpp.UInt64):cpp.UInt64;

    @:native("abiGameTimerGetBackwardJumpCount")
    static function getBackwardJumpCount(timer:cpp.UInt64):cpp.UInt64;
}

/** 与 C++ `ABIGameTimerState` 布局一致的状态快照。 */
@:include("abi/win32/ABIGameTimer.h")
@:native("ABIGameTimerState")
@:structAccess
extern class ABIGameTimerState {
    /** 距上一帧的秒数。 */
    public var deltaSeconds:Float;

    /** 启动至今的秒数。 */
    public var totalSeconds:Float;

    /** 已推进的帧数。 */
    public var frameCount:cpp.UInt64;

    /** 平滑后的瞬时帧率。 */
    public var framesPerSecond:Float;

    /** 是否已开始计时（0 / 1）。 */
    public var started:cpp.UInt8;
}
