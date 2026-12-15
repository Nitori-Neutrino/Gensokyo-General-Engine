package gge.engine.win32;

import gge.abi.win32.ABISystemInfo;

/**
 * 进程/系统级信息查询（对应 C++ `G2E::SystemInfo`）。
 *
 * 适合启动时输出日志或运行时显示调试信息。
 */
class SystemInfo {
    /** 获取内存状态快照。 */
    public static function getMemoryStatus():MemoryStatus {
        final status = ABISystemInfo.getMemoryStatus();

        return new MemoryStatus(
            cast status.totalPhysical,
            cast status.availablePhysical,
            cast status.totalVirtual,
            cast status.availableVirtual,
            cast status.processWorkingSet,
            cast status.processPrivateBytes,
            cast status.processPeakWorkingSet
        );
    }

    /**
     * 整机与本进程 CPU 占用率。
     * 首次调用只建立采样基线并返回 0，建议每 0.5~1 秒调用一次。
     */
    public static function getCpuLoad():CpuLoad {
        final load = ABISystemInfo.getCpuLoad();
        return new CpuLoad(load.systemLoad, load.process);
    }

    /** 逻辑处理器数量。 */
    public static function getLogicalProcessorCount():Int {
        return ABISystemInfo.getLogicalProcessorCount();
    }

    /** 计算机名。 */
    public static function getComputerName():String {
        return ABISystemInfo.getComputerName();
    }

    /** 当前用户名。 */
    public static function getUserName():String {
        return ABISystemInfo.getUserName();
    }

    /** 操作系统版本，例如 "Windows 10.0.22631"。 */
    public static function getOsVersion():String {
        return ABISystemInfo.getOsVersion();
    }

    /** 系统已运行时间（秒）。 */
    public static function getSystemUptimeSeconds():Float {
        return ABISystemInfo.getSystemUptimeSeconds();
    }

    /** 当前进程 ID。 */
    public static function getProcessId():Int {
        return ABISystemInfo.getProcessId();
    }
}