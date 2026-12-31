#ifndef GENSOKYO_GENERAL_ENGINE_FRAME_GUARD_HEADER
#define GENSOKYO_GENERAL_ENGINE_FRAME_GUARD_HEADER
#pragma once

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

namespace G2E {
// RAII 渲染帧收尾守卫：
//   * 只在 BeginFrame() 成功返回 S_OK 后构造（BeginFrame 失败时尚未进入帧状态）；
//   * 正常情况下调用 finish()：解除守卫责任并调用 EndFrame()，返回其 HRESULT；
//   * 若作用域因异常提前退出（或调用方忘记 finish()），析构函数兜底调用 EndFrame()
//     并吞掉收尾异常，保证 Render::InFrame / D2D BeginDraw / 精灵批次等帧状态不会悬挂；
//   * finish() 先解除责任再调用 EndFrame()，因此 EndFrame() 自身抛异常时析构不会重复调用。
template <typename TFrameTarget>
class FrameGuard {
public:
    explicit FrameGuard(TFrameTarget& target) noexcept
        : Target(&target) {}

    ~FrameGuard() noexcept {
        if(Target == nullptr) return;
        TFrameTarget* target = Target;
        Target = nullptr;
        try {
            (void)target->EndFrame();
        } catch(...) {
            // 析构路径不得传播异常；正常路径的事务结果由 finish() 返回给调用方。
        }
    }

    FrameGuard(const FrameGuard&)            = delete;
    FrameGuard& operator=(const FrameGuard&) = delete;
    FrameGuard(FrameGuard&&)                 = delete;
    FrameGuard& operator=(FrameGuard&&)      = delete;

    // 正常路径收尾：解除责任后调用 EndFrame()（允许异常传出，由调用方记录）。
    HRESULT finish() {
        TFrameTarget* target = Target;
        Target = nullptr;
        if(target == nullptr) return S_OK;
        return target->EndFrame();
    }

    [[nodiscard]] bool isArmed() const noexcept {return Target != nullptr;}

private:
    TFrameTarget* Target = nullptr;
};
} // namespace G2E
#endif
