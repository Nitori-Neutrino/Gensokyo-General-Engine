package gge.engine.win32;

import gge.abi.win32.ABICpuUsageMonitor;

/**
 * CPU 占用率采样器（对应 C++ `G2E::CpuUsageMonitor`）。
 *
 * 结果为两次 `sample()` 之间的平均值；首次调用只建立采样基线并返回 0，
 * 建议每 0.5~1 秒采样一次。使用完毕后请调用 `destroy()`。
 */
class CpuUsageMonitor {
    var handle:cpp.UInt64;

    public function new() {
        handle = ABICpuUsageMonitor.create();
        if (!ABICpuUsageMonitor.isValid(handle)) {
            handle = 0;
            throw 'CpuUsageMonitor: 创建采样器失败';
        }
    }

    /** 采样当前 CPU 占用率。 */
    public function sample():CpuLoad {
        final load = ABICpuUsageMonitor.sample(handle);
        return new CpuLoad(load.system, load.process);
    }

    /** 重新建立采样基线。 */
    public function reset():Void {
        ABICpuUsageMonitor.reset(handle);
    }

    /** 释放原生资源；重复调用无副作用。 */
    public function destroy():Void {
        if (!ABICpuUsageMonitor.isValid(handle)) return;

        ABICpuUsageMonitor.destroy(handle);
        handle = 0;
    }

    /** 句柄是否有效。 */
    public var isValid(get, never):Bool;

    inline function get_isValid():Bool {
        return ABICpuUsageMonitor.isValid(handle);
    }
}
