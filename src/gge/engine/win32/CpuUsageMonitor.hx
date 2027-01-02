package gge.engine.win32;

import gge.abi.win32.ABICpuUsageMonitor;
import gge.engine.internal.NativeHandle;

/**
 * CPU 占用率采样器（对应 C++ `G2E::CpuUsageMonitor`）。
 *
 * 结果为两次 `sample()` 之间的平均值；首次调用只建立采样基线并返回 0，
 * 建议每 0.5~1 秒采样一次。使用完毕后请调用 `destroy()`。
 */
class CpuUsageMonitor extends NativeHandle {
    public function new() {
        super(0, true);
        final created = ABICpuUsageMonitor.create();
        if (created.toInt() == 0 || !ABICpuUsageMonitor.isValid(created)) {
            if (created.toInt() != 0) ABICpuUsageMonitor.destroy(created);
            recordLastAbiError();
            throw NativeHandle.formatLastError('CpuUsageMonitor: 创建采样器失败');
        }
        initializeHandle(created);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABICpuUsageMonitor.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABICpuUsageMonitor.destroy(handle);
    }

    /** 采样当前 CPU 占用率。 */
    public function sample():CpuLoad {
        if (handle.toInt() == 0) return new CpuLoad(0, 0);
        final load = ABICpuUsageMonitor.sample(handle);
        return new CpuLoad(load.system, load.process);
    }

    /** 重新建立采样基线。 */
    public function reset():Void {
        if (handle.toInt() == 0) return;
        ABICpuUsageMonitor.reset(handle);
    }
}
