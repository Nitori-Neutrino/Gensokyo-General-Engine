package gge.engine.win32;

import gge.abi.win32.ABIPower;
import gge.abi.win32.ABIPower.ABIACStatus;
import gge.abi.win32.ABIPower.ABIPowerStatus;
import gge.engine.internal.NativeHandle;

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
class ExecutionStateGuard extends NativeHandle {
    /**
     * @param keepDisplayOn 保持显示器常亮
     * @param keepSystemAwake 阻止系统进入睡眠
     */
    public function new(keepDisplayOn:Bool, keepSystemAwake:Bool) {
        super(0, true);
        final created = ABIPower.createExecutionStateGuard(keepDisplayOn, keepSystemAwake);
        if (created.toInt() == 0 || !ABIPower.isExecutionStateGuardActive(created)) {
            if (created.toInt() != 0) ABIPower.destroyExecutionStateGuard(created);
            recordLastAbiError();
            throw NativeHandle.formatLastError('ExecutionStateGuard: 创建失败');
        }
        initializeHandle(created);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIPower.isExecutionStateGuardActive(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIPower.destroyExecutionStateGuard(handle);
    }

    public var isActive(get, never):Bool;

    inline function get_isActive():Bool {
        return handle.toInt() != 0 && ABIPower.isExecutionStateGuardActive(handle);
    }
}
