package gge.engine.win32;

import gge.abi.win32.ABIFrameScheduler;
import gge.abi.win32.ABIFrameScheduler.ABIFrameSchedule;
import gge.engine.internal.NativeHandle;

/**
 * 固定逻辑步长 + 渲染步长调度器（对应 C++ `G2E::FrameScheduler`）。
 *
 * ```haxe
 * final scheduler = new FrameScheduler(60, 60);
 * while (running) {
 *     final frame = scheduler.advance();
 *     for (_ in 0...frame.logicSteps) step(frame.fixedDeltaSeconds);
 *     if (frame.render != 0) render(frame.interpolationAlpha);
 *     else Sys.sleep(frame.waitMilliseconds / 1000.0);
 * }
 * ```
 */
private class FrameSchedulerImpl extends NativeHandle {
    /**
     * @param targetTPS 每秒逻辑步数，<= 0 时由 core 钳制到合法下限
     * @param targetFPS 每秒渲染帧数，<= 0 时由 core 钳制到合法下限
     */
    public function new(targetTPS:Float, targetFPS:Float) {
        super(0, true);
        final created = ABIFrameScheduler.create(targetTPS, targetFPS);
        if (created.toInt() == 0 || !ABIFrameScheduler.isValid(created)) {
            if (created.toInt() != 0) ABIFrameScheduler.destroy(created);
            recordLastAbiError();
            throw NativeHandle.formatLastError('FrameScheduler: 创建调度器失败');
        }
        initializeHandle(created);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIFrameScheduler.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIFrameScheduler.destroy(handle);
    }

    /**
     * 构造调度结果值。
     *
     * Haxe 无法直接构造按值传递的结构体，所以需要这个辅助函数；
     * 通常只在自管理主循环（不走 `Window.runFrame`）时用到。
     */
    public static function makeSchedule(logicSteps:Int, waitMilliseconds:Int, fixedDeltaSeconds:Float,
            interpolationAlpha:Float, render:Bool):ABIFrameSchedule {
        // ABI 使用 UInt32 / Float32：Haxe 层先做范围归一化，避免负数回绕成极大值
        // 或 NaN/Inf 穿过 C 边界。
        final steps = logicSteps < 0 ? 0 : logicSteps;
        final wait = waitMilliseconds < 0 ? 0 : waitMilliseconds;
        final delta = Math.isFinite(fixedDeltaSeconds) ? fixedDeltaSeconds : 0.0;
        final alpha = Math.isFinite(interpolationAlpha) ? interpolationAlpha : 0.0;
        return ABIFrameScheduler.makeSchedule(steps, wait, delta, alpha, render ? 1 : 0);
    }

    public function reset():Void {
        if (handle.toInt() == 0) return;
        ABIFrameScheduler.reset(handle);
    }

    /** 显式时间戳重置（等同于 reset 但以给定时间为基准）。 */
    public function resetAt(nowSeconds:Float):Void {
        if (handle.toInt() == 0 || !Math.isFinite(nowSeconds)) return;
        ABIFrameScheduler.resetAt(handle, nowSeconds);
    }

    /** 只重置时间基准与累加器（暂停/恢复、最小化恢复使用），保留统计与配置。 */
    public function resetTimeBase():Void {
        if (handle.toInt() == 0) return;
        ABIFrameScheduler.resetTimeBase(handle);
    }

    public function resetTimeBaseAt(nowSeconds:Float):Void {
        if (handle.toInt() == 0 || !Math.isFinite(nowSeconds)) return;
        ABIFrameScheduler.resetTimeBaseAt(handle, nowSeconds);
    }

    /** 推进一次调度，返回本帧逻辑步数与渲染状态。enableLogic=false 时暂停逻辑步。 */
    public function advance(enableLogic:Bool = true):ABIFrameSchedule {
        // 原生 ABI 对 0 句柄安全返回空调度；这里直接返回结构体，避免 hxcpp
        // 为 extern struct 分支生成 `return null()`。
        return ABIFrameScheduler.advanceEx(handle, enableLogic ? 1 : 0);
    }

    /** 显式时间戳推进（确定性测试 / 卡顿注入）。 */
    public function advanceAt(nowSeconds:Float, enableLogic:Bool = true):ABIFrameSchedule {
        final safeNow = Math.isFinite(nowSeconds) ? nowSeconds : 0.0;
        return ABIFrameScheduler.advanceAt(handle, safeNow, enableLogic ? 1 : 0);
    }

    public function getRemainingWaitMilliseconds():Int {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getRemainingWaitMilliseconds(handle);
    }

    public function getRemainingWaitMillisecondsAt(nowSeconds:Float):Int {
        return (handle.toInt() == 0 || !Math.isFinite(nowSeconds)) ? 0 : ABIFrameScheduler.getRemainingWaitMillisecondsAt(handle, nowSeconds);
    }

    public function getRemainingLogicWaitMilliseconds():Int {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getRemainingLogicWaitMilliseconds(handle);
    }

    public function getRemainingLogicWaitMillisecondsAt(nowSeconds:Float):Int {
        return (handle.toInt() == 0 || !Math.isFinite(nowSeconds)) ? 0 : ABIFrameScheduler.getRemainingLogicWaitMillisecondsAt(handle, nowSeconds);
    }

    public function setTPS(targetTPS:Float):Bool {
        if (handle.toInt() == 0 || !Math.isFinite(targetTPS) || targetTPS <= 0) return false;
        return recordBoolResult(ABIFrameScheduler.setTPS(handle, targetTPS));
    }

    public function setFPS(targetFPS:Float):Bool {
        if (handle.toInt() == 0 || !Math.isFinite(targetFPS) || targetFPS <= 0) return false;
        return recordBoolResult(ABIFrameScheduler.setFPS(handle, targetFPS));
    }

    /** 设置最大 Catch-up Steps（1..64）；非法值返回 false 且保持原配置。 */
    public function setMaxCatchUpSteps(maxCatchUpSteps:Int):Bool {
        if (handle.toInt() == 0 || maxCatchUpSteps < 1 || maxCatchUpSteps > 64) return false;
        return recordBoolResult(ABIFrameScheduler.setMaxCatchUpSteps(handle, maxCatchUpSteps));
    }

    /** 当前最大 Catch-up Steps。 */
    public var maxCatchUpSteps(get, never):Int;

    inline function get_maxCatchUpSteps():Int {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getMaxCatchUpSteps(handle);
    }

    /** 累计执行的逻辑步数与渲染帧数（分别统计）。 */
    public var totalLogicSteps(get, never):cpp.UInt64;

    inline function get_totalLogicSteps():cpp.UInt64 {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getTotalLogicSteps(handle);
    }

    public var totalRenderFrames(get, never):cpp.UInt64;

    inline function get_totalRenderFrames():cpp.UInt64 {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getTotalRenderFrames(handle);
    }

    /** 因超过 Catch-up 上限而被丢弃的逻辑步数。 */
    public var droppedLogicSteps(get, never):cpp.UInt64;

    inline function get_droppedLogicSteps():cpp.UInt64 {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getDroppedLogicSteps(handle);
    }

    /** 最近一次 advance 因 Catch-up 上限丢弃的逻辑步数。 */
    public var lastDroppedLogicSteps(get, never):Int;

    inline function get_lastDroppedLogicSteps():Int {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getLastDroppedLogicSteps(handle);
    }

    /** 最近一次推进实际使用的（钳制后）elapsed 秒数。 */
    public var lastElapsedSeconds(get, never):Float;

    inline function get_lastElapsedSeconds():Float {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getLastElapsedSeconds(handle);
    }

    /** 最近一次推进未钳制的原始 elapsed 秒数。 */
    public var lastRawElapsedSeconds(get, never):Float;

    inline function get_lastRawElapsedSeconds():Float {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getLastRawElapsedSeconds(handle);
    }

    /** 原始帧间隔超过钳制上限的次数。 */
    public var timeJumpCount(get, never):cpp.UInt64;

    inline function get_timeJumpCount():cpp.UInt64 {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getTimeJumpCount(handle);
    }

    public var targetTPS(get, never):Float;

    inline function get_targetTPS():Float {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getTargetTPS(handle);
    }

    public var targetFPS(get, never):Float;

    inline function get_targetFPS():Float {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getTargetFPS(handle);
    }

    public var measuredTPS(get, never):Float;

    inline function get_measuredTPS():Float {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getMeasuredTPS(handle);
    }

    public var measuredFPS(get, never):Float;

    inline function get_measuredFPS():Float {
        return handle.toInt() == 0 ? 0 : ABIFrameScheduler.getMeasuredFPS(handle);
    }

}

/**
 * `-D scriptable` 下 Haxe 4.3.7 会为所有非 private 类生成 CppIA 包装，
 * 而 `ABIFrameSchedule` 是按值传递的 extern 结构体，无法经 `Dynamic`
 * 装箱/拆箱，导致生成的 `__s_advance` / `__s_makeSchedule` 无法通过 C++ 编译。
 * 私有实现类不会生成 scriptable 包装，公开 typedef 保持原有 API 不变。
 */
typedef FrameScheduler = FrameSchedulerImpl;
