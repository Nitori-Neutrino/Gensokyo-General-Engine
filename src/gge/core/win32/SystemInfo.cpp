#include "win32/SystemInfo.h"

#include "win32/Console.h"

#include <algorithm>
#include <clocale>
#include <cwchar>
#include <mutex>
#include <psapi.h>
#include <winternl.h>

namespace G2E {
namespace {

std::uint64_t toUint64(const FILETIME& time) noexcept {
    ULARGE_INTEGER value{};
    value.LowPart  = time.dwLowDateTime;
    value.HighPart = time.dwHighDateTime;
    return static_cast<std::uint64_t>(value.QuadPart);
}

float clampRatio(std::uint64_t part, std::uint64_t total) noexcept {
    if(total == 0) return 0.0f;

    const double ratio = static_cast<double>(part) / static_cast<double>(total);
    return static_cast<float>(std::clamp(ratio, 0.0, 1.0));
}

} // namespace

CpuLoad CpuUsageMonitor::sample() noexcept {
    CpuLoad load{};

    FILETIME idleTime{};
    FILETIME kernelTime{};
    FILETIME userTime{};
    if(!GetSystemTimes(&idleTime, &kernelTime, &userTime)) return load;

    FILETIME creationTime{};
    FILETIME exitTime{};
    FILETIME processKernelTime{};
    FILETIME processUserTime{};
    if(!GetProcessTimes(
        GetCurrentProcess(),
        &creationTime,
        &exitTime,
        &processKernelTime,
        &processUserTime
    )) return load;

    const std::uint64_t idle          = toUint64(idleTime);
    const std::uint64_t kernel        = toUint64(kernelTime); // 包含 idle
    const std::uint64_t user          = toUint64(userTime);
    const std::uint64_t processKernel = toUint64(processKernelTime);
    const std::uint64_t processUser   = toUint64(processUserTime);

    if(!Primed) {
        Primed            = true;
        LastIdle          = idle;
        LastKernel        = kernel;
        LastUser          = user;
        LastProcessKernel = processKernel;
        LastProcessUser   = processUser;
        return load;
    }

    // 系统时间/进程计数器在休眠恢复、部分虚拟化环境下可能回退；
    // 检测到回退时只重建基线并返回 0，避免无符号减法下溢成超大占用率。
    if(idle < LastIdle || kernel < LastKernel || user < LastUser ||
       processKernel < LastProcessKernel || processUser < LastProcessUser) {
        LastIdle          = idle;
        LastKernel        = kernel;
        LastUser          = user;
        LastProcessKernel = processKernel;
        LastProcessUser   = processUser;
        return load;
    }

    const std::uint64_t idleDelta          = idle          - LastIdle;
    const std::uint64_t kernelDelta        = kernel        - LastKernel;
    const std::uint64_t userDelta          = user          - LastUser;
    const std::uint64_t processKernelDelta = processKernel - LastProcessKernel;
    const std::uint64_t processUserDelta   = processUser   - LastProcessUser;

    LastIdle          = idle;
    LastKernel        = kernel;
    LastUser          = user;
    LastProcessKernel = processKernel;
    LastProcessUser   = processUser;

    const std::uint64_t totalDelta = kernelDelta + userDelta;
    if(totalDelta == 0) return load;

    const std::uint64_t busyDelta = totalDelta > idleDelta ? totalDelta - idleDelta : 0;

    load.system  = clampRatio(busyDelta, totalDelta);
    load.process = clampRatio(processKernelDelta + processUserDelta, totalDelta);

    return load;
}

void CpuUsageMonitor::reset() noexcept {
    Primed            = false;
    LastIdle          = 0;
    LastKernel        = 0;
    LastUser          = 0;
    LastProcessKernel = 0;
    LastProcessUser   = 0;
}

MemoryStatus SystemInfo::getMemoryStatus() {
    MemoryStatus status{};

    MEMORYSTATUSEX memory{};
    memory.dwLength = sizeof(memory);
    if(GlobalMemoryStatusEx(&memory)) {
        status.totalPhysical     = memory.ullTotalPhys;
        status.availablePhysical = memory.ullAvailPhys;
        status.totalVirtual      = memory.ullTotalVirtual;
        status.availableVirtual  = memory.ullAvailVirtual;
    }

    PROCESS_MEMORY_COUNTERS_EX counters{};
    if(GetProcessMemoryInfo(
        GetCurrentProcess(),
        reinterpret_cast<PROCESS_MEMORY_COUNTERS*>(&counters),
        sizeof(counters)
    )) {
        status.processWorkingSet     = counters.WorkingSetSize;
        status.processPrivateBytes   = counters.PrivateUsage;
        status.processPeakWorkingSet = counters.PeakWorkingSetSize;
    }

    return status;
}

CpuLoad SystemInfo::getCpuLoad() {
    // CpuUsageMonitor 保存上一次计数器基线，必须串行采样；静态调度保证
    // 多线程同时查询 CPU 占用率不会互相覆盖基线。
    static std::mutex monitorMutex;
    static CpuUsageMonitor monitor;
    std::lock_guard<std::mutex> lock(monitorMutex);
    return monitor.sample();
}

std::uint32_t SystemInfo::getLogicalProcessorCount() noexcept {
    static const std::uint32_t count = []() noexcept -> std::uint32_t {
        SYSTEM_INFO info{};
        GetSystemInfo(&info);
        return static_cast<std::uint32_t>(info.dwNumberOfProcessors);
    }();
    return count;
}

std::wstring SystemInfo::getComputerName() {
    // 机器名在进程生命周期内不变：首次查询后缓存，避免每帧/每次日志重复调用 Win32。
    static const std::wstring name = []() -> std::wstring {
        wchar_t buffer[MAX_COMPUTERNAME_LENGTH + 1] = {};
        DWORD length = static_cast<DWORD>(sizeof(buffer) / sizeof(buffer[0]));
        if(!GetComputerNameW(buffer, &length)) return {};
        return std::wstring(buffer, length);
    }();
    return name;
}

std::wstring SystemInfo::getUserName() {
    static const std::wstring name = []() -> std::wstring {
        wchar_t buffer[256] = {};
        DWORD length = static_cast<DWORD>(sizeof(buffer) / sizeof(buffer[0]));
        if(!GetUserNameW(buffer, &length)) return {};
        // 成功时 length 含结尾 '\0'
        return std::wstring(buffer, length > 0 ? length - 1 : 0);
    }();
    return name;
}

std::wstring SystemInfo::getOsVersion() {
    static const std::wstring versionText = []() -> std::wstring {
        using RtlGetVersionFn = LONG(WINAPI*)(PRTL_OSVERSIONINFOW);

        const HMODULE ntdll = GetModuleHandleW(L"ntdll.dll");
        const auto rtlGetVersion = ntdll
            ? reinterpret_cast<RtlGetVersionFn>(GetProcAddress(ntdll, "RtlGetVersion"))
            : nullptr;

        RTL_OSVERSIONINFOW version{};
        version.dwOSVersionInfoSize = sizeof(version);

        if(!rtlGetVersion || rtlGetVersion(&version) != 0) return L"Windows (unknown)";

        wchar_t buffer[64] = {};
        std::swprintf(
            buffer,
            sizeof(buffer) / sizeof(buffer[0]),
            L"Windows %lu.%lu.%lu",
            version.dwMajorVersion,
            version.dwMinorVersion,
            version.dwBuildNumber
        );
        return buffer;
    }();
    return versionText;
}

double SystemInfo::getSystemUptimeSeconds() noexcept {
    return static_cast<double>(GetTickCount64()) / 1000.0;
}

std::uint32_t SystemInfo::getProcessId() noexcept {
    static const std::uint32_t pid = static_cast<std::uint32_t>(GetCurrentProcessId());
    return pid;
}

bool SystemInfo::enableUtf8Locale() noexcept {
    // hxcpp 启动时调用 setlocale(LC_ALL, "")，将 LC_CTYPE 设为系统 ANSI 代码页
    // （简体中文为 936）。hxcpp 的 Sys.println / trace 写出的是 UTF-8 字节，
    // 而 MSVC UCRT 向控制台句柄直接写出这些字节，控制台按当前代码页（936）
    // 解码就会显示成乱码。这里做两件事：
    //   1. 把 LC_CTYPE 切到 UTF-8，让其他 CRT 窄字符函数也按 UTF-8 解释字符串
    //      （LC_NUMERIC 保持 hxcpp 设置的 C，数字格式化不受影响）；
    //   2. 通过 Console::enableUtf8Output() 把连接到控制台的 stdout / stderr
    //      桥接为 UTF-8 解码 + WriteConsoleW 输出，中文不再依赖控制台代码页，
    //      也不会修改宿主终端（cmd / PowerShell / VS Code 终端）的代码页。
    // setlocale 不是线程安全函数：使用静态初始化只执行一次，并缓存结果供后续调用。
    static const bool localeOk = []() noexcept -> bool {
        if(std::setlocale(LC_CTYPE, ".UTF-8") != nullptr) return true;
        // 旧版 UCRT 可能只接受代码页写法。
        if(std::setlocale(LC_CTYPE, ".65001") != nullptr) return true;
        return false;
    }();

    // 每次仍尝试启用控制台桥接：它自身幂等，允许在 show()/创建控制台后补挂接。
    (void)Console::enableUtf8Output();
    return localeOk;
}

} // namespace G2E
