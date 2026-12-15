#include "abi/graphic/ABICom.h"

#include <unknwn.h>

namespace {
IUnknown* unknownOf(ABIWin32Handle handle) noexcept {
    return reinterpret_cast<IUnknown*>(static_cast<std::uintptr_t>(handle));
}
} // namespace

extern "C" {

void abiComAddRef(ABIWin32Handle object) noexcept {
    if(IUnknown* self = unknownOf(object)) self->AddRef();
}

void abiComRelease(ABIWin32Handle object) noexcept {
    if(IUnknown* self = unknownOf(object)) self->Release();
}

} // extern "C"
