#ifndef GENSOKYO_GENERAL_ENGINE_SYSTEM_INFO_HEADER
#define GENSOKYO_GENERAL_ENGINE_SYSTEM_INFO_HEADER
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#pragma once

#include <cstdint>
#include <string>
#include <windows.h>

namespace G2E {

struct MemoryStatus {
    std::uint64_t totalPhysical        = 0;
    std::uint64_t availablePhysical    = 0;
    std::uint64_t totalVirtual         = 0;
    std::uint64_t availableVirtual     = 0;
    std::uint64_t processWorkingSet    = 0;
    std::uint64_t processPrivateBytes  = 0;
    std::uint64_t processPeakWorkingSet = 0;

    // 物理内存占用率 0..1
    float getPhysicalUsage() const noexcept {
        if(totalPhysical == 0) return 0.0f;
        return 1.0f - static_cast<float>(
            static_cast<double>(availablePhysical) / static_cast<double>(totalPhysical)
        );
    }
};

struct CpuLoad {
    float system  = 0.0f; // 整机占用率 0..1
    float process = 0.0f; // 本进程占用率 0..1
};

// CPU 占用率采样器：两次 sample() 之间取平均。
// 首次调用只建立基线并返回 0，建议每 0.5~1 秒采样一次。
class CpuUsageMonitor {
public:
    CpuUsageMonitor() noexcept {reset();}

    CpuLoad sample() noexcept;
    void    reset() noexcept;

private:
    bool          Primed             = false;
    std::uint64_t LastIdle           = 0;
    std::uint64_t LastKernel         = 0;
    std::uint64_t LastUser           = 0;
    std::uint64_t LastProcessKernel  = 0;
    std::uint64_t LastProcessUser    = 0;
};

// 进程/系统级信息查询，适合启动时输出日志或运行时显示调试信息。
class SystemInfo {
public:
    static MemoryStatus getMemoryStatus();
    static CpuLoad      getCpuLoad(); // 进程内共享采样器

    static std::uint32_t getLogicalProcessorCount() noexcept;
    static std::wstring  getComputerName();
    static std::wstring  getUserName();
    static std::wstring  getOsVersion();          // 例如 "Windows 10.0.22631"
    static double        getSystemUptimeSeconds() noexcept;
    static std::uint32_t getProcessId() noexcept;

    // 将 C 运行库字符集（LC_CTYPE）切换为 UTF-8，并把连接到控制台的
    // stdout / stderr 桥接为 UTF-8 解码 + WriteConsoleW 输出，使中文输出
    // 不依赖控制台代码页；locale 切换成功返回 true。
    // hxcpp 启动时 setlocale(LC_ALL, "") 会把字符集设为系统 ANSI 代码页
    // （简体中文为 936/GBK），导致 UTF-8 文本打印成乱码。
    static bool          enableUtf8Locale() noexcept;
};

} // namespace G2E
#endif
