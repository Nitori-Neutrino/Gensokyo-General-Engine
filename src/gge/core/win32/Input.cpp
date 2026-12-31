#include "win32/Input.h"

#include <atomic>

namespace G2E {
namespace {

// 仅用于 InputContext 析构时安全探测 Input 单例是否仍存活（避免静态析构顺序问题）。
std::atomic<Input*> gLiveInput{nullptr};

} // namespace

Input& Input::instance() noexcept {
    static Input input;
    return input;
}

Input::Input() noexcept {
    gLiveInput.store(this, std::memory_order_release);
}

Input::~Input() {
    gLiveInput.store(nullptr, std::memory_order_release);
}

InputContext* Input::normalizeContext(InputContext* context) noexcept {
    return (context == nullptr || context == &DefaultContext) ? nullptr : context;
}

void Input::recomputeActiveContext() noexcept {
    if(!ActiveBindings.empty()) {
        ActiveContext = ActiveBindings.back().context;
        return;
    }
    if(ManualContextActive) {
        ActiveContext = ManualContext;
        return;
    }
    ActiveContext = FocusStack.empty() ? nullptr : FocusStack.back();
}

void Input::setActiveContext(InputContext* context) noexcept {
    ManualContext = normalizeContext(context);
    ManualContextActive = true;
    recomputeActiveContext();
}

InputContextBindingToken Input::acquireActiveContextBinding(InputContext& context) noexcept {
    InputContext* target = normalizeContext(&context);
    try {
        InputContextBindingToken token = NextBindingToken++;
        if(token == kInvalidInputContextBindingToken) {
            token = NextBindingToken++;
        }
        if(token == kInvalidInputContextBindingToken) return kInvalidInputContextBindingToken;
        ActiveContextBindingRecord record;
        record.token = token;
        record.context = target;
        ActiveBindings.push_back(record);
        recomputeActiveContext();
        return token;
    } catch(...) {
        return kInvalidInputContextBindingToken;
    }
}

bool Input::releaseActiveContextBinding(InputContextBindingToken token) noexcept {
    if(token == kInvalidInputContextBindingToken) return false;
    try {
        const auto found = std::find_if(ActiveBindings.begin(), ActiveBindings.end(),
            [token](const ActiveContextBindingRecord& record) { return record.token == token; });
        if(found == ActiveBindings.end()) return false;
        ActiveBindings.erase(found);
        recomputeActiveContext();
        return true;
    } catch(...) {
        return false;
    }
}

bool Input::isActiveContextBindingValid(InputContextBindingToken token) const noexcept {
    if(token == kInvalidInputContextBindingToken) return false;
    return std::any_of(ActiveBindings.begin(), ActiveBindings.end(),
        [token](const ActiveContextBindingRecord& record) { return record.token == token; });
}

std::size_t Input::getActiveContextBindingCount() const noexcept {
    return ActiveBindings.size();
}

void Input::focusContext(InputContext* context) noexcept {
    if(context == nullptr || context == &DefaultContext) {
        setActiveContext(context);
        return;
    }
    // 新的窗口焦点接管手动覆盖；作用域绑定仍保持更高优先级。
    ManualContext = nullptr;
    ManualContextActive = false;
    auto it = std::find(FocusStack.begin(), FocusStack.end(), context);
    if(it != FocusStack.end()) FocusStack.erase(it);
    try {
        FocusStack.push_back(context);
    } catch(...) {
        // 分配失败时仍切换到目标上下文；仅失去焦点栈自动恢复能力。
        ActiveContext = (context == &DefaultContext) ? nullptr : context;
        return;
    }
    recomputeActiveContext();
}

void Input::blurContext(InputContext* context) noexcept {
    if(context == nullptr) return;
    auto it = std::find(FocusStack.begin(), FocusStack.end(), context);
    if(it != FocusStack.end()) FocusStack.erase(it);
    if(ManualContextActive && ManualContext == context) {
        ManualContext = nullptr;
        ManualContextActive = false;
    }
    recomputeActiveContext();
}

void Input::resetFocusContexts() noexcept {
    FocusStack.clear();
    ManualContext = nullptr;
    ManualContextActive = false;
    recomputeActiveContext();
}

void Input::unregisterContextReferences(InputContext* context) noexcept {
    if(context == nullptr) return;
    try {
        ActiveBindings.erase(std::remove_if(ActiveBindings.begin(), ActiveBindings.end(),
            [context](const ActiveContextBindingRecord& record) { return record.context == context; }),
            ActiveBindings.end());
        FocusStack.erase(std::remove(FocusStack.begin(), FocusStack.end(), context), FocusStack.end());
        if(ManualContextActive && ManualContext == context) {
            ManualContext = nullptr;
            ManualContextActive = false;
        }
        recomputeActiveContext();
    } catch(...) {
        // 极端异常下宁可清空全部非拥有引用，也绝不保留指向已销毁 InputContext 的指针。
        ActiveBindings.clear();
        FocusStack.clear();
        ManualContext = nullptr;
        ManualContextActive = false;
        ActiveContext = nullptr;
    }
}

void Input::notifyContextDestroyed(InputContext* context) noexcept {
    if(context == nullptr) return;
    if(Input* input = gLiveInput.load(std::memory_order_acquire); input != nullptr) {
        input->unregisterContextReferences(context);
    }
}

} // namespace G2E
