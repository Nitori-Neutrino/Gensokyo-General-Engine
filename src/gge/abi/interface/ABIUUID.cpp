#include "abi/interface/ABIUUID.h"

#include "abi/Common.h"
#include "interface/UUID.h"

#include <optional>
#include <string>

namespace {
std::optional<G2E::UUID> parse(const char* text) noexcept {
    if(text == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return std::nullopt;
    }

    return abi::guard([text]() -> std::optional<G2E::UUID> {
        return G2E::UUIDGenerator::fromString(std::string(text));
    }, std::nullopt);
}
} // namespace

extern "C" {

const char* abiUUIDGenerate() noexcept {
    return abi::guard([]() -> const char* {
        return abi::utf8CString(G2E::UUIDGenerator::toString(G2E::UUIDGenerator::Generate()));
    }, "");
}

std::uint8_t abiUUIDIsValid(const char* text) noexcept {
    return parse(text).has_value() ? 1 : 0;
}

std::uint8_t abiUUIDIsNull(const char* text) noexcept {
    if(text == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return 1;
    }

    const auto id = parse(text);
    if(!id.has_value()) return 1;

    return G2E::UUIDGenerator::isNull(*id) ? 1 : 0;
}

std::uint8_t abiUUIDEquals(const char* left, const char* right) noexcept {
    const auto lhs = parse(left);
    const auto rhs = parse(right);
    if(!lhs.has_value() || !rhs.has_value()) return 0;

    return *lhs == *rhs ? 1 : 0;
}

const char* abiUUIDNormalize(const char* text) noexcept {
    const auto id = parse(text);
    if(!id.has_value()) return "";

    const std::string normalized = G2E::UUIDGenerator::toString(*id);
    return abi::utf8CString(normalized);
}
}
