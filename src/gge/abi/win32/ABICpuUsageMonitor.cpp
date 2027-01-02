#include "abi/win32/ABICpuUsageMonitor.h"

#include "abi/Common.h"
#include "win32/SystemInfo.h"

namespace {

G2E::CpuUsageMonitor* toMonitor(ABIHandle monitor) noexcept {
    return abi::toPointer<G2E::CpuUsageMonitor>(monitor, abi::HandleKind::CpuUsageMonitor);
}

} // namespace

extern "C" {

ABIHandle abiCpuUsageMonitorCreate() noexcept {
    return abi::guard([]() -> ABIHandle {
        return abi::createOwnedHandle(std::make_unique<G2E::CpuUsageMonitor>(), abi::HandleKind::CpuUsageMonitor);
    }, ABI_HANDLE_INVALID);
}

std::uint8_t abiCpuUsageMonitorIsValid(ABIHandle monitor) noexcept {
    return toMonitor(monitor) != nullptr ? 1 : 0;
}

void abiCpuUsageMonitorDestroy(ABIHandle monitor) noexcept {
    abi::destroyHandle<G2E::CpuUsageMonitor>(monitor, abi::HandleKind::CpuUsageMonitor);
}

void abiCpuUsageMonitorReset(ABIHandle monitor) noexcept {
    if (G2E::CpuUsageMonitor* instance = toMonitor(monitor)) {
        instance->reset();
    }
}

ABICpuLoad abiCpuUsageMonitorSample(ABIHandle monitor) noexcept {
    ABICpuLoad result{};

    if (G2E::CpuUsageMonitor* instance = toMonitor(monitor)) {
        const G2E::CpuLoad load = instance->sample();
        result.system  = load.system;
        result.process = load.process;
    }

    return result;
}

} // extern "C"
