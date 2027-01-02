#include "interface/UUID.h"

// 第三方 UUID 实现仅出现在此实现文件；公共头 UUID.h 不包含 library/uuid.h。
#include "library/third_party_options.h"
#include "library/uuid.h"

#include <algorithm>
#include <array>
#include <cstring>
#include <random>
#include <string_view>

namespace G2E {
namespace {
std::mt19937& getEngine() {
    // 必须让引擎与生成器拥有相同的线程局部生命周期。
    // uuid_random_generator 只保存引擎指针；如果把临时 std::mt19937{seq}
    // 直接传给它，表达式结束后引擎被销毁，生成器会持有悬空指针。
    thread_local std::mt19937 engine = [] {
        std::random_device rd;
        std::array<int, std::mt19937::state_size> seedData{};
        std::generate(seedData.begin(), seedData.end(), std::ref(rd));
        std::seed_seq seq(seedData.begin(), seedData.end());
        return std::mt19937{seq};
    }();
    return engine;
}

uuids::uuid_random_generator& getGenerator() {
    thread_local uuids::uuid_random_generator generator{getEngine()};
    return generator;
}

UUID fromVendor(const uuids::uuid& id) noexcept {
    UUID result{};
    const auto bytes = id.as_bytes();
    std::memcpy(result.bytes.data(), bytes.data(), result.bytes.size());
    return result;
}

int hexNibble(char c) noexcept {
    if(c >= '0' && c <= '9') return c - '0';
    if(c >= 'a' && c <= 'f') return c - 'a' + 10;
    if(c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

// 固定 canonical 布局：8-4-4-4-12；允许可选的一对花括号。
bool parseCanonical(std::string_view text, UUID& out) noexcept {
    if(text.size() == 38u) {
        if(text.front() != '{' || text.back() != '}') return false;
        text.remove_prefix(1u);
        text.remove_suffix(1u);
    }
    if(text.size() != 36u) return false;

    UUID parsed{};
    std::size_t byteIndex = 0;
    for(std::size_t i = 0; i < text.size();) {
        if(i == 8u || i == 13u || i == 18u || i == 23u) {
            if(text[i] != '-') return false;
            ++i;
            continue;
        }
        const int high = hexNibble(text[i]);
        const int low  = hexNibble(text[i + 1u]);
        if(high < 0 || low < 0 || byteIndex >= parsed.bytes.size()) return false;
        parsed.bytes[byteIndex++] =
            static_cast<std::uint8_t>((high << 4) | low);
        i += 2u;
    }
    if(byteIndex != parsed.bytes.size()) return false;
    out = parsed;
    return true;
}

constexpr char kHexDigits[] = "0123456789abcdef";
} // namespace

static_assert(sizeof(UUID) == 16, "G2E::UUID must remain a 16-byte value type");

UUID UUIDGenerator::Generate() {
    UUID result = fromVendor(getGenerator()());
    // 显式规范化 RFC 4122 v4 版本位与变体位，保证任何随机生成源输出都符合契约。
    result.bytes[6] = static_cast<std::uint8_t>((result.bytes[6] & 0x0Fu) | 0x40u);
    result.bytes[8] = static_cast<std::uint8_t>((result.bytes[8] & 0x3Fu) | 0x80u);
    return result;
}

bool UUIDGenerator::tryParse(const std::string& str, UUID& out) noexcept {
    UUID parsed{};
    if(!parseCanonical(std::string_view{str}, parsed)) return false;
    out = parsed;
    return true;
}

std::optional<UUID> UUIDGenerator::fromString(const std::string& str) {
    UUID parsed{};
    if(!tryParse(str, parsed)) return std::nullopt;
    return parsed;
}

std::string UUIDGenerator::toString(const UUID& id) {
    // canonical 小写 36 字符：8-4-4-4-12。
    std::string result;
    result.resize(36u);
    std::size_t outIndex = 0;
    for(std::size_t i = 0; i < id.bytes.size(); ++i) {
        if(i == 4u || i == 6u || i == 8u || i == 10u) {
            result[outIndex++] = '-';
        }
        result[outIndex++] = kHexDigits[(id.bytes[i] >> 4) & 0x0Fu];
        result[outIndex++] = kHexDigits[id.bytes[i] & 0x0Fu];
    }
    return result;
}

bool UUIDGenerator::isNull(const UUID& id) noexcept {
    return id.isNil();
}

std::array<std::uint8_t, 16> UUIDGenerator::toBytes(const UUID& id) noexcept {
    return id.bytes;
}

std::optional<UUID> UUIDGenerator::fromBytes(
    const std::uint8_t* data, std::size_t size) noexcept {
    if(data == nullptr || size != 16u) return std::nullopt;
    UUID result{};
    std::memcpy(result.bytes.data(), data, result.bytes.size());
    return result;
}
} // namespace G2E
