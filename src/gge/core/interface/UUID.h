#ifndef GENSOKYO_GENERAL_ENGINE_UUID_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_UUID_INTERFACE
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <optional>
#include <string>

namespace G2E {
// 标识类型职责（详见 IDEnumerator.h）：
//   UUID              跨运行实例的永久唯一标识；用于存档、网络、持久引用。
//                     不要用 UUID 代替运行时 ID（RuntimeId）或 ABIHandle。
//   RuntimeId         进程内运行时快速索引（IDEnumerator.h），不持久化。
//   ABIHandle         仅用于 ABI 对象访问（abi/handle.h），对象销毁后失效。
//   ResourceStorageId 资源底层存储身份（BitmapData/Texture 的 storageID），不是永久 ID/句柄。
//   ResourceRevision  资源内容修订号，仅用于缓存失效与增量更新。
//
// 公共 API 只暴露本文件定义的 16 字节值类型；第三方 UUID 实现（library/uuid.h）
// 仅由 interface/UUID.cpp 包含，不泄漏到公共头文件。

// RFC 4122 UUID 的 16 字节值类型（跨运行唯一标识）。
struct UUID {
    std::array<std::uint8_t, 16> bytes{};

    [[nodiscard]] bool isNil() const noexcept {
        for(const std::uint8_t byte : bytes) {
            if(byte != 0) return false;
        }
        return true;
    }
    // 兼容第三方类型旧接口命名。
    [[nodiscard]] bool is_nil() const noexcept {return isNil();}

    // RFC 4122 版本号（高 4 位，常见值：4 = 随机 UUID）与变体位检查。
    [[nodiscard]] std::uint8_t version() const noexcept {
        return static_cast<std::uint8_t>((bytes[6] >> 4) & 0x0Fu);
    }
    [[nodiscard]] bool hasRfc4122Variant() const noexcept {
        return (bytes[8] & 0xC0u) == 0x80u;
    }
    [[nodiscard]] bool isVersion4() const noexcept {
        return version() == 4u && hasRfc4122Variant();
    }
    // 全零 nil UUID。
    [[nodiscard]] static constexpr UUID nil() noexcept {return UUID{};}

    friend bool operator==(const UUID& lhs, const UUID& rhs) noexcept {
        return lhs.bytes == rhs.bytes;
    }
    friend bool operator!=(const UUID& lhs, const UUID& rhs) noexcept {
        return !(lhs == rhs);
    }
    friend bool operator<(const UUID& lhs, const UUID& rhs) noexcept {
        return lhs.bytes < rhs.bytes;
    }
};

using PersistentId = UUID;
using ResourceStorageId = std::uint64_t;
using ResourceRevision = std::uint64_t;

// UUID 生成与序列化一致性契约：
//   * Generate() 生成 RFC 4122 v4（random）UUID，version 位=4、variant 位=RFC4122；
//   * toString() 固定输出 36 字符小写 canonical 文本 xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx；
//   * fromString()/tryParse() 只接受 canonical 36 字符形式（十六进制大小写均可）
//     或带一对花括号的 38 字符形式；不接受 32 位无连字符、URN、空白或其它变体；
//   * 任意字节序列（含 nil）都可通过 toBytes()/fromBytes() 逐字节往返，
//     toString()/fromString() 与 hash 使用同一字节布局，nil 序列化为全零 canonical 文本。
class UUIDGenerator {
public:
    static UUID Generate();
    static std::optional<UUID> fromString(const std::string& str);
    // 不抛异常解析；成功时写入 out 并返回 true，失败不修改 out。
    static bool tryParse(const std::string& str, UUID& out) noexcept;
    static std::string toString(const UUID& id);
    static bool isNull(const UUID& id) noexcept;

    // 固定 16 字节二进制序列化（大端网络字节序 = bytes 原始顺序）。
    [[nodiscard]] static std::array<std::uint8_t, 16> toBytes(const UUID& id) noexcept;
    // 仅当 size == 16 且 data 非空时成功；允许全零 nil UUID。
    [[nodiscard]] static std::optional<UUID> fromBytes(
        const std::uint8_t* data, std::size_t size) noexcept;
};
} // namespace G2E

namespace std {
template <>
struct hash<G2E::UUID> {
    using argument_type = G2E::UUID;
    using result_type = std::size_t;

    [[nodiscard]] result_type operator()(argument_type const& id) const noexcept {
        std::uint64_t low = 0;
        std::uint64_t high = 0;
        for(std::size_t index = 0; index < 8; ++index) {
            low  = (low << 8)  | id.bytes[index];
            high = (high << 8) | id.bytes[index + 8];
        }
        const std::uint64_t mixed = low ^ high;
        if constexpr(sizeof(result_type) > 4) {
            return static_cast<result_type>(mixed);
        } else {
            return static_cast<result_type>(
                static_cast<std::uint32_t>(mixed >> 32) ^ static_cast<std::uint32_t>(mixed));
        }
    }
};
} // namespace std
#endif