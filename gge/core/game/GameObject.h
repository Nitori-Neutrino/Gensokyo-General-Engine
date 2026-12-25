#ifndef GENSOKYO_GENERAL_ENGINE_GAME_OBJECT_HEADER
#define GENSOKYO_GENERAL_ENGINE_GAME_OBJECT_HEADER
#pragma once

#include "interface/IDestroyable.h"
#include "interface/IUpdatable.h"

namespace G2E {
class GameState;
class Render2D;

// FlxBasic 的对应物：GameState 中最小的可更新 / 可绘制单元。
// 对象归 GameState 所有（std::unique_ptr），状态销毁时自动调用 destroy()。
class GameObject : public IUpdatable, public IDestroyable {
public:
    GameObject() = default;
    ~GameObject() override { destroy(); }

    GameObject(const GameObject&)            = delete;
    GameObject& operator=(const GameObject&) = delete;
    GameObject(GameObject&&)                 = delete;
    GameObject& operator=(GameObject&&)      = delete;

    // FlxBasic 风格开关：
    //   active=false  只停止 update，仍会 draw；
    //   visible=false 只停止 draw，仍会 update；
    //   kill()        两者都停止，但对象仍留在状态中，可 revive()。
    bool active  = true;
    bool visible = true;

    void update(float deltaTime) override { (void)deltaTime; }
    virtual void draw(Render2D& renderer) { (void)renderer; }

    // 最终实现：派生类把释放逻辑放在 onDestroy()，避免忘记调用基类。
    // 先把状态置为已销毁，回调重入 destroy() 时不会重复触发 onDestroy()。
    void destroy() noexcept final {
        if(Destroyed) return;
        Exists = false;
        Destroyed = true;
        onDestroy();
    }
    [[nodiscard]] bool isDestroyed() const noexcept final {return Destroyed;}

    void kill() noexcept {Exists = false;}
    void revive() noexcept {
        if(!Destroyed) Exists = true;
    }
    [[nodiscard]] bool exists() const noexcept {return Exists && !Destroyed;}

    [[nodiscard]] bool canUpdate() const noexcept {return active && exists();}
    [[nodiscard]] bool canDraw()   const noexcept {return visible && exists();}

protected:
    virtual void onDestroy() noexcept {}

private:
    friend class GameState;

    // GameState 批量删除使用：只做标记，成员数组由状态统一压缩一次，
    // 避免逐个删除时反复 remove_if 导致 O(n²)。
    void markForRemoval() noexcept {RemovalRequested = true;}
    [[nodiscard]] bool isRemovalRequested() const noexcept {return RemovalRequested;}

    bool Exists           = true;
    bool Destroyed        = false;
    bool RemovalRequested = false;
    GameState* Owner      = nullptr;
};
}
#endif
