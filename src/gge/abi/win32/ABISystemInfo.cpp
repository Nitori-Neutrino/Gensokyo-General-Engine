#include "abi/win32/ABISystemInfo.h"

#include "abi/Common.h"
#include "win32/SystemInfo.h"

namespace {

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
    return abi::guard([]() -> ABIMemoryStatus {
        return toAbi(G2E::SystemInfo::getMemoryStatus());
    }, ABIMemoryStatus{});
}

ABICpuLoad abiSystemInfoGetCpuLoad() noexcept {
    return abi::guard([]() -> ABICpuLoad {
        // 线程独立基线，避免跨线程共享采样状态。
        thread_local G2E::CpuUsageMonitor monitor;
        return toAbi(monitor.sample());
    }, ABICpuLoad{});
}

std::int32_t abiSystemInfoGetLogicalProcessorCount() noexcept {
    return abi::guard([]() -> std::int32_t {
        return G2E::SystemInfo::getLogicalProcessorCount();
    }, 0);
}

std::int32_t abiSystemInfoGetProcessId() noexcept {
    return abi::guard([]() -> std::int32_t {
        return G2E::SystemInfo::getProcessId();
    }, 0);
}

double abiSystemInfoGetSystemUptimeSeconds() noexcept {
    return abi::guard([]() -> double {
        return G2E::SystemInfo::getSystemUptimeSeconds();
    }, 0.0);
}

const char* abiSystemInfoGetComputerName() noexcept {
    return abi::guard([]() -> const char* {
        return abi::utf8CString(G2E::SystemInfo::getComputerName());
    }, "");
}

const char* abiSystemInfoGetUserName() noexcept {
    return abi::guard([]() -> const char* {
        return abi::utf8CString(G2E::SystemInfo::getUserName());
    }, "");
}

const char* abiSystemInfoGetOsVersion() noexcept {
    return abi::guard([]() -> const char* {
        return abi::utf8CString(G2E::SystemInfo::getOsVersion());
    }, "");
}

std::uint8_t abiSystemInfoEnableUtf8Locale() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return G2E::SystemInfo::enableUtf8Locale() ? 1 : 0;
    }, 0);
}

} // extern "C"
