#include "win32/Input.h"

namespace G2E {

Input& Input::instance() noexcept {
    static Input input;
    return input;
}

Input::~Input() = default;


} // namespace G2E
