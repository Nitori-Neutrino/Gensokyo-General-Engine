#include "abi/win32/ABICpuUsageMonitor.h"

#include "abi/Common.h"
#include "win32/SystemInfo.h"

#include <new>

namespace {

G2E::CpuUsageMonitor* toMonitor(ABIHandle monitor) noexcept {
    return abi::toPointer<G2E::CpuUsageMonitor>(monitor);
}

ABIHandle toHandle(const G2E::CpuUsageMonitor* monitor) noexcept {
    return abi::toHandle(monitor);
}

} // namespace

extern "C" {

ABIHandle abiCpuUsageMonitorCreate() noexcept {
    return toHandle(new (std::nothrow) G2E::CpuUsageMonitor());
}

bool abiCpuUsageMonitorIsValid(ABIHandle monitor) noexcept {
    return toMonitor(monitor) != nullptr;
}

void abiCpuUsageMonitorDestroy(ABIHandle monitor) noexcept {
    abi::destroyHandle<G2E::CpuUsageMonitor>(monitor);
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
