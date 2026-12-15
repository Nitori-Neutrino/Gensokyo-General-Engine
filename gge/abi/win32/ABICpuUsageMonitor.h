#pragma once
#include "abi/handle.h"

// CPU 占用率快照，取值 0..1。
struct ABICpuLoad {
    float system;   // 整机占用率
    float process;  // 本进程占用率
};

extern "C" {
    // 创建采样器；返回 ABI_HANDLE_INVALID(0) 表示创建失败。
    // 调用方负责通过 abiCpuUsageMonitorDestroy 释放。
    GENSOKYO_ABI_EXPORT ABIHandle abiCpuUsageMonitorCreate() noexcept;

    // 句柄是否有效。
    GENSOKYO_ABI_EXPORT bool abiCpuUsageMonitorIsValid(ABIHandle monitor) noexcept;

    // 释放采样器；传入无效句柄无副作用。
    GENSOKYO_ABI_EXPORT void abiCpuUsageMonitorDestroy(ABIHandle monitor) noexcept;

    // 重新建立采样基线，下一次采样只返回 {0, 0}。
    GENSOKYO_ABI_EXPORT void abiCpuUsageMonitorReset(ABIHandle monitor) noexcept;

    // 采样 CPU 占用率：结果为两次 sample 之间的平均值。
    // 首次采样只建立基线并返回 {0, 0}；句柄无效时同样返回 {0, 0}。
    GENSOKYO_ABI_EXPORT ABICpuLoad abiCpuUsageMonitorSample(ABIHandle monitor) noexcept;
}