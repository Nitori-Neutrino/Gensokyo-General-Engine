package gge.engine.win32;

import gge.abi.win32.ABIFrameScheduler;
import gge.abi.win32.ABIFrameScheduler.ABIFrameSchedule;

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
class FrameScheduler {
    /** ABI 句柄；销毁后为 0。 */
    public var handle:cpp.UInt64;

    /**
     * @param targetTPS 每秒逻辑步数，<= 0 时由 core 钳制到合法下限
     * @param targetFPS 每秒渲染帧数，<= 0 时由 core 钳制到合法下限
     */
    public function new(targetTPS:Float, targetFPS:Float) {
        handle = ABIFrameScheduler.create(targetTPS, targetFPS);
        if (!ABIFrameScheduler.isValid(handle)) throw 'FrameScheduler: 创建调度器失败';
    }

    /**
     * 构造调度结果值。
     *
     * Haxe 无法直接构造按值传递的结构体，所以需要这个辅助函数；
     * 通常只在自管理主循环（不走 `Window.runFrame`）时用到。
     */
    public static function makeSchedule(logicSteps:Int, waitMilliseconds:Int, fixedDeltaSeconds:Float,
            interpolationAlpha:Float, render:Bool):ABIFrameSchedule {
        return ABIFrameScheduler.makeSchedule(logicSteps, waitMilliseconds, fixedDeltaSeconds,
            interpolationAlpha, render ? 1 : 0);
    }

    public function reset():Void {
        ABIFrameScheduler.reset(handle);
    }

    /** 推进一次调度，返回本帧逻辑步数与渲染状态。 */
    public function advance():ABIFrameSchedule {
        return ABIFrameScheduler.advance(handle);
    }

    public function getRemainingWaitMilliseconds():Int {
        return ABIFrameScheduler.getRemainingWaitMilliseconds(handle);
    }

    public function setTPS(targetTPS:Float):Bool {
        return ABIFrameScheduler.setTPS(handle, targetTPS);
    }

    public function setFPS(targetFPS:Float):Bool {
        return ABIFrameScheduler.setFPS(handle, targetFPS);
    }

    public var targetTPS(get, never):Float;

    inline function get_targetTPS():Float {
        return ABIFrameScheduler.getTargetTPS(handle);
    }

    public var targetFPS(get, never):Float;

    inline function get_targetFPS():Float {
        return ABIFrameScheduler.getTargetFPS(handle);
    }

    public var measuredTPS(get, never):Float;

    inline function get_measuredTPS():Float {
        return ABIFrameScheduler.getMeasuredTPS(handle);
    }

    public var measuredFPS(get, never):Float;

    inline function get_measuredFPS():Float {
        return ABIFrameScheduler.getMeasuredFPS(handle);
    }

    public var isValid(get, never):Bool;

    inline function get_isValid():Bool {
        return ABIFrameScheduler.isValid(handle);
    }

    /** 释放原生资源；重复调用无副作用。 */
    public function destroy():Void {
        if (!ABIFrameScheduler.isValid(handle)) return;

        ABIFrameScheduler.destroy(handle);
        handle = 0;
    }
}
