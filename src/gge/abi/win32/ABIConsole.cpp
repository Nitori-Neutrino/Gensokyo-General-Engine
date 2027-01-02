#include "abi/win32/ABIConsole.h"

#include "abi/Common.h"
#include "win32/Console.h"

extern "C" {

std::uint8_t abiConsoleShow() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return G2E::Console::show() ? 1 : 0;
    }, 0);
}

std::uint8_t abiConsoleSuppress() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return G2E::Console::suppress() ? 1 : 0;
    }, 0);
}

std::uint8_t abiConsoleIsShown() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return G2E::Console::isShown() ? 1 : 0;
    }, 0);
}

std::uint8_t abiConsoleEnableUtf8Output() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return G2E::Console::enableUtf8Output() ? 1 : 0;
    }, 0);
}

std::uint8_t abiConsoleIsUtf8OutputEnabled() noexcept {
    return abi::guard([]() -> std::uint8_t {
        return G2E::Console::isUtf8OutputEnabled() ? 1 : 0;
    }, 0);
}

std::uint8_t abiConsoleWriteUtf8(const char* text) noexcept {
    if(text == nullptr) {
        abi::setLastError(ABI_ERROR_NULL_POINTER);
        return 0;
    }
    return abi::guard([text]() -> std::uint8_t {
        return G2E::Console::writeUtf8(text, 0) ? 1 : 0;
    }, 0);
}

void abiConsoleFlush() noexcept {
    abi::guard([]() -> std::uint8_t {
        G2E::Console::flush();
        return 1;
    }, 0);
}

} // extern "C"
