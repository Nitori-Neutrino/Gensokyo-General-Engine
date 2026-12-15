package gge.engine.win32;

import gge.abi.win32.ABIPower;
import gge.abi.win32.ABIPower.ABIACStatus;
import gge.abi.win32.ABIPower.ABIPowerStatus;

/**
 * 电源状态查询与防休眠（对应 C++ `G2E::Power` / `G2E::ExecutionStateGuard`）。
 *
 * ```haxe
 * final guard = new ExecutionStateGuard(true, true);
 * // ... 长时间计算 / 播放 ...
 * guard.destroy();
 * ```
 */
class Power {
    /** 一次性取出电池 / 交流电状态。 */
    public static function getStatus():ABIPowerStatus {
        return ABIPower.getStatus();
    }

    public static function getACStatus():ABIACStatus {
        return ABIPower.getACStatus();
    }

    /** 电量百分比；-1 表示无电池 / 未知。 */
    public static function getBatteryPercent():Int {
        return ABIPower.getBatteryPercent();
    }

    public static function isBatteryLow():Bool {
        return ABIPower.isBatteryLow();
    }

    public static function isBatteryCharging():Bool {
        return ABIPower.isBatteryCharging();
    }
}

/**
 * 阻止系统 / 显示器休眠，销毁时恢复到之前的状态。
 *
 * 必须在希望被唤醒的线程（通常是主线程）中创建。
 */
class ExecutionStateGuard {
    /** ABI 句柄；销毁后为 0。 */
    public var handle:cpp.UInt64;

    /**
     * @param keepDisplayOn 保持显示器常亮
     * @param keepSystemAwake 阻止系统进入睡眠
     */
    public function new(keepDisplayOn:Bool, keepSystemAwake:Bool) {
        handle = ABIPower.createExecutionStateGuard(keepDisplayOn, keepSystemAwake);
        if (!ABIPower.isExecutionStateGuardActive(handle)) throw 'ExecutionStateGuard: 创建失败';
    }

    public var isActive(get, never):Bool;

    inline function get_isActive():Bool {
        return ABIPower.isExecutionStateGuardActive(handle);
    }

    /** 释放原生资源；重复调用无副作用。 */
    public function destroy():Void {
        if (handle.toInt() == 0) return;

        ABIPower.destroyExecutionStateGuard(handle);
        handle = 0;
    }
}
