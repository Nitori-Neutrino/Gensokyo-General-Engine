#ifndef GENSOKYO_GENERAL_ENGINE_IDESTROYABLE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IDESTROYABLE_INTERFACE
#pragma once
namespace G2E {
// 可销毁对象契约：
//   * destroy() 必须幂等：首次调用完成清理后，后续重复调用必须安全且无副作用；
//   * destroy() 必须在调用返回前把 isDestroyed() 置为 true（或保持 true），
//     已销毁对象再次 destroy() 不得再次触发资源释放 / 回调 / 二次析构；
//   * destroy() 不应抛出异常（noexcept）；销毁后对象仍可安全查询 isDestroyed()；
//   * 允许 destroy() 重入（回调里再次 destroy() 必须无副作用），实现通常通过
//     先检查 isDestroyed()/销毁标志或延迟清理保证；
//   * 实现不需要在 destroy() 中 delete this；内存所有权由持有者/容器负责。
class IDestroyable {
public:
    virtual ~IDestroyable() = default;
    virtual void destroy() noexcept = 0;

    [[nodiscard]] virtual bool isDestroyed() const noexcept = 0;

    // 便利：仅在未销毁时调用 destroy()；返回本次是否执行了销毁调用。
    bool destroyIfNeeded() noexcept {
        if(isDestroyed()) return false;
        destroy();
        return true;
    }
    [[nodiscard]] bool isAlive() const noexcept {return !isDestroyed();}
};
}
#endif