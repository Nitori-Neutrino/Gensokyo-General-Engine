#include "win32/Input.h"
#include "win32/InputContext.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <memory>
#include <utility>

using G2E::Input;
using G2E::InputContext;
using G2E::InputContextBindingToken;
using G2E::InputContextScope;
using G2E::MouseButton;
using G2E::kInvalidInputContextBindingToken;

int main() {
    const HWND fake = reinterpret_cast<HWND>(static_cast<std::uintptr_t>(0x1234));
    const HWND fake2 = reinterpret_cast<HWND>(static_cast<std::uintptr_t>(0x5678));

    InputContext context;
    context.attach(fake);
    assert(context.isAttached() && context.getWindow() == fake && context.isEnabled());

    // 键盘：重复 KEYDOWN 不重复触发 pressed；KEYUP 产生 released，beginFrame 清边沿。
    context.beginFrame();
    const std::uint64_t frame1 = context.getFrameCounter();
    assert(frame1 != 0);
    assert(context.handleMessage(fake, WM_KEYDOWN, 'A', 0));
    assert(context.isKeyDown('A') && context.isKeyPressed('A') && !context.isKeyReleased('A'));
    assert(context.handleMessage(fake, WM_KEYDOWN, 'A', 0));
    assert(context.isKeyDown('A') && context.isKeyPressed('A'));
    context.beginFrame();
    assert(context.getFrameCounter() > frame1);
    assert(context.isKeyDown('A') && !context.isKeyPressed('A'));
    assert(context.handleMessage(fake, WM_KEYUP, 'A', 0));
    assert(!context.isKeyDown('A') && context.isKeyReleased('A'));
    context.beginFrame();
    assert(!context.isKeyReleased('A'));

    // 鼠标 / 滚轮 / 文本。
    assert(context.handleMessage(fake, WM_MOUSEMOVE, 0, MAKELPARAM(100, 60)));
    assert(context.getMouseX() == 100 && context.getMouseY() == 60);
    assert(context.getMouseDeltaX() != 0 || context.getMouseDeltaY() != 0);
    assert(context.handleMessage(fake, WM_LBUTTONDOWN, MK_LBUTTON, MAKELPARAM(100, 60)));
    assert(context.isMouseDown(MouseButton::Left) && context.isMousePressed(MouseButton::Left));
    assert(context.handleMessage(fake, WM_MOUSEWHEEL, MAKEWPARAM(0, WHEEL_DELTA), 0));
    assert(context.getWheelDelta() == 1.0f);
    assert(context.handleMessage(fake, WM_CHAR, 'x', 0));
    assert(context.getTextInput() == L"x");
    context.beginFrame();
    assert(context.getMouseDeltaX() == 0 && context.getMouseDeltaY() == 0);
    assert(context.getWheelDelta() == 0.0f && context.getTextInput().empty());
    assert(context.isMouseDown(MouseButton::Left) && !context.isMousePressed(MouseButton::Left));

    // releaseAll(true) 为仍按住的鼠标生成 released 边沿。
    context.releaseAll(true);
    assert(!context.isMouseDown(MouseButton::Left) && context.isMouseReleased(MouseButton::Left));
    context.beginFrame();
    assert(!context.isMouseReleased(MouseButton::Left));

    // 批量复制快照。
    context.handleMessage(fake, WM_KEYDOWN, 'D', 0);
    std::uint8_t down[256]{}, pressed[256]{}, released[256]{};
    context.copyKeyStates(down, pressed, released);
    assert(down['D'] == 1 && pressed['D'] == 1 && released['D'] == 0);
    std::int32_t pos[2]{}, delta[2]{};
    float wheel = 0.0f;
    std::uint8_t mouseDown[5]{}, mousePressed[5]{}, mouseReleased[5]{};
    context.copyMouseState(pos, delta, &wheel, mouseDown, mousePressed, mouseReleased);
    assert(pos[0] == 100 && pos[1] == 60);

    // 禁用上下文：停止消费消息、清空状态，但帧号仍推进。
    context.setEnabled(false);
    assert(!context.isEnabled() && !context.isKeyDown('D'));
    assert(!context.handleMessage(fake, WM_KEYDOWN, 'E', 0));
    const std::uint64_t disabledFrame = context.getFrameCounter();
    context.beginFrame();
    assert(context.getFrameCounter() > disabledFrame && !context.isKeyDown('E'));
    context.setEnabled(true);
    assert(context.handleMessage(fake, WM_KEYDOWN, 'E', 0));
    assert(context.isKeyDown('E'));

    // 手柄归一化辅助函数：圆形 Deadzone、径向重映射、扳机 0..1。
    float stickX = 1.0f;
    float stickY = 1.0f;
    InputContext::normalizeStick(0, 0, stickX, stickY);
    assert(stickX == 0.0f && stickY == 0.0f);
    InputContext::normalizeStick(7849, 0, stickX, stickY);
    assert(stickX == 0.0f && stickY == 0.0f); // 死区内
    InputContext::normalizeStick(20000, 0, stickX, stickY);
    assert(stickX > 0.45f && stickY == 0.0f);
    InputContext::normalizeStick(0, -32768, stickX, stickY);
    assert(stickY <= -0.99f && stickX == 0.0f);
    InputContext::normalizeStick(30000, 30000, stickX, stickY);
    assert(std::fabs(std::sqrt(stickX * stickX + stickY * stickY) - 1.0f) < 1e-4f);
    InputContext::normalizeStick(10000, 10000, stickX, stickY);
    const float diagonalMagnitude = std::sqrt(stickX * stickX + stickY * stickY);
    assert(diagonalMagnitude > 0.0f && diagonalMagnitude <= 1.0f);
    assert(InputContext::normalizeTrigger(0) == 0.0f);
    assert(InputContext::normalizeTrigger(255) == 1.0f);
    assert(std::fabs(InputContext::normalizeTrigger(128) - 128.0f / 255.0f) < 1e-6f);

    // 两个上下文状态互相独立，帧号进程内单调递增。
    InputContext other;
    other.attach(fake2);
    other.beginFrame();
    assert(other.getFrameCounter() > context.getFrameCounter());
    assert(other.handleMessage(fake2, WM_KEYDOWN, 'F', 0));
    assert(other.isKeyDown('F'));
    assert(!context.isKeyDown('F'));
    assert(context.isKeyDown('E') && !other.isKeyDown('E'));

    // Input 门面：默认走默认上下文；scope 临时切换到自定义上下文并自动恢复。
    assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
    {
        InputContextScope scope(other);
        assert(&Input::instance().getActiveContext() == &other);
        assert(Input::instance().isKeyDown('F'));
        assert(!Input::instance().isKeyDown('E'));
        Input::instance().beginFrame();
        assert(Input::instance().handleMessage(fake2, WM_KEYDOWN, 'G', 0));
        assert(Input::instance().isKeyDown('G'));
    }
    assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
    assert(!Input::instance().isKeyDown('G'));

    // 失焦清理：键盘/鼠标/手柄状态都不允许继续卡在按下状态；恢复焦点后重新接受输入。
    context.handleMessage(fake, WM_KEYDOWN, 'K', 0);
    context.handleMessage(fake, WM_LBUTTONDOWN, MK_LBUTTON, MAKELPARAM(100, 60));
    assert(context.isKeyDown('K') && context.isMouseDown(MouseButton::Left));
    assert(context.hasFocus());
    context.handleMessage(fake, WM_KILLFOCUS, 0, 0);
    assert(!context.hasFocus());
    assert(!context.isKeyDown('K') && context.isKeyReleased('K'));
    assert(!context.isMouseDown(MouseButton::Left) && context.isMouseReleased(MouseButton::Left));
    context.beginFrame();
    assert(!context.isKeyDown('K'));
    context.handleMessage(fake, WM_SETFOCUS, 0, 0);
    assert(context.hasFocus());
    context.handleMessage(fake, WM_KEYDOWN, 'L', 0);
    assert(context.isKeyDown('L'));

    context.detach();
    other.detach();
    assert(!context.isAttached() && !other.isAttached());

    // 多窗口焦点栈：获得焦点压栈、重复聚焦不重复、失焦恢复到上一个聚焦窗口。
    InputContext windowA;
    InputContext windowB;
    windowA.attach(fake);
    windowB.attach(fake2);
    Input::instance().setActiveContext(nullptr);
    assert(Input::instance().getFocusedContextCount() == 0);

    Input::instance().focusContext(&windowA);
    assert(&Input::instance().getActiveContext() == &windowA);
    assert(Input::instance().getFocusedContextCount() == 1);
    Input::instance().focusContext(&windowB);
    assert(&Input::instance().getActiveContext() == &windowB);
    assert(Input::instance().getFocusedContextCount() == 2);
    Input::instance().focusContext(&windowB);
    assert(Input::instance().getFocusedContextCount() == 2);

    Input::instance().blurContext(&windowB);
    assert(&Input::instance().getActiveContext() == &windowA);
    assert(Input::instance().getFocusedContextCount() == 1);
    Input::instance().blurContext(&windowB); // 重复失焦幂等
    assert(&Input::instance().getActiveContext() == &windowA);
    Input::instance().blurContext(&windowA);
    assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
    assert(Input::instance().getFocusedContextCount() == 0);

    // 鼠标捕获丢失/窗口失活：事件分发必须清理按住状态并产生 released 边沿。
    windowA.beginFrame();
    assert(windowA.handleMessage(fake, WM_KEYDOWN, 'M', 0));
    assert(windowA.handleMessage(fake, WM_LBUTTONDOWN, MK_LBUTTON, MAKELPARAM(10, 10)));
    assert(windowA.isKeyDown('M') && windowA.isMouseDown(MouseButton::Left));
    windowA.handleMessage(fake, WM_CAPTURECHANGED, 0, 0);
    assert(!windowA.isMouseDown(MouseButton::Left) && windowA.isMouseReleased(MouseButton::Left));
    assert(windowA.isKeyDown('M'));
    windowA.beginFrame();
    windowA.handleMessage(fake, WM_ACTIVATE, MAKEWPARAM(WA_INACTIVE, 0), 0);
    assert(!windowA.hasFocus());
    assert(!windowA.isKeyDown('M') && windowA.isKeyReleased('M'));
    windowA.beginFrame();
    windowA.handleMessage(fake, WM_SETFOCUS, 0, 0);
    assert(windowA.hasFocus());
    assert(windowA.handleMessage(fake, WM_KEYDOWN, 'N', 0));
    assert(windowA.isKeyDown('N'));

    Input::instance().resetFocusContexts();
    windowA.detach();
    windowB.detach();
    assert(!windowA.isAttached() && !windowB.isAttached());
    assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());

    // 活动上下文注册 Token：唯一 Token、释放、重复释放与过期 Token 精确匹配。
    {
        InputContext tokenCtx;
        const InputContextBindingToken token = Input::instance().acquireActiveContextBinding(tokenCtx);
        assert(token != kInvalidInputContextBindingToken);
        assert(Input::instance().isActiveContextBindingValid(token));
        assert(Input::instance().getActiveContextBindingCount() == 1);
        assert(&Input::instance().getActiveContext() == &tokenCtx);
        assert(Input::instance().releaseActiveContextBinding(token));
        assert(!Input::instance().isActiveContextBindingValid(token));
        assert(!Input::instance().releaseActiveContextBinding(token));
        assert(Input::instance().getActiveContextBindingCount() == 0);
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
    }

    // 嵌套作用域与移动语义：下层恢复、乱序释放不误恢复、移动后旧作用域无副作用。
    {
        InputContext scopeA;
        InputContext scopeB;
        {
            InputContextScope outer(scopeA);
            assert(outer.isValid());
            assert(&Input::instance().getActiveContext() == &scopeA);
            {
                auto inner = std::make_unique<InputContextScope>(scopeB);
                assert(inner->isValid());
                assert(&Input::instance().getActiveContext() == &scopeB);
                assert(Input::instance().getActiveContextBindingCount() == 2);
            }
            assert(&Input::instance().getActiveContext() == &scopeA);
            assert(Input::instance().getActiveContextBindingCount() == 1);
        }
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());

        auto older = std::make_unique<InputContextScope>(scopeA);
        auto newer = std::make_unique<InputContextScope>(scopeB);
        assert(&Input::instance().getActiveContext() == &scopeB);
        older->reset();
        assert(!older->isValid());
        assert(&Input::instance().getActiveContext() == &scopeB);
        newer->reset();
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());

        {
            InputContextScope original(scopeA);
            const InputContextBindingToken movedToken = original.getToken();
            InputContextScope moved(std::move(original));
            assert(!original.isValid());
            assert(moved.isValid() && moved.getToken() == movedToken);
            original.reset();
            assert(&Input::instance().getActiveContext() == &scopeA);
        }
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
    }

    // 上下文销毁自动注销：忘记解除绑定/失焦/手动恢复时也不会留下悬空指针。
    {
        Input::instance().resetFocusContexts();
        auto dyingFocus = std::make_unique<InputContext>();
        Input::instance().focusContext(dyingFocus.get());
        assert(&Input::instance().getActiveContext() == dyingFocus.get());
        assert(Input::instance().getFocusedContextCount() == 1);
        dyingFocus.reset();
        assert(Input::instance().getFocusedContextCount() == 0);
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());

        InputContext survivor;
        auto dyingBound = std::make_unique<InputContext>();
        auto dyingScope = std::make_unique<InputContextScope>(*dyingBound);
        const InputContextBindingToken dyingToken = dyingScope->getToken();
        assert(Input::instance().getActiveContextBindingCount() == 1);
        assert(&Input::instance().getActiveContext() == dyingBound.get());
        dyingBound.reset();
        assert(Input::instance().getActiveContextBindingCount() == 0);
        assert(!Input::instance().isActiveContextBindingValid(dyingToken));
        assert(!Input::instance().releaseActiveContextBinding(dyingToken));
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
        {
            InputContextScope surviveScope(survivor);
            auto topBind = std::make_unique<InputContext>();
            auto topScope = std::make_unique<InputContextScope>(*topBind);
            const InputContextBindingToken topToken = topScope->getToken();
            assert(&Input::instance().getActiveContext() == topBind.get());
            topBind.reset();
            assert(&Input::instance().getActiveContext() == &survivor);
            assert(Input::instance().getActiveContextBindingCount() == 1);
            // 过期作用域析构/释放不得覆盖当前仍有效的作用域。
            assert(!Input::instance().isActiveContextBindingValid(topToken));
            assert(!topScope->isValid());
            topScope->reset();
            assert(&Input::instance().getActiveContext() == &survivor);
        }
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
        dyingScope->reset();
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());

        auto manualContext = std::make_unique<InputContext>();
        Input::instance().setActiveContext(manualContext.get());
        assert(&Input::instance().getActiveContext() == manualContext.get());
        manualContext.reset();
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
    }

    // 优先级：作用域绑定 > 手动覆盖 > 焦点栈；释放后回退到仍聚焦窗口。
    {
        Input::instance().resetFocusContexts();
        InputContext focusA;
        InputContext focusB;
        InputContext modal;
        Input::instance().focusContext(&focusA);
        Input::instance().focusContext(&focusB);
        assert(&Input::instance().getActiveContext() == &focusB);
        {
            InputContextScope scope(modal);
            assert(&Input::instance().getActiveContext() == &modal);
            Input::instance().focusContext(&focusA);
            assert(&Input::instance().getActiveContext() == &modal);
        }
        assert(&Input::instance().getActiveContext() == &focusA);
        {
            InputContextScope defaultScope(Input::instance().getDefaultContext());
            assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
        }
        assert(&Input::instance().getActiveContext() == &focusA);
        Input::instance().setActiveContext(&modal);
        assert(&Input::instance().getActiveContext() == &modal);
        Input::instance().blurContext(&focusA);
        assert(&Input::instance().getActiveContext() == &modal);
        Input::instance().blurContext(&modal);
        assert(&Input::instance().getActiveContext() == &focusB);
        Input::instance().blurContext(&focusB);
        assert(&Input::instance().getActiveContext() == &Input::instance().getDefaultContext());
    }
    Input::instance().resetFocusContexts();
    assert(Input::instance().getActiveContextBindingCount() == 0);

    std::cout << "InputContext core check passed\n";
    return 0;
}
