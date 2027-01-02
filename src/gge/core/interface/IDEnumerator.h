#ifndef GENSOKYO_GENERAL_ENGINE_IDENUMERATOR_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IDENUMERATOR_INTERFACE
#pragma once

#include <atomic>
#include <cstdint>

namespace G2E {
// 标识类型职责约定（不要混用）：
//   RuntimeId       进程内递增的运行时快速索引，只用于当前进程的对象查找/调试，不持久化；
//   UUID            (UUID.h) 跨进程/跨运行实例的永久唯一标识，用于存档/网络/资源持久引用；
//   ABIHandle       (abi/handle.h) ABI 对象注册表句柄，随对象销毁失效，不是永久 ID；
//   ResourceStorageId (UUID.h) 资源底层存储身份，不是对象句柄；
//   ResourceRevision  (UUID.h) 资源内容版本，仅用于缓存失效/增量更新。
using RuntimeId = std::uint32_t;
inline constexpr RuntimeId kInvalidRuntimeId = 0;

// 进程内运行时 ID 分配规则（显式契约）：
//   * 0 (kInvalidRuntimeId) 永不分配；有效 ID 从 1 开始单调递增；
//   * ID 不回收、不复用：对象销毁后该 ID 永久失效，绝不再分配给其它对象；
//     （kRecyclesIds / kReusesIds 恒为 false；需要对象句柄复用请使用带代次的句柄）；
//   * 达到 UINT32_MAX 后耗尽：最后一个可用 ID UINT32_MAX 仍会分配一次，
//     此后 Next() 恒返回 kInvalidRuntimeId (0)，isExhausted() 为 true；
//   * 耗尽不可恢复，调用方应把 0 视为分配失败而不是有效 ID；
//   * 线程安全（atomic CAS），不可拷贝/移动，避免多个分配器发出重复 ID。
class IDEnumerator {
public:
    static constexpr bool kRecyclesIds = false;
    static constexpr bool kReusesIds = false;
    static constexpr RuntimeId kFirstRuntimeId = 1;

    // startId = 0 表示从构造起即耗尽（仅用于测试/故障注入）；默认从 1 开始。
    explicit IDEnumerator(RuntimeId firstId = kFirstRuntimeId) noexcept
        : NextID(firstId) {
        if(firstId == kInvalidRuntimeId) {
            NextID.store(kInvalidRuntimeId, std::memory_order_relaxed);
        }
    }
    IDEnumerator(const IDEnumerator&) = delete;
    IDEnumerator& operator=(const IDEnumerator&) = delete;
    IDEnumerator(IDEnumerator&&) = delete;
    IDEnumerator& operator=(IDEnumerator&&) = delete;

    // 分配下一个 ID；返回值 0 表示 ID 空间耗尽（永不回绕复用）。
    RuntimeId Next() noexcept {
        RuntimeId current = NextID.load(std::memory_order_relaxed);
        while(current != kInvalidRuntimeId) {
            const RuntimeId nextValue =
                (current == UINT32_MAX) ? kInvalidRuntimeId : (current + 1u);
            if(NextID.compare_exchange_weak(
                   current, nextValue,
                   std::memory_order_relaxed, std::memory_order_relaxed)) {
                AllocatedCount.fetch_add(1u, std::memory_order_relaxed);
                return current;
            }
        }
        return kInvalidRuntimeId;
    }

    // 下一次可能发出的 ID；0 表示已耗尽。
    [[nodiscard]] RuntimeId peekNext() const noexcept {
        return NextID.load(std::memory_order_relaxed);
    }
    [[nodiscard]] bool isExhausted() const noexcept {
        return peekNext() == kInvalidRuntimeId;
    }
    // 成功分配过的 ID 总数（达 UINT32_MAX 后不再增加）。
    [[nodiscard]] std::uint64_t getAllocatedCount() const noexcept {
        return AllocatedCount.load(std::memory_order_relaxed);
    }

private:
    std::atomic<RuntimeId> NextID{kFirstRuntimeId};
    std::atomic<std::uint64_t> AllocatedCount{0u};
};
} // namespace G2E
#endif