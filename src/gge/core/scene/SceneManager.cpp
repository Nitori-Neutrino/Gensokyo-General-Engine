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

    // 事务：先让新场景完成 beginAsyncLoad()，成功后才替换旧 Pending；
    // 失败时旧 Current/Pending 保持原状（next 由局部 unique_ptr 释放）。
    try {
        next->beginAsyncLoad();
    } catch(...) {
        ++SwitchFailureCount;
        throw;
    }
    Pending = std::move(next);
}

void SceneManager::processPendingChanges() {
    if(!Pending) return;

    // 事务：先让 Pending 完成加载（onPreload/onAsyncLoadStep/onLoad 全部成功），
    // 再卸载并替换 Current；加载异常时保留当前场景、丢弃失败请求。
    try {
        if(Pending->isLoading()) {
            if(!Pending->tickAsyncLoad(0.0f)) return;
        }
        if(!Pending->isLoaded()) {
            Pending->load();
        }
        if(!Pending->isLoaded()) return;
    } catch(...) {
        Pending.reset();
        ++SwitchFailureCount;
        throw;
    }

    std::unique_ptr<Scene> next = std::move(Pending);
    if(Current) {
        Current->setActive(false);
        Current->unload();
        ++UnloadCount;
        Current.reset();
    }

    Current = std::move(next);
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
    if(Pending) {
        if(Pending->isLoading()) {
            try {
                static_cast<void>(Pending->tickAsyncLoad(deltaTime));
            } catch(...) {
                Pending.reset();
                ++SwitchFailureCount;
                throw;
            }
        }
        if(Pending && Pending->isLoaded()) {
            processPendingChanges();
        }
    }
    if(Current) Current->update(deltaTime);
}

void SceneManager::draw(Render2D& renderer) {
    if(Current) Current->draw(renderer);
}
} // namespace G2E::scene
