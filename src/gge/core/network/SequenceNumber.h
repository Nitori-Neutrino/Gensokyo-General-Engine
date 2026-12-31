#ifndef GENSOKYO_GENERAL_ENGINE_NETWORK_SEQUENCE_NUMBER_HEADER
#define GENSOKYO_GENERAL_ENGINE_NETWORK_SEQUENCE_NUMBER_HEADER
#pragma once

#include <cstdint>

namespace G2E {
namespace net {
// 32 位模运算序号比较（ReliableUdp / SessionSync 共用）：
// sequenceDifference(lhs, rhs) 以有符号差值表示相对顺序：
//   > 0 表示 lhs 在 rhs 之后，< 0 表示之前，== 0 表示相同。
// 前提是两端序号差远小于 2^31（滑动窗口/前向窗口均满足此约束）。
[[nodiscard]] inline std::int32_t sequenceDifference(std::uint32_t lhs,
                                                     std::uint32_t rhs) noexcept {
    return static_cast<std::int32_t>(lhs - rhs);
}

[[nodiscard]] inline bool isSequenceNewer(std::uint32_t lhs, std::uint32_t rhs) noexcept {
    return sequenceDifference(lhs, rhs) > 0;
}

[[nodiscard]] inline bool isSequenceOlder(std::uint32_t lhs, std::uint32_t rhs) noexcept {
    return sequenceDifference(lhs, rhs) < 0;
}

// candidate 是否位于 base 及其后的 window 步内（window 必须远小于 2^31）。
// 32 位回绕时 (candidate - base) 自然得到模距离，例如 base=0xFFFFFFFE,
// candidate=2 -> 距离 4，仍在窗口内；base=2, candidate=0xFFFFFFFE -> 距离
// 0xFFFFFFFC，超出窗口，判为过期。
[[nodiscard]] inline bool isSequenceInForwardWindow(std::uint32_t candidate,
                                                    std::uint32_t base,
                                                    std::uint32_t window) noexcept {
    return (candidate - base) <= window;
}

// ReliableUdp / SessionSync 的命令序号 0 保留无效：递增后跳过 0。
[[nodiscard]] inline std::uint32_t nextNonZeroSequence(std::uint32_t sequence) noexcept {
    ++sequence;
    if(sequence == 0) sequence = 1;
    return sequence;
}
} // namespace net
} // namespace G2E
#endif
