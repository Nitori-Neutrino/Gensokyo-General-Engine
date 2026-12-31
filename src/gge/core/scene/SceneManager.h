#ifndef GENSOKYO_GENERAL_ENGINE_SCENE_SCENEMANAGER_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCENE_SCENEMANAGER_HEADER
#pragma once

#include "scene/Scene.h"

#include <cstdint>
#include <memory>
#include <utility>

namespace G2E {
class Render2D;
}

namespace G2E::scene {
// 场景管理器：负责场景的切换、加载与卸载。
//
// 切换流程（延迟到帧边界，避免在 update / draw 中销毁正在执行的对象）：
//   switchTo(next): 立即开始 next->beginAsyncLoad()（onPreload，不阻塞当前场景）
//   -> 之后每帧 update() 在有 Pending 时推进 next->tickAsyncLoad(dt)（onAsyncLoadStep）；
//   -> next 加载完成（默认 onAsyncLoadStep 立即完成）后的帧边界：
//       current->setActive(false) -> current->unload()（onDeactivate / onUnload）
//       -> 销毁旧场景 -> next->setActive(true)（onActivate）-> 当前场景 update
//   同步场景仍保持原有单帧切换语义；自定义异步 Scene 可在当前场景继续运行时预加载资源。
//
// 事务语义：
//   * switchTo() 先在新场景上执行 beginAsyncLoad()，成功后才替换 Pending；失败时旧 Current/Pending 保持不变；
//   * processPendingChanges()/update() 先完成 Pending 的加载（onLoad 成功），再卸载旧 Current；
//     新场景加载失败不会破坏当前场景，失败请求被丢弃并计入 SwitchFailureCount；
//   * 同一时间只有一个当前场景；连续调用 switchTo 时旧的待切换场景直接销毁（不加载）。
// 线程模型：与场景/渲染一致，调用线程独占。
class SceneManager {
public:
    SceneManager() = default;
    ~SceneManager();

    SceneManager(const SceneManager&)            = delete;
    SceneManager& operator=(const SceneManager&) = delete;
    SceneManager(SceneManager&&)                 = delete;
    SceneManager& operator=(SceneManager&&)      = delete;

    // 请求切换场景（延迟到帧边界生效）；nullptr 忽略（卸载当前场景请用 clear()）。
    // 传入当前 / 待切换场景的同一实例会被忽略，避免 unique_ptr 双重释放。
    void switchTo(std::unique_ptr<Scene> next);

    template <typename T, typename... Args>
    void switchTo(Args&&... args) {
        switchTo(std::make_unique<T>(std::forward<Args>(args)...));
    }

    // 立即应用待切换场景（update 开头会自动调用）。
    void processPendingChanges();

    // 卸载当前场景并丢弃待切换场景。
    void clear() noexcept;

    // 每帧驱动：先处理待切换场景，再驱动当前场景。
    void update(float deltaTime);
    void draw(Render2D& renderer);

    [[nodiscard]] Scene* getCurrentScene() noexcept {return Current.get();}
    [[nodiscard]] const Scene* getCurrentScene() const noexcept {return Current.get();}
    [[nodiscard]] Scene* getPendingScene() noexcept {return Pending.get();}
    [[nodiscard]] const Scene* getPendingScene() const noexcept {return Pending.get();}
    [[nodiscard]] bool hasScene() const noexcept {return Current != nullptr;}
    [[nodiscard]] bool hasPendingSwitch() const noexcept {return Pending != nullptr;}

    // 统计信息。
    [[nodiscard]] std::uint64_t getSwitchCount() const noexcept {return SwitchCount;}
    [[nodiscard]] std::uint64_t getLoadCount() const noexcept {return LoadCount;}
    [[nodiscard]] std::uint64_t getUnloadCount() const noexcept {return UnloadCount;}
    [[nodiscard]] std::uint64_t getSwitchFailureCount() const noexcept {return SwitchFailureCount;}

private:
    std::unique_ptr<Scene> Current;
    std::unique_ptr<Scene> Pending;

    std::uint64_t SwitchCount = 0;
    std::uint64_t LoadCount = 0;
    std::uint64_t UnloadCount = 0;
    std::uint64_t SwitchFailureCount = 0;
};
} // namespace G2E::scene
#endif
