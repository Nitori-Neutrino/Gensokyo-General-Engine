#include "scene/SceneManager.h"

namespace G2E::scene {
SceneManager::~SceneManager() {
    clear();
}

void SceneManager::switchTo(std::unique_ptr<Scene> next) {
    if(!next) return;

    // 传入管理器已持有的场景实例：释放 unique_ptr 的所有权但不删除，避免双重释放。
    if(next.get() == Current.get() || next.get() == Pending.get()) {
        static_cast<void>(next.release());
        return;
    }

    // 旧的待切换场景尚未加载：直接被新的切换请求替换（析构时只清理自身资源）。
    Pending = std::move(next);
}

void SceneManager::processPendingChanges() {
    if(!Pending) return;

    std::unique_ptr<Scene> next = std::move(Pending);
    if(Current) {
        Current->setActive(false);
        Current->unload();
        ++UnloadCount;
        Current.reset();
    }

    Current = std::move(next);
    Current->load();
    Current->setActive(true);
    ++LoadCount;
    ++SwitchCount;
}

void SceneManager::clear() noexcept {
    Pending.reset();
    if(Current) {
        Current->setActive(false);
        Current->unload();
        ++UnloadCount;
        Current.reset();
    }
}

void SceneManager::update(float deltaTime) {
    processPendingChanges();
    if(Current) Current->update(deltaTime);
}

void SceneManager::draw(Render2D& renderer) {
    if(Current) Current->draw(renderer);
}
} // namespace G2E::scene
