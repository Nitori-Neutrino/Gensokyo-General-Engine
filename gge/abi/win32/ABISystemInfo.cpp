#include "abi/win32/ABISystemInfo.h"

#include "win32/SystemInfo.h"

#include <string>
#include <windows.h>

namespace {

// 将宽字符串转换为 UTF-8；任何异常都被吞掉并返回空串，避免异常跨越 ABI 边界。
std::string toUtf8(const std::wstring& text) noexcept {
    if (text.empty()) return std::string();

    try {
        const int length = static_cast<int>(text.size());

        const int required = ::WideCharToMultiByte(
            CP_UTF8,
            0,
            text.data(),
            length,
            nullptr,
            0,
            nullptr,
            nullptr
        );
        if (required <= 0) return std::string();

        std::string utf8(static_cast<std::size_t>(required), '\0');
        const int written = ::WideCharToMultiByte(
            CP_UTF8,
            0,
            text.data(),
            length,
            utf8.data(),
            required,
            nullptr,
            nullptr
        );
        if (written != required) return std::string();

        return utf8;
    } catch (...) {
        return std::string();
    }
}

// 线程局部缓冲：返回的指针在下一次字符串 ABI 调用（同一线程）前有效，
// Haxe 侧拿到后应立即转换为 String 复制内容。
const char* toThreadLocalCString(const std::wstring& text) noexcept {
    thread_local std::string buffer;

    try {
        buffer = toUtf8(text);
    } catch (...) {
        buffer.clear();
    }

    return buffer.c_str();
}

ABIMemoryStatus toAbi(const G2E::MemoryStatus& status) noexcept {
    ABIMemoryStatus result{};
    result.totalPhysical         = status.totalPhysical;
    result.availablePhysical     = status.availablePhysical;
    result.totalVirtual          = status.totalVirtual;
    result.availableVirtual      = status.availableVirtual;
    result.processWorkingSet     = status.processWorkingSet;
    result.processPrivateBytes   = status.processPrivateBytes;
    result.processPeakWorkingSet = status.processPeakWorkingSet;
    return result;
}

ABICpuLoad toAbi(const G2E::CpuLoad& load) noexcept {
    ABICpuLoad result{};
    result.system  = load.system;
    result.process = load.process;
    return result;
}

} // namespace

extern "C" {

ABIMemoryStatus abiSystemInfoGetMemoryStatus() noexcept {
    return toAbi(G2E::SystemInfo::getMemoryStatus());
}

ABICpuLoad abiSystemInfoGetCpuLoad() noexcept {
    // 线程独立基线，避免跨线程共享采样状态。
    thread_local G2E::CpuUsageMonitor monitor;
    return toAbi(monitor.sample());
}

std::int32_t abiSystemInfoGetLogicalProcessorCount() noexcept {
    return G2E::SystemInfo::getLogicalProcessorCount();
}

std::int32_t abiSystemInfoGetProcessId() noexcept {
    return G2E::SystemInfo::getProcessId();
}

double abiSystemInfoGetSystemUptimeSeconds() noexcept {
    return G2E::SystemInfo::getSystemUptimeSeconds();
}

const char* abiSystemInfoGetComputerName() noexcept {
    return toThreadLocalCString(G2E::SystemInfo::getComputerName());
}

const char* abiSystemInfoGetUserName() noexcept {
    return toThreadLocalCString(G2E::SystemInfo::getUserName());
}

const char* abiSystemInfoGetOsVersion() noexcept {
    return toThreadLocalCString(G2E::SystemInfo::getOsVersion());
}

} // extern "C"
