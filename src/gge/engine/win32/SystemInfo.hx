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
        final value:String = ABISystemInfo.getComputerName();
        return value == null ? '' : value;
    }

    /** 当前用户名。 */
    public static function getUserName():String {
        final value:String = ABISystemInfo.getUserName();
        return value == null ? '' : value;
    }

    /** 操作系统版本，例如 "Windows 10.0.22631"。 */
    public static function getOsVersion():String {
        final value:String = ABISystemInfo.getOsVersion();
        return value == null ? '' : value;
    }

    /** 系统已运行时间（秒）。 */
    public static function getSystemUptimeSeconds():Float {
        final seconds = ABISystemInfo.getSystemUptimeSeconds();
        return Math.isFinite(seconds) && seconds > 0 ? seconds : 0.0;
    }

    /** 当前进程 ID。 */
    public static function getProcessId():Int {
        return ABISystemInfo.getProcessId();
    }

    /**
     * 将 C 运行库字符集（LC_CTYPE）切换为 UTF-8，并把连接到控制台的
     * stdout / stderr（如 `Sys.println` → C `printf` 的输出）桥接为
     * UTF-8 解码 + `WriteConsoleW` 输出，使中文在任意控制台代码页下都能
     * 正确显示，且不修改宿主终端的代码页。
     *
     * hxcpp 启动时会执行 `setlocale(LC_ALL, "")`，把字符集设为系统 ANSI 代码页
     * （简体中文为 936/GBK）；UCRT 会把 UTF-8 字节直接写到控制台句柄，控制台
     * 按 936 解码就会变成乱码。只修改 LC_CTYPE，不影响数值格式化
     * （LC_NUMERIC 保持 "C"）。
     *
     * @return locale 是否切换成功
     */
    public static function enableUtf8Locale():Bool {
        return ABISystemInfo.enableUtf8Locale() != 0;
    }
}