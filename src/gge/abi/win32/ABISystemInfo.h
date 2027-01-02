#pragma once
#include "abi/handle.h"
#include "abi/win32/ABICpuUsageMonitor.h"

// 内存状态快照，内存大小单位均为字节。
struct ABIMemoryStatus {
    std::uint64_t totalPhysical;
    std::uint64_t availablePhysical;
    std::uint64_t totalVirtual;
    std::uint64_t availableVirtual;
    std::uint64_t processWorkingSet;
    std::uint64_t processPrivateBytes;
    std::uint64_t processPeakWorkingSet;
};

extern "C" {
    // 内存状态快照。
    GENSOKYO_ABI_EXPORT ABIMemoryStatus abiSystemInfoGetMemoryStatus() noexcept;

    // 整机与本进程 CPU 占用率。
    // 每个线程维护独立的采样基线；首次调用只建立基线并返回 {0, 0}。
    GENSOKYO_ABI_EXPORT ABICpuLoad abiSystemInfoGetCpuLoad() noexcept;

    GENSOKYO_ABI_EXPORT std::int32_t abiSystemInfoGetLogicalProcessorCount() noexcept;
    GENSOKYO_ABI_EXPORT std::int32_t abiSystemInfoGetProcessId() noexcept;
    GENSOKYO_ABI_EXPORT double        abiSystemInfoGetSystemUptimeSeconds() noexcept;

    // 将 C 运行库字符集（LC_CTYPE）切换为 UTF-8；成功返回 1。
    GENSOKYO_ABI_EXPORT std::uint8_t abiSystemInfoEnableUtf8Locale() noexcept;

    // 以下函数返回 UTF-8 字符串。指针指向线程局部缓冲区，
    // 在同一线程下一次字符串 ABI 调用前有效，调用方必须立即复制。
    GENSOKYO_ABI_EXPORT const char* abiSystemInfoGetComputerName() noexcept;
    GENSOKYO_ABI_EXPORT const char* abiSystemInfoGetUserName() noexcept;
    GENSOKYO_ABI_EXPORT const char* abiSystemInfoGetOsVersion() noexcept;
}