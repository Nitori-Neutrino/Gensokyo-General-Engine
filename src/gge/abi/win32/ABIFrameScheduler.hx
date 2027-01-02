package gge.abi.win32;

/**
 * `src/abi/win32/ABIFrameScheduler.h` 的 Haxe 绑定 —— 固定逻辑步长 + 渲染步长
 * 调度器（对应 C++ `G2E::FrameScheduler`）。
 *
 * 典型用法：
 * ```haxe
 * final scheduler = ABIFrameScheduler.create(60, 60);
 * while (running) {
 *     final frame = ABIFrameScheduler.advance(scheduler);
 *     for (_ in 0...frame.logicSteps) step(frame.fixedDeltaSeconds);
 *     if (frame.render != 0) render(frame.interpolationAlpha);
 *     else Sys.sleep(frame.waitMilliseconds / 1000.0);
 * }
 * ```
 */
@:include("abi/win32/ABIFrameScheduler.h")
extern class ABIFrameScheduler {
    /** 构造调度结果值；Haxe 无法直接构造按值传递的结构体。 */
    @:native("abiFrameScheduleMake")
    static function makeSchedule(logicSteps:cpp.UInt32, waitMilliseconds:cpp.UInt32,
        fixedDeltaSeconds:cpp.Float32, interpolationAlpha:cpp.Float32, render:cpp.UInt8):ABIFrameSchedule;

    /** 创建调度器；targetTPS / targetFPS <= 0 时由 core 钳制到合法下限。 */
    @:native("abiFrameSchedulerCreate")
    static function create(targetTPS:cpp.Float32, targetFPS:cpp.Float32):cpp.UInt64;

    @:native("abiFrameSchedulerDestroy")
    static function destroy(scheduler:cpp.UInt64):Void;

    @:native("abiFrameSchedulerIsValid")
    static function isValid(scheduler:cpp.UInt64):Bool;

    @:native("abiFrameSchedulerReset")
    static function reset(scheduler:cpp.UInt64):Void;

    @:native("abiFrameSchedulerResetAt")
    static function resetAt(scheduler:cpp.UInt64, nowSeconds:Float):Void;

    @:native("abiFrameSchedulerResetTimeBase")
    static function resetTimeBase(scheduler:cpp.UInt64):Void;

    @:native("abiFrameSchedulerResetTimeBaseAt")
    static function resetTimeBaseAt(scheduler:cpp.UInt64, nowSeconds:Float):Void;

    /** 推进一次调度，返回本次应执行的逻辑步数与渲染状态。 */
    @:native("abiFrameSchedulerAdvance")
    static function advance(scheduler:cpp.UInt64):ABIFrameSchedule;

    /** 可暂停逻辑步的推进入口（enableLogic=0 时仅按渲染节拍推进）。 */
    @:native("abiFrameSchedulerAdvanceEx")
    static function advanceEx(scheduler:cpp.UInt64, enableLogic:cpp.UInt8):ABIFrameSchedule;

    @:native("abiFrameSchedulerAdvanceAt")
    static function advanceAt(scheduler:cpp.UInt64, nowSeconds:Float, enableLogic:cpp.UInt8):ABIFrameSchedule;

    @:native("abiFrameSchedulerGetRemainingWaitMilliseconds")
    static function getRemainingWaitMilliseconds(scheduler:cpp.UInt64):cpp.UInt32;

    @:native("abiFrameSchedulerGetRemainingWaitMillisecondsAt")
    static function getRemainingWaitMillisecondsAt(scheduler:cpp.UInt64, nowSeconds:Float):cpp.UInt32;

    @:native("abiFrameSchedulerGetRemainingLogicWaitMilliseconds")
    static function getRemainingLogicWaitMilliseconds(scheduler:cpp.UInt64):cpp.UInt32;

    @:native("abiFrameSchedulerGetRemainingLogicWaitMillisecondsAt")
    static function getRemainingLogicWaitMillisecondsAt(scheduler:cpp.UInt64, nowSeconds:Float):cpp.UInt32;

    @:native("abiFrameSchedulerSetTPS")
    static function setTPS(scheduler:cpp.UInt64, targetTPS:cpp.Float32):Bool;

    @:native("abiFrameSchedulerSetFPS")
    static function setFPS(scheduler:cpp.UInt64, targetFPS:cpp.Float32):Bool;

    /** 最大 Catch-up Steps（1..64）；非法值返回 false。 */
    @:native("abiFrameSchedulerSetMaxCatchUpSteps")
    static function setMaxCatchUpSteps(scheduler:cpp.UInt64, maxCatchUpSteps:cpp.UInt32):Bool;

    @:native("abiFrameSchedulerGetTargetTPS")
    static function getTargetTPS(scheduler:cpp.UInt64):cpp.Float32;

    @:native("abiFrameSchedulerGetTargetFPS")
    static function getTargetFPS(scheduler:cpp.UInt64):cpp.Float32;

    @:native("abiFrameSchedulerGetMeasuredTPS")
    static function getMeasuredTPS(scheduler:cpp.UInt64):cpp.Float32;

    @:native("abiFrameSchedulerGetMeasuredFPS")
    static function getMeasuredFPS(scheduler:cpp.UInt64):cpp.Float32;

    @:native("abiFrameSchedulerGetMaxCatchUpSteps")
    static function getMaxCatchUpSteps(scheduler:cpp.UInt64):cpp.UInt32;

    @:native("abiFrameSchedulerGetTotalLogicSteps")
    static function getTotalLogicSteps(scheduler:cpp.UInt64):cpp.UInt64;

    @:native("abiFrameSchedulerGetTotalRenderFrames")
    static function getTotalRenderFrames(scheduler:cpp.UInt64):cpp.UInt64;

    @:native("abiFrameSchedulerGetDroppedLogicSteps")
    static function getDroppedLogicSteps(scheduler:cpp.UInt64):cpp.UInt64;

    @:native("abiFrameSchedulerGetLastDroppedLogicSteps")
    static function getLastDroppedLogicSteps(scheduler:cpp.UInt64):cpp.UInt32;

    @:native("abiFrameSchedulerGetLastElapsedSeconds")
    static function getLastElapsedSeconds(scheduler:cpp.UInt64):Float;

    @:native("abiFrameSchedulerGetLastRawElapsedSeconds")
    static function getLastRawElapsedSeconds(scheduler:cpp.UInt64):Float;

    @:native("abiFrameSchedulerGetTimeJumpCount")
    static function getTimeJumpCount(scheduler:cpp.UInt64):cpp.UInt64;
}

/** 与 C++ `ABIFrameSchedule` 布局一致的调度结果。 */
@:include("abi/win32/ABIFrameScheduler.h")
@:native("ABIFrameSchedule")
@:structAccess
extern class ABIFrameSchedule {
    /** 本帧应执行的固定步长逻辑次数。 */
    public var logicSteps:cpp.UInt32;

    /** 本帧无需渲染时建议休眠的毫秒数。 */
    public var waitMilliseconds:cpp.UInt32;

    /** 单个固定逻辑步长（秒）。 */
    public var fixedDeltaSeconds:cpp.Float32;

    /** 渲染插值系数 0..1。 */
    public var interpolationAlpha:cpp.Float32;

    /** 本帧是否需要渲染（0 / 1）。 */
    public var render:cpp.UInt8;
}
