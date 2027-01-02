package gge.abi.win32;

import gge.abi.win32.ABICpuUsageMonitor.ABICpuLoad;

/**
 * `src/abi/win32/ABISystemInfo.h` 的 Haxe 绑定。
 *
 * C++ 侧以 `extern "C"` 导出全部函数，对应实现位于
 * `src/abi/win32/ABISystemInfo.cpp`。
 */
@:include("abi/win32/ABISystemInfo.h")
extern class ABISystemInfo {
    /** 内存状态快照。 */
    @:native("abiSystemInfoGetMemoryStatus")
    static function getMemoryStatus():ABIMemoryStatus;

    /** 整机与本进程 CPU 占用率；首次调用只建立采样基线并返回 0。 */
    @:native("abiSystemInfoGetCpuLoad")
    static function getCpuLoad():ABICpuLoad;

    @:native("abiSystemInfoGetLogicalProcessorCount")
    static function getLogicalProcessorCount():Int;

    @:native("abiSystemInfoGetProcessId")
    static function getProcessId():Int;

    @:native("abiSystemInfoGetSystemUptimeSeconds")
    static function getSystemUptimeSeconds():Float;

    /**
     * UTF-8 指针，仅在下一次字符串 ABI 调用（同一线程）前有效，
     * 应立即转换为 String 复制内容。
     */
    @:native("abiSystemInfoGetComputerName")
    static function getComputerName():cpp.ConstCharStar;

    @:native("abiSystemInfoGetUserName")
    static function getUserName():cpp.ConstCharStar;

    @:native("abiSystemInfoGetOsVersion")
    static function getOsVersion():cpp.ConstCharStar;

    /** 将 C 运行库字符集（LC_CTYPE）切换为 UTF-8；成功返回 1，失败返回 0。 */
    @:native("abiSystemInfoEnableUtf8Locale")
    static function enableUtf8Locale():Int;
}

/**
 * 与 C++ `ABIMemoryStatus` 布局一致的内存状态快照。
 * 字段使用 `cpp.UInt64` 以保证与 `std::uint64_t` 的位宽一致，单位为字节。
 */
@:include("abi/win32/ABISystemInfo.h")
@:native("ABIMemoryStatus")
@:structAccess
extern class ABIMemoryStatus {
    var totalPhysical:cpp.UInt64;
    var availablePhysical:cpp.UInt64;
    var totalVirtual:cpp.UInt64;
    var availableVirtual:cpp.UInt64;
    var processWorkingSet:cpp.UInt64;
    var processPrivateBytes:cpp.UInt64;
    var processPeakWorkingSet:cpp.UInt64;
}