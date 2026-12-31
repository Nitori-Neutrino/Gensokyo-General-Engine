// ABI UUID 编码/规范化检查：验证 abiUUID* 与 core/interface/UUID.{h,cpp} 的字节序、
// RFC4122 v4 version/variant 位、canonical 小写 36 字符格式与非法输入拒绝完全一致。
#include "abi/Common.h"
#include "abi/interface/ABIUUID.h"
#include "interface/UUID.h"

#include <cassert>
#include <cstring>
#include <iostream>
#include <set>
#include <string>

namespace {
bool isLowerHex(char c) noexcept {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f');
}

// canonical 小写 36 字符 + RFC4122 v4 version/variant 位（字符串层校验）。
bool isCanonicalV4(const char* text) noexcept {
    if(text == nullptr || std::strlen(text) != 36u) return false;
    for(std::size_t i = 0; i < 36u; ++i) {
        if(i == 8u || i == 13u || i == 18u || i == 23u) {
            if(text[i] != '-') return false;
        } else if(!isLowerHex(text[i])) {
            return false;
        }
    }
    if(text[14] != '4') return false;
    return text[19] == '8' || text[19] == '9' || text[19] == 'a' || text[19] == 'b';
}

// 独立把 canonical 字符串解析成 16 字节，验证 ABI 字符串与 core 字节数组布局一致。
bool canonicalToBytes(const std::string& text, std::uint8_t out[16]) noexcept {
    if(text.size() != 36u) return false;
    auto nibble = [](char c) -> int {
        if(c >= '0' && c <= '9') return c - '0';
        if(c >= 'a' && c <= 'f') return c - 'a' + 10;
        if(c >= 'A' && c <= 'F') return c - 'A' + 10;
        return -1;
    };
    std::size_t byteIndex = 0;
    for(std::size_t i = 0; i < text.size();) {
        if(i == 8u || i == 13u || i == 18u || i == 23u) {
            if(text[i] != '-') return false;
            ++i;
            continue;
        }
        const int hi = nibble(text[i]);
        const int lo = nibble(text[i + 1u]);
        if(hi < 0 || lo < 0 || byteIndex >= 16u) return false;
        out[byteIndex++] = static_cast<std::uint8_t>((hi << 4) | lo);
        i += 2u;
    }
    return byteIndex == 16u;
}
} // namespace

int main() {
    // 生成：canonical 小写 36 字符 + v4 version/variant 位；TLS 缓冲须立即复制。
    std::set<std::string> generatedSet;
    for(int sample = 0; sample < 64; ++sample) {
        const std::string id = abiUUIDGenerate();
        assert(isCanonicalV4(id.c_str()));
        assert(abiUUIDIsValid(id.c_str()) == 1u);
        assert(abiUUIDIsNull(id.c_str()) == 0u);
        assert(abiUUIDEquals(id.c_str(), id.c_str()) == 1u);
        generatedSet.insert(id);
    }
    assert(generatedSet.size() == 64u);

    const std::string id = *generatedSet.begin();
    abiClearLastError();

    // ABI 规范化：大写 / 花括号 / 混合形式全部归一为同一 canonical 小写形式。
    std::string upper = id;
    for(char& c : upper) {
        if(c >= 'a' && c <= 'f') c = static_cast<char>(c - 'a' + 'A');
    }
    const std::string braced = "{" + upper + "}";
    const std::string mixed = "{" + id + "}";
    assert(abiUUIDNormalize(id.c_str()) == id);
    assert(abiUUIDNormalize(upper.c_str()) == id);
    assert(abiUUIDNormalize(braced.c_str()) == id);
    assert(abiUUIDNormalize(mixed.c_str()) == id);
    assert(abiUUIDIsValid(upper.c_str()) == 1u);
    assert(abiUUIDIsValid(braced.c_str()) == 1u);
    assert(abiUUIDEquals(id.c_str(), upper.c_str()) == 1u);
    assert(abiUUIDEquals(id.c_str(), braced.c_str()) == 1u);
    assert(abiUUIDEquals(braced.c_str(), mixed.c_str()) == 1u);
    assert(abiUUIDIsNull(id.c_str()) == 0u);

    // nil UUID：合法、可解析、isNull 为真，序列化为全零 canonical 文本。
    constexpr const char* kNil = "00000000-0000-0000-0000-000000000000";
    assert(abiUUIDIsValid(kNil) == 1u);
    assert(abiUUIDIsNull(kNil) == 1u);
    assert(std::string(abiUUIDNormalize(kNil)) == kNil);
    assert(abiUUIDEquals(kNil, kNil) == 1u);
    assert(abiUUIDEquals(kNil, id.c_str()) == 0u);

    // 非法形式严格拒绝：32 位无连字符 / URN / 空白 / 多余花括号 / 非十六进制 / 错位连字符。
    const char* invalid[] = {
        "",
        "not-a-uuid",
        "00000000000000000000000000000000",
        "urn:uuid:00000000-0000-0000-0000-000000000000",
        " 00000000-0000-0000-0000-000000000000",
        "00000000-0000-0000-0000-000000000000 ",
        "{00000000-0000-0000-0000-000000000000",
        "00000000-0000-0000-0000-000000000000}",
        "{{00000000-0000-0000-0000-000000000000}}",
        "g0000000-0000-0000-0000-000000000000",
        "0000000-0000-0000-0000-0000000000000",
        "00000000_0000-0000-0000-000000000000"
    };
    for(const char* text : invalid) {
        assert(abiUUIDIsValid(text) == 0u);
        assert(abiUUIDNormalize(text) == std::string(""));
        assert(abiUUIDEquals(text, kNil) == 0u);
        assert(abiUUIDEquals(kNil, text) == 0u);
        // 契约：非法字符串同样视为 null 语义。
        assert(abiUUIDIsNull(text) == 1u);
    }

    // null 指针：安全返回默认值并写入 NULL_POINTER（线程局部 LastError）。
    abiClearLastError();
    assert(abiUUIDIsValid(nullptr) == 0u);
    assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);
    abiClearLastError();
    assert(abiUUIDIsNull(nullptr) == 1u);
    assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);
    abiClearLastError();
    assert(abiUUIDEquals(nullptr, id.c_str()) == 0u);
    assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);
    abiClearLastError();
    assert(abiUUIDEquals(id.c_str(), nullptr) == 0u);
    assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);
    abiClearLastError();
    assert(abiUUIDNormalize(nullptr) == std::string(""));
    assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);

    // ABI 字符串 ⟷ core UUID 值类型：文本字节序与 UUID::bytes 完全一致。
    const std::string coreText = G2E::UUIDGenerator::toString(G2E::UUIDGenerator::Generate());
    assert(isCanonicalV4(coreText.c_str()));
    const auto parsed = G2E::UUIDGenerator::fromString(id);
    assert(parsed.has_value());
    assert(parsed->isVersion4());
    assert(!parsed->isNil());
    assert(G2E::UUIDGenerator::toString(*parsed) == id);
    assert(!G2E::UUIDGenerator::isNull(*parsed));
    std::uint8_t stringBytes[16] = {};
    assert(canonicalToBytes(id, stringBytes));
    const auto valueBytes = G2E::UUIDGenerator::toBytes(*parsed);
    assert(std::memcmp(stringBytes, valueBytes.data(), 16u) == 0);
    const auto roundTrip = G2E::UUIDGenerator::fromBytes(valueBytes.data(), valueBytes.size());
    assert(roundTrip.has_value() && *roundTrip == *parsed);
    assert(G2E::UUIDGenerator::fromBytes(valueBytes.data(), 15u).has_value() == false);
    assert(G2E::UUIDGenerator::fromBytes(nullptr, 16u).has_value() == false);

    // 花括号/大写字符串经 ABI 规范化后与 core 解析的字节一致；nil 同样一致。
    const auto bracedCore = G2E::UUIDGenerator::fromString(braced);
    assert(bracedCore.has_value() && *bracedCore == *parsed);
    const auto nilCore = G2E::UUIDGenerator::fromString(kNil);
    assert(nilCore.has_value() && nilCore->isNil() && G2E::UUIDGenerator::isNull(*nilCore));
    assert(G2E::UUIDGenerator::toString(G2E::UUID::nil()) == kNil);

    // ABI 生成结果与 core 生成规则一致（version/variant 位已由 Generate 规范化）。
    const auto generatedCore = G2E::UUIDGenerator::fromString(id);
    assert(generatedCore.has_value() && generatedCore->version() == 4u
           && generatedCore->hasRfc4122Variant());
    assert(G2E::UUIDGenerator::toString(*generatedCore) == id);

    std::cout << "ABI UUID check passed\n";
    return 0;
}
