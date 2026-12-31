#include "game/GameObject.h"
#include "game/GameState.h"
#include "game/StateManager.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <functional>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
class Render2D; // 测试只比较地址，不解引用渲染器
}

namespace {
G2E::Render2D& fakeRenderer() noexcept {
    return *reinterpret_cast<G2E::Render2D*>(static_cast<std::uintptr_t>(0x1000));
}

class TestState:public G2E::GameState {
public:
    int createCount  = 0;
    int enterCount   = 0;
    int exitCount    = 0;
    int updateCount  = 0;
    int drawCount    = 0;
    int destroyCount = 0;
    float lastDelta  = 0.0f;
    const void* lastRenderer = nullptr;

    std::function<void()>       createHook;
    std::function<void()>       enterHook;
    std::function<void()>       exitHook;
    std::function<void(float)>  updateHook;
    std::function<void()>       drawHook;
    std::function<void()>       destroyHook;

    void create() override {
        ++createCount;
        if(createHook) createHook();
    }
    void onEnter() override {
        ++enterCount;
        if(enterHook) enterHook();
    }
    void onExit() override {
        ++exitCount;
        if(exitHook) exitHook();
    }

protected:
    void onUpdate(float deltaTime) override {
        ++updateCount;
        lastDelta = deltaTime;
        if(updateHook) updateHook(deltaTime);
    }
    void onDraw(G2E::Render2D& renderer) override {
        ++drawCount;
        lastRenderer = &renderer;
        if(drawHook) drawHook();
    }
    void onDestroy() override {
        ++destroyCount;
        if(destroyHook) destroyHook();
    }
};

class CountingObject:public G2E::GameObject {
public:
    inline static int liveCount = 0;

    int updateCount = 0;
    int drawCount   = 0;
    float lastDelta = 0.0f;
    const void* lastRenderer = nullptr;

    std::function<void()> updateHook;
    std::function<void()> drawHook;
    std::function<void()> destroyHook;

    CountingObject() {++liveCount;}
    ~CountingObject() override {--liveCount;}

    void update(float deltaTime) override {
        ++updateCount;
        lastDelta = deltaTime;
        if(updateHook) updateHook();
    }
    void draw(G2E::Render2D& renderer) override {
        ++drawCount;
        lastRenderer = &renderer;
        if(drawHook) drawHook();
    }

protected:
    void onDestroy() noexcept override {
        if(destroyHook) destroyHook();
    }
};

// ---------------------------------------------------------------- GameState
void testGameStateOwnership() {
    CountingObject::liveCount = 0;
    {
        TestState state;
        CountingObject* first = state.add<CountingObject>();
        assert(first != nullptr && first->getOwner() == &state);
        assert(state.getMemberCount() == 1 && state.getMember(0) == first);

        // 重复所有权：同一对象不能再次交给同一 / 其它状态（左值与右值重载都拒绝且不消费所有权）。
        {
            std::unique_ptr<G2E::GameObject> duplicate(first);
            assert(!state.add(duplicate));
            assert(duplicate.get() == first);
            duplicate.release();
        }
        {
            TestState other;
            std::unique_ptr<G2E::GameObject> duplicate(first);
            assert(!other.add(duplicate));
            assert(duplicate.get() == first);
            duplicate.release();

            std::unique_ptr<G2E::GameObject> rvalueOwned(first);
            assert(!other.add(std::move(rvalueOwned)));
            assert(rvalueOwned.get() == first);
            rvalueOwned.release();
            assert(other.getMemberCount() == 0);
        }
        {
            std::unique_ptr<G2E::GameObject> empty;
            assert(!state.add(empty));
            assert(!state.add(std::move(empty)));
        }

        auto secondHolder = std::make_unique<CountingObject>();
        CountingObject* second = secondHolder.get();
        std::unique_ptr<G2E::GameObject> secondOwned = std::move(secondHolder);
        assert(state.add(secondOwned));
        assert(secondOwned == nullptr && second->getOwner() == &state);
        assert(state.getMemberCount() == 2);

        int secondDestroyCallbacks = 0;
        second->destroyHook = [&]() {++secondDestroyCallbacks;};
        state.remove(second);
        assert(secondDestroyCallbacks == 1);
        assert(state.getMemberCount() == 1);
        assert(state.getMember(0) == first);
    }
    assert(CountingObject::liveCount == 0);

    // 已销毁状态拒绝新增成员。
    {
        TestState state;
        state.destroy();
        auto owned = std::make_unique<CountingObject>();
        CountingObject* raw = owned.get();
        std::unique_ptr<G2E::GameObject> asBase = std::move(owned);
        assert(!state.add(asBase));
        assert(asBase.get() == raw);
        assert(state.add<CountingObject>() == nullptr);
        assert(state.getMemberCount() == 0);
        asBase.reset();
    }
    assert(CountingObject::liveCount == 0);
}

void testGameStateUpdateCallbacks() {
    CountingObject::liveCount = 0;

    // 成员在 update 中移除自己并添加新成员：新成员下一帧才更新，自身在本次遍历后销毁。
    {
        TestState state;
        int selfDestroyed = 0;
        CountingObject* self = state.add<CountingObject>();
        self->destroyHook = [&]() {++selfDestroyed;};

        CountingObject* spawned = nullptr;
        bool mutated = false;
        self->updateHook = [&]() {
            if(mutated) return;
            mutated = true;
            state.remove(self);
            spawned = state.add<CountingObject>();
            assert(spawned != nullptr && spawned->getOwner() == &state);
            assert(state.getMemberCount() == 2); // 迭代中尚未压缩

            // 正在等待删除的成员仍归状态所有，不能被重新接管。
            std::unique_ptr<G2E::GameObject> readd(self);
            assert(!state.add(readd));
            assert(readd.get() == self);
            readd.release();
        };

        state.update(0.25f);
        assert(selfDestroyed == 1);
        assert(state.getMemberCount() == 1);
        assert(state.getMember(0) == spawned);
        assert(spawned->updateCount == 0);
        assert(state.updateCount == 1);

        state.update(0.5f);
        assert(spawned->updateCount == 1);
        assert(state.updateCount == 2);
    }
    assert(CountingObject::liveCount == 0);

    // 成员 A 在 update 中移除尚未执行的成员 B：B 本帧不再更新。
    {
        TestState state;
        int bDestroyed = 0;
        CountingObject* a = state.add<CountingObject>();
        CountingObject* b = state.add<CountingObject>();
        b->destroyHook = [&]() {++bDestroyed;};
        a->updateHook = [&]() {state.remove(b);};
        state.update(0.1f);
        assert(a->updateCount == 1);
        assert(b->updateCount == 0);
        assert(bDestroyed == 1);
        assert(state.getMemberCount() == 1 && state.getMember(0) == a);
    }
    assert(CountingObject::liveCount == 0);

    // 成员在 draw 中移除自己：同帧后续成员仍正常绘制，删除延迟到 draw 结束。
    {
        TestState state;
        int aDestroyed = 0;
        CountingObject* a = state.add<CountingObject>();
        CountingObject* b = state.add<CountingObject>();
        bool removed = false;
        a->drawHook = [&]() {
            if(removed) return;
            removed = true;
            state.remove(a);
        };
        a->destroyHook = [&]() {++aDestroyed;};

        state.draw(fakeRenderer());
        assert(aDestroyed == 1);
        assert(b->drawCount == 1 && b->lastRenderer == &fakeRenderer());
        assert(state.getMemberCount() == 1 && state.getMember(0) == b);
    }
    assert(CountingObject::liveCount == 0);

    // 成员在 update 中清空整个状态：所有成员延迟到遍历结束后销毁，onUpdate 仍执行。
    {
        TestState state;
        int destroyed = 0;
        int laterUpdates = 0;
        CountingObject* first = state.add<CountingObject>();
        CountingObject* second = state.add<CountingObject>();
        CountingObject* third = state.add<CountingObject>();

        first->updateHook = [&]() {
            bool callbackDone = false;
            state.clear();
            // clear() 在迭代中只打标记，不能在回调栈上销毁当前对象。
            assert(first->isDestroyed() == false);
            assert(state.getMemberCount() == 3);
            callbackDone = true;
            (void)callbackDone;
        };
        second->updateHook = [&]() {++laterUpdates;};
        third->updateHook = [&]() {++laterUpdates;};
        first->destroyHook = [&]() {++destroyed;};
        second->destroyHook = [&]() {++destroyed;};
        third->destroyHook = [&]() {++destroyed;};

        state.update(0.1f);
        assert(destroyed == 3 && laterUpdates == 0);
        assert(state.getMemberCount() == 0);
        assert(state.updateCount == 1);
        assert(CountingObject::liveCount == 0);

        state.update(0.1f);
        assert(state.updateCount == 2 && destroyed == 3);
    }
    assert(CountingObject::liveCount == 0);

    // 成员 onDestroy 回调中 clear() 整个状态：剩余成员在同一销毁循环内继续清理。
    {
        TestState state;
        int destroyedA = 0, destroyedB = 0, destroyedC = 0;
        CountingObject* a = state.add<CountingObject>();
        CountingObject* b = state.add<CountingObject>();
        CountingObject* c = state.add<CountingObject>();

        a->destroyHook = [&]() {++destroyedA; state.clear();};
        b->destroyHook = [&]() {++destroyedB;};
        c->destroyHook = [&]() {++destroyedC;};

        state.remove(a);
        assert(destroyedA == 1 && destroyedB == 1 && destroyedC == 1);
        assert(state.getMemberCount() == 0);
        assert(CountingObject::liveCount == 0);
    }

    // 成员在 update 中添加新成员：不重分配迭代中的数组，新成员下一帧更新。
    {
        TestState state;
        CountingObject* spawner = state.add<CountingObject>();
        CountingObject* spawned = nullptr;
        bool didSpawn = false;
        spawner->updateHook = [&]() {
            if(didSpawn) return;
            didSpawn = true;
            spawned = state.add<CountingObject>();
            assert(spawned != nullptr);
            assert(state.getMemberCount() == 2);
        };
        state.update(0.1f);
        assert(spawner->updateCount == 1);
        assert(spawned != nullptr && spawned->updateCount == 0);
        state.update(0.1f);
        assert(spawner->updateCount == 2 && spawned->updateCount == 1);
    }
    assert(CountingObject::liveCount == 0);
}

void testGameStateDestroyReentrancy() {
    CountingObject::liveCount = 0;

    // 状态 onDestroy 回调里再次 destroy()：幂等，只触发一次。
    {
        TestState state;
        int memberDestroyed = 0;
        CountingObject* member = state.add<CountingObject>();
        member->destroyHook = [&]() {++memberDestroyed;};
        state.destroyHook = [&]() {state.destroy();};

        state.destroy();
        assert(state.destroyCount == 1 && memberDestroyed == 1);
        assert(state.isDestroyed() && state.getMemberCount() == 0);
    }
    assert(CountingObject::liveCount == 0);

    // 成员 onDestroy 回调里请求销毁所属状态：不重复触发、不二次释放，剩余成员继续清理。
    {
        TestState state;
        int destroyedA = 0, destroyedB = 0;
        CountingObject* a = state.add<CountingObject>();
        CountingObject* b = state.add<CountingObject>();
        a->destroyHook = [&]() {++destroyedA; state.destroy();};
        b->destroyHook = [&]() {++destroyedB;};

        state.remove(a);
        assert(state.destroyCount == 1);
        assert(destroyedA == 1 && destroyedB == 1);
        assert(state.isDestroyed());
        assert(state.getMemberCount() == 0);
    }
    assert(CountingObject::liveCount == 0);

    // 成员 onDestroy 中再次 remove() 自身：已被移出所有权，忽略，不重复回调。
    {
        TestState state;
        int destroyed = 0;
        CountingObject* member = state.add<CountingObject>();
        member->destroyHook = [&]() {
            ++destroyed;
            state.remove(member);
        };
        state.remove(member);
        assert(destroyed == 1);
        assert(state.getMemberCount() == 0);
    }
    assert(CountingObject::liveCount == 0);

    // 状态 onDestroy 回调中 add 新成员：状态已销毁，拒绝并返回 nullptr。
    {
        TestState state;
        bool addRejected = false;
        state.destroyHook = [&]() {
            addRejected = state.add<CountingObject>() == nullptr;
        };
        state.destroy();
        assert(addRejected && state.getMemberCount() == 0);
    }
    assert(CountingObject::liveCount == 0);
}

void testGameStateNestedIteration() {
    CountingObject::liveCount = 0;
    TestState state;
    int bDestroyed = 0;

    CountingObject* a = state.add<CountingObject>();
    CountingObject* b = state.add<CountingObject>();
    b->destroyHook = [&]() {++bDestroyed;};

    bool inNestedCall = false;
    int nestedCalls = 0;
    a->updateHook = [&]() {
        if(inNestedCall) return;
        inNestedCall = true;
        ++nestedCalls;
        state.update(0.5f); // 嵌套迭代：IterationGuard 必须保留外层 Iterating=true
        inNestedCall = false;
    };
    b->updateHook = [&]() {
        if(b->updateCount == 2) {
            state.remove(b);
        }
    };

    state.update(0.25f);
    assert(nestedCalls == 1);
    assert(state.updateCount == 2); // 外层 onUpdate + 内层 onUpdate
    assert(a->updateCount == 2);    // 外层 + 内层
    assert(b->updateCount == 2);    // 内层第一次 + 外层第二次（随后删除）
    assert(bDestroyed == 1);
    assert(state.getMemberCount() == 1 && state.getMember(0) == a);
    assert(CountingObject::liveCount == 1);
}

void testGameStateExceptionRecovery() {
    CountingObject::liveCount = 0;
    TestState state;
    bool throwUpdate = true;
    bool throwDraw = true;
    int otherDestroyed = 0;

    CountingObject* thrower = state.add<CountingObject>();
    CountingObject* other = state.add<CountingObject>();
    other->destroyHook = [&]() {++otherDestroyed;};
    thrower->updateHook = [&]() {
        if(throwUpdate) throw std::runtime_error("update boom");
    };
    thrower->drawHook = [&]() {
        if(throwDraw) throw std::runtime_error("draw boom");
    };

    try {
        state.update(0.1f);
        assert(false);
    } catch(const std::runtime_error&) {
    }
    assert(state.updateCount == 0); // 异常穿透时 onUpdate 不执行
    // Iterating 必须已恢复为 false：帧外 remove 会立即触发 onDestroy。
    state.remove(other);
    assert(otherDestroyed == 1);
    assert(state.getMemberCount() == 1 && state.getMember(0) == thrower);

    try {
        state.draw(fakeRenderer());
        assert(false);
    } catch(const std::runtime_error&) {
    }
    assert(thrower->drawCount == 1);
    // draw 的迭代保护同样恢复：再次 remove 仍立即触发销毁。
    CountingObject* third = state.add<CountingObject>();
    int thirdDestroyed = 0;
    third->destroyHook = [&]() {++thirdDestroyed;};
    state.remove(third);
    assert(thirdDestroyed == 1);
    assert(state.getMemberCount() == 1);

    throwUpdate = false;
    thrower->updateHook = nullptr;
    thrower->drawHook = nullptr;
    throwDraw = false;
    state.update(0.1f);
    assert(state.updateCount == 1 && thrower->updateCount == 2);
    state.draw(fakeRenderer());
    assert(thrower->drawCount == 2);
}

// ---------------------------------------------------------------- StateManager
void testStateManagerDeferredAndMultipleSwitch() {
    G2E::StateManager manager;
    auto first = std::make_unique<TestState>();
    TestState* firstPtr = first.get();

    int firstExits = 0;
    int firstDestroyed = 0;
    first->exitHook = [&]() {++firstExits;};
    first->destroyHook = [&]() {++firstDestroyed;};

    assert(manager.switchTo(std::move(first)));
    assert(manager.getCurrentState() == nullptr);
    assert(manager.isActive(firstPtr) && manager.isManaged(firstPtr));
    assert(firstPtr->createCount == 0 && firstPtr->enterCount == 0);

    manager.update(0.25f);
    assert(manager.getCurrentState() == firstPtr);
    assert(firstPtr->createCount == 1 && firstPtr->enterCount == 1 && firstPtr->updateCount == 1);
    assert(manager.getSubState() == nullptr);

    manager.draw(fakeRenderer());
    assert(firstPtr->drawCount == 1 && firstPtr->lastRenderer == &fakeRenderer());

    // 连续 switchTo：被覆盖的 PendingState 立即 onDestroy（不 create/onEnter），最后一次生效。
    int secondDestroyed = 0;
    auto second = std::make_unique<TestState>();
    second->destroyHook = [&]() {++secondDestroyed;};

    auto third = std::make_unique<TestState>();
    TestState* thirdPtr = third.get();

    assert(manager.switchTo(std::move(second)));
    assert(secondDestroyed == 0);
    assert(manager.switchTo(std::move(third)));
    assert(secondDestroyed == 1);
    assert(manager.getCurrentState() == firstPtr); // 延迟切换：update 前仍是旧状态
    assert(manager.isActive(thirdPtr));

    manager.update(0.1f);
    assert(firstExits == 1 && firstDestroyed == 1);
    assert(secondDestroyed == 1);
    assert(manager.getCurrentState() == thirdPtr);
    assert(thirdPtr->createCount == 1 && thirdPtr->enterCount == 1 && thirdPtr->updateCount == 1);

    // 重复接管正在 PendingState 中的同一对象：拒绝且保留原所有权。
    {
        G2E::StateManager m;
        auto pendingState = std::make_unique<TestState>();
        TestState* raw = pendingState.get();
        assert(m.switchTo(std::move(pendingState)));

        std::unique_ptr<G2E::GameState> duplicate(raw);
        assert(!m.switchTo(duplicate));
        assert(duplicate.get() == raw);
        duplicate.release();

        std::unique_ptr<G2E::GameState> empty;
        assert(!m.switchTo(empty));
        assert(!m.switchTo(std::move(empty)));

        m.update(0.016f);
        assert(m.getCurrentState() == raw && raw->createCount == 1 && raw->enterCount == 1);
    }
}

void testStateManagerSwitchDuringUpdate() {
    G2E::StateManager manager;
    int currentExits = 0;
    int currentDestroyed = 0;

    auto current = std::make_unique<TestState>();
    TestState* currentPtr = current.get();
    current->exitHook = [&]() {++currentExits;};
    current->destroyHook = [&]() {++currentDestroyed;};

    assert(manager.switchTo(std::move(current)));
    manager.update(0.016f);
    assert(currentPtr->updateCount == 1);

    std::unique_ptr<G2E::GameState> nextState = std::make_unique<TestState>();
    TestState* nextPtr = static_cast<TestState*>(nextState.get());
    bool requested = false;
    currentPtr->updateHook = [&](float) {
        if(requested) return;
        requested = true;
        assert(manager.switchTo(nextState));
    };

    manager.update(0.016f);
    assert(requested);
    assert(manager.getCurrentState() == currentPtr); // 当帧仍驱动旧状态（延迟切换）
    assert(currentExits == 0 && currentDestroyed == 0);
    assert(manager.isActive(nextPtr));

    manager.update(0.016f);
    assert(currentExits == 1 && currentDestroyed == 1);
    assert(manager.getCurrentState() == nextPtr);
    assert(nextPtr->createCount == 1 && nextPtr->enterCount == 1 && nextPtr->updateCount == 1);
}

void testStateManagerSubStateCleanupOnMainSwitch() {
    // A) 活跃子状态 + 尚未应用的 PendingSubState 在切主状态时清理。
    {
        G2E::StateManager manager;
        int mainExits = 0;
        int mainDestroyed = 0;
        auto mainState = std::make_unique<TestState>();
        mainState->exitHook = [&]() {++mainExits;};
        mainState->destroyHook = [&]() {++mainDestroyed;};
        assert(manager.switchTo(std::move(mainState)));
        manager.update(0.016f);

        int activeExits = 0;
        int activeDestroyed = 0;
        auto activeSub = std::make_unique<TestState>();
        activeSub->exitHook = [&]() {++activeExits;};
        activeSub->destroyHook = [&]() {++activeDestroyed;};
        assert(manager.openSubState(std::move(activeSub)));
        manager.update(0.016f);
        assert(manager.getSubState() != nullptr);

        int pendingExits = 0;
        int pendingDestroyed = 0;
        auto pendingSub = std::make_unique<TestState>();
        TestState* pendingPtr = pendingSub.get();
        pendingSub->exitHook = [&]() {++pendingExits;};
        pendingSub->destroyHook = [&]() {++pendingDestroyed;};
        assert(manager.openSubState(std::move(pendingSub)));
        assert(manager.isActive(pendingPtr));

        auto nextMain = std::make_unique<TestState>();
        TestState* nextPtr = nextMain.get();

        // 主状态切换立即作废旧状态尚未应用的子状态请求（不 create/onExit，只 onDestroy）。
        assert(manager.switchTo(std::move(nextMain)));
        assert(pendingDestroyed == 1 && pendingExits == 0);
        assert(nextPtr->createCount == 0);

        manager.update(0.016f);
        assert(mainExits == 1 && mainDestroyed == 1);
        assert(activeExits == 1 && activeDestroyed == 1);
        assert(manager.getCurrentState() == nextPtr && manager.getSubState() == nullptr);
        assert(nextPtr->createCount == 1 && nextPtr->enterCount == 1 && nextPtr->updateCount == 1);
    }

    // B) ClosedSubStates 在切主状态时统一销毁。
    {
        G2E::StateManager manager;
        auto mainState = std::make_unique<TestState>();
        assert(manager.switchTo(std::move(mainState)));
        manager.update(0.016f);

        int subExits = 0;
        int subDestroyed = 0;
        auto sub = std::make_unique<TestState>();
        TestState* subPtr = sub.get();
        sub->exitHook = [&]() {++subExits;};
        sub->destroyHook = [&]() {++subDestroyed;};
        assert(manager.openSubState(std::move(sub)));
        manager.update(0.016f);
        manager.closeSubState();
        manager.update(0.016f);
        assert(manager.isClosedSubState(subPtr));
        assert(!manager.isActive(subPtr) && manager.isManaged(subPtr));
        assert(subExits == 1 && subDestroyed == 0);

        auto nextMain = std::make_unique<TestState>();
        TestState* nextPtr = nextMain.get();
        assert(manager.switchTo(std::move(nextMain)));
        assert(subDestroyed == 0); // 切换本身仍延迟，旧 ClosedSubStates 不在请求阶段销毁
        manager.update(0.016f);
        assert(subDestroyed == 1 && subExits == 1);
        assert(manager.getCurrentState() == nextPtr && manager.getSubState() == nullptr);
    }

    // C) switchTo 之后调用的 openSubState 作用于新状态（apply 先切主状态再打开子状态）。
    {
        G2E::StateManager manager;
        auto first = std::make_unique<TestState>();
        assert(manager.switchTo(std::move(first)));
        manager.update(0.016f);

        auto second = std::make_unique<TestState>();
        TestState* secondPtr = second.get();
        auto sub = std::make_unique<TestState>();
        TestState* subPtr = sub.get();

        assert(manager.switchTo(std::move(second)));
        assert(manager.openSubState(std::move(sub)));

        manager.update(0.016f);
        assert(manager.getCurrentState() == secondPtr && manager.getSubState() == subPtr);
        assert(secondPtr->createCount == 1 && secondPtr->enterCount == 1);
        assert(secondPtr->updateCount == 0); // 子状态打开后父状态默认暂停
        assert(subPtr->createCount == 1 && subPtr->enterCount == 1 && subPtr->updateCount == 1);
    }
}

void testStateManagerClosedSubStateLifecycle() {
    G2E::StateManager manager;
    auto mainState = std::make_unique<TestState>();
    assert(manager.switchTo(std::move(mainState)));
    manager.update(0.016f);

    int subExits = 0;
    int subDestroyed = 0;
    auto sub = std::make_unique<TestState>();
    TestState* subPtr = sub.get();
    sub->exitHook = [&]() {++subExits;};
    sub->destroyHook = [&]() {++subDestroyed;};

    assert(manager.openSubState(std::move(sub)));
    manager.update(0.016f);
    assert(manager.getSubState() == subPtr);
    assert(subPtr->createCount == 1 && subPtr->enterCount == 1 && subPtr->updateCount == 1);

    manager.closeSubState();
    manager.update(0.016f);
    assert(manager.getSubState() == nullptr);
    assert(manager.isClosedSubState(subPtr) && manager.isManaged(subPtr) && !manager.isActive(subPtr));
    assert(subExits == 1 && subDestroyed == 0);
    assert(subPtr->updateCount == 1); // 已关闭子状态不再 update

    // 复用：所有权不变，createOnce 不重复 create，onEnter 再次调用。
    assert(manager.reopenClosedSubState(subPtr));
    assert(!manager.isClosedSubState(subPtr) && manager.isActive(subPtr));
    manager.update(0.016f);
    assert(manager.getSubState() == subPtr);
    assert(subPtr->createCount == 1 && subPtr->enterCount == 2 && subPtr->updateCount == 2);

    manager.closeSubState();
    manager.update(0.016f);
    assert(subExits == 2 && subDestroyed == 0 && manager.isClosedSubState(subPtr));

    // takeClosedSubState 归还所有权。
    auto taken = manager.takeClosedSubState(subPtr);
    assert(taken != nullptr && taken.get() == subPtr);
    assert(!manager.isManaged(subPtr) && subPtr->getManager() == nullptr);
    taken->destroy();
    taken.reset();
    assert(subDestroyed == 1 && subExits == 2);

    // releaseClosedSubState 归还裸指针所有权。
    auto sub2 = std::make_unique<TestState>();
    TestState* sub2Ptr = sub2.get();
    int sub2Destroyed = 0;
    sub2->destroyHook = [&]() {++sub2Destroyed;};
    assert(manager.openSubState(std::move(sub2)));
    manager.update(0.016f);
    manager.closeSubState();
    manager.update(0.016f);
    assert(manager.isClosedSubState(sub2Ptr));
    assert(manager.releaseClosedSubState(sub2Ptr));
    assert(!manager.isManaged(sub2Ptr) && sub2Ptr->getManager() == nullptr);
    sub2Ptr->destroy();
    delete sub2Ptr;
    assert(sub2Destroyed == 1);

    // 打开新子状态时，未被复用的 ClosedSubStates 被销毁。
    int oldSubExits = 0;
    int oldSubDestroyed = 0;
    auto oldSub = std::make_unique<TestState>();
    TestState* oldSubPtr = oldSub.get();
    oldSub->exitHook = [&]() {++oldSubExits;};
    oldSub->destroyHook = [&]() {++oldSubDestroyed;};
    assert(manager.openSubState(std::move(oldSub)));
    manager.update(0.016f);
    manager.closeSubState();
    manager.update(0.016f);
    assert(manager.isClosedSubState(oldSubPtr));

    auto freshSub = std::make_unique<TestState>();
    TestState* freshPtr = freshSub.get();
    assert(manager.openSubState(std::move(freshSub)));
    manager.update(0.016f);
    assert(manager.getSubState() == freshPtr);
    assert(oldSubDestroyed == 1 && oldSubExits == 1);
    assert(!manager.isClosedSubState(freshPtr) && manager.isActive(freshPtr));

    // reopenClosedSubState 替换尚未应用的 PendingSubState：旧 pending 被销毁。
    {
        G2E::StateManager m;
        auto main = std::make_unique<TestState>();
        assert(m.switchTo(std::move(main)));
        m.update(0.016f);

        int closedExits = 0;
        auto closed = std::make_unique<TestState>();
        TestState* closedPtr = closed.get();
        closed->exitHook = [&]() {++closedExits;};
        assert(m.openSubState(std::move(closed)));
        m.update(0.016f);
        m.closeSubState();
        m.update(0.016f);
        assert(m.isClosedSubState(closedPtr) && closedExits == 1);

        int pendingDestroyed = 0;
        auto pending = std::make_unique<TestState>();
        pending->destroyHook = [&]() {++pendingDestroyed;};
        assert(m.openSubState(std::move(pending)));

        assert(m.reopenClosedSubState(closedPtr));
        assert(pendingDestroyed == 1);
        assert(!m.isClosedSubState(closedPtr) && m.isActive(closedPtr));
        m.update(0.016f);
        assert(m.getSubState() == closedPtr);
        assert(closedPtr->createCount == 1 && closedPtr->enterCount == 2 && closedExits == 1);
    }
}

void testStateManagerDrawCloseSubState() {
    // 子状态在自己的 draw 中请求关闭：本帧绘制结束后 onExit 并入 ClosedSubStates，
    // 下次 update 不再驱动该子状态。
    {
        G2E::StateManager manager;
        auto mainState = std::make_unique<TestState>();
        TestState* mainPtr = mainState.get();
        assert(manager.switchTo(std::move(mainState)));
        manager.update(0.016f);

        int subExits = 0;
        int subDestroyed = 0;
        int subDraws = 0;
        auto sub = std::make_unique<TestState>();
        TestState* subPtr = sub.get();
        sub->exitHook = [&]() {++subExits;};
        sub->destroyHook = [&]() {++subDestroyed;};
        sub->drawHook = [&]() {
            ++subDraws;
            manager.closeSubState();
        };
        assert(manager.openSubState(std::move(sub)));
        manager.update(0.016f);
        assert(manager.getSubState() == subPtr && subPtr->updateCount == 1);

        manager.draw(fakeRenderer());
        assert(subDraws == 1 && subPtr->drawCount == 1);
        assert(mainPtr->drawCount == 1); // persistentDraw 默认 true
        assert(subExits == 1 && subDestroyed == 0);
        assert(manager.getSubState() == nullptr && manager.isClosedSubState(subPtr));
        assert(!manager.isActive(subPtr));

        const int subUpdatesBefore = subPtr->updateCount;
        manager.update(0.1f);
        assert(subPtr->updateCount == subUpdatesBefore); // 已关闭子状态不再 update
        assert(mainPtr->updateCount == 2);              // 父状态恢复 update
        manager.draw(fakeRenderer());
        assert(subPtr->drawCount == 1 && mainPtr->drawCount == 2);
    }

    // 父状态在 draw 中请求关闭子状态：子状态本帧仍完成绘制，随后关闭。
    {
        G2E::StateManager manager;
        auto mainState = std::make_unique<TestState>();
        TestState* mainPtr = mainState.get();
        assert(manager.switchTo(std::move(mainState)));
        manager.update(0.016f);

        int subExits = 0;
        auto sub = std::make_unique<TestState>();
        TestState* subPtr = sub.get();
        sub->exitHook = [&]() {++subExits;};
        assert(manager.openSubState(std::move(sub)));
        manager.update(0.016f);

        bool requested = false;
        mainPtr->drawHook = [&]() {
            if(requested) return;
            requested = true;
            manager.closeSubState();
        };
        manager.draw(fakeRenderer());
        assert(requested);
        assert(subPtr->drawCount == 1);
        assert(subExits == 1 && manager.getSubState() == nullptr && manager.isClosedSubState(subPtr));
    }
}

void testStateManagerSwitchDuringDestruction() {
    // A) 主状态切换销毁旧 CurrentState 时，旧状态 onDestroy 再次 switchTo：
    //    新请求保留在 PendingState，下一次 update 应用，不崩溃不丢失。
    {
        G2E::StateManager manager;
        int aExits = 0;
        int aDestroyed = 0;
        std::unique_ptr<G2E::GameState> stateC = std::make_unique<TestState>();
        TestState* cPtr = static_cast<TestState*>(stateC.get());
        bool reentrant = false;

        auto stateA = std::make_unique<TestState>();
        TestState* aPtr = stateA.get();
        aPtr->exitHook = [&]() {++aExits;};
        aPtr->destroyHook = [&]() {
            ++aDestroyed;
            if(reentrant) return;
            reentrant = true;
            assert(manager.switchTo(stateC));
        };

        assert(manager.switchTo(std::move(stateA)));
        manager.update(0.016f);

        int bExits = 0;
        int bDestroyed = 0;
        auto stateB = std::make_unique<TestState>();
        TestState* bPtr = stateB.get();
        stateB->exitHook = [&]() {++bExits;};
        stateB->destroyHook = [&]() {++bDestroyed;};
        assert(manager.switchTo(std::move(stateB)));
        manager.update(0.016f);

        assert(reentrant);
        assert(aExits == 1 && aDestroyed == 1);
        assert(manager.getCurrentState() == bPtr);
        assert(bPtr->createCount == 1 && bPtr->enterCount == 1 && bPtr->updateCount == 1);
        assert(manager.isActive(cPtr));

        manager.update(0.016f);
        assert(bExits == 1 && bDestroyed == 1);
        assert(manager.getCurrentState() == cPtr);
        assert(cPtr->createCount == 1 && cPtr->enterCount == 1 && cPtr->updateCount == 1);
    }

    // B) 连续 switchTo 销毁旧 PendingState 时回调里再次 switchTo：不双重释放。
    {
        G2E::StateManager manager;
        std::unique_ptr<G2E::GameState> stateC = std::make_unique<TestState>();
        TestState* cPtr = static_cast<TestState*>(stateC.get());

        int aDestroyed = 0;
        int bDestroyed = 0;
        bool requested = false;

        std::unique_ptr<G2E::GameState> stateA = std::make_unique<TestState>();
        TestState* aPtr = static_cast<TestState*>(stateA.get());
        aPtr->destroyHook = [&]() {
            ++aDestroyed;
            if(requested) return;
            requested = true;
            assert(manager.switchTo(stateC));
        };

        std::unique_ptr<G2E::GameState> stateB = std::make_unique<TestState>();
        static_cast<TestState*>(stateB.get())->destroyHook = [&]() {++bDestroyed;};

        assert(manager.switchTo(stateA));
        assert(manager.switchTo(stateB)); // 覆盖 A → 销毁 A → 回调 switchTo(C) 覆盖 B → 销毁 B
        assert(aDestroyed == 1 && bDestroyed == 1);
        assert(requested && manager.isActive(cPtr));
        assert(manager.getCurrentState() == nullptr); // 仍保持延迟

        manager.update(0.016f);
        assert(manager.getCurrentState() == cPtr);
        assert(cPtr->createCount == 1 && cPtr->enterCount == 1 && cPtr->updateCount == 1);
    }

    // C) StateManager 析构销毁状态时回调里再次 switchTo：析构循环清理新请求。
    {
        int aExits = 0;
        int aDestroyed = 0;
        int extraDestroyed = 0;
        {
            G2E::StateManager manager;
            auto stateA = std::make_unique<TestState>();
            TestState* aPtr = stateA.get();
            aPtr->exitHook = [&]() {++aExits;};
            bool requested = false;
            aPtr->destroyHook = [&]() {
                ++aDestroyed;
                if(requested) return;
                requested = true;
                std::unique_ptr<G2E::GameState> replacement = std::make_unique<TestState>();
                static_cast<TestState*>(replacement.get())->destroyHook = [&]() {++extraDestroyed;};
                assert(manager.switchTo(replacement));
            };
            assert(manager.switchTo(std::move(stateA)));
            manager.update(0.016f);
        }
        assert(aExits == 1 && aDestroyed == 1 && extraDestroyed == 1);
    }
}

void testStateManagerFlushPendingChanges() {
    G2E::StateManager manager;
    auto mainState = std::make_unique<TestState>();
    TestState* mainPtr = mainState.get();
    assert(manager.switchTo(std::move(mainState)));
    manager.flushPendingChanges();
    assert(manager.getCurrentState() == mainPtr);
    assert(mainPtr->createCount == 1 && mainPtr->enterCount == 1 && mainPtr->updateCount == 0);

    auto sub = std::make_unique<TestState>();
    TestState* subPtr = sub.get();
    assert(manager.openSubState(std::move(sub)));
    manager.flushPendingChanges();
    assert(manager.getSubState() == subPtr);
    assert(subPtr->createCount == 1 && subPtr->enterCount == 1 && subPtr->updateCount == 0);

    manager.closeSubState();
    manager.flushPendingChanges();
    assert(manager.getSubState() == nullptr);
    assert(manager.isClosedSubState(subPtr) && subPtr->exitCount == 1 && subPtr->updateCount == 0);

    // 尚未应用的 PendingSubState 被 closeSubState 取消并销毁。
    int pendingDestroyed = 0;
    auto pending = std::make_unique<TestState>();
    pending->destroyHook = [&]() {++pendingDestroyed;};
    assert(manager.openSubState(std::move(pending)));
    manager.closeSubState();
    assert(pendingDestroyed == 1);
    manager.flushPendingChanges();
    assert(manager.getSubState() == nullptr);
    assert(mainPtr->updateCount == 0); // flushPendingChanges 不调用 update
}

void testStateManagerUpdatePausedUI() {
    G2E::StateManager manager;
    auto mainState = std::make_unique<TestState>();
    TestState* mainPtr = mainState.get();
    assert(manager.switchTo(std::move(mainState)));
    manager.update(0.016f);
    assert(mainPtr->updateCount == 1);

    auto sub = std::make_unique<TestState>();
    TestState* subPtr = sub.get();
    subPtr->persistentUpdate = true; // 暂停 UI 更新也不推进父状态逻辑
    assert(manager.openSubState(std::move(sub)));
    manager.updatePausedUI(0.02f);
    assert(manager.getSubState() == subPtr);
    assert(mainPtr->updateCount == 1);
    assert(subPtr->updateCount == 1 && std::fabs(subPtr->lastDelta - 0.02f) < 1e-6f);

    // 暂停菜单在 update 中请求关闭：updatePausedUI 末尾完成 onExit 并入 ClosedSubStates。
    subPtr->updateHook = [&](float) { manager.closeSubState(); };
    manager.updatePausedUI(0.01f);
    assert(subPtr->updateCount == 2);
    assert(manager.getSubState() == nullptr && manager.isClosedSubState(subPtr));
    assert(subPtr->exitCount == 1);
    assert(mainPtr->updateCount == 1);

    // 没有子状态时仅应用挂起请求，不推进主状态逻辑。
    auto replacement = std::make_unique<TestState>();
    TestState* replacementPtr = replacement.get();
    assert(manager.switchTo(std::move(replacement)));
    manager.updatePausedUI(0.01f);
    assert(manager.getCurrentState() == replacementPtr);
    assert(replacementPtr->createCount == 1 && replacementPtr->enterCount == 1);
    assert(replacementPtr->updateCount == 0);
}
// ---------------------------------------------------------------- 生命周期顺序 Create/Enter/Update/Exit/Destroy
void testGameStateLifecycleOrder() {
    TestState state;
    std::string events;
    state.createHook  = [&]() { events += "create,"; };
    state.enterHook   = [&]() { events += "enter,"; };
    state.exitHook    = [&]() { events += "exit,"; };
    state.updateHook  = [&](float) { events += "update,"; };
    state.destroyHook = [&]() { events += "destroy,"; };

    assert(state.getPhase() == G2E::GameStatePhase::Created);
    assert(state.getCreateCount() == 0 && state.getEnterCount() == 0 && state.getExitCount() == 0);
    assert(!state.exit()); // 未进入：幂等、无回调
    assert(state.enter());
    assert(state.getPhase() == G2E::GameStatePhase::Entered && state.isEntered());
    assert(state.getCreateCount() == 1 && state.getEnterCount() == 1);
    assert(state.createCount == 1 && state.enterCount == 1);
    assert(events == "create,enter,");
    assert(!state.enter()); // 重复进入被拒绝

    state.update(0.1f);
    assert(events == "create,enter,update,");

    assert(state.exit());
    assert(state.getPhase() == G2E::GameStatePhase::Exited && !state.isEntered());
    assert(state.getExitCount() == 1 && state.exitCount == 1);
    assert(!state.exit()); // 重复 exit 不重复 onExit
    // Exited 后 update / draw 不再驱动。
    state.update(0.1f);
    state.draw(fakeRenderer());
    assert(events == "create,enter,update,exit,");
    assert(state.updateCount == 1 && state.drawCount == 0);

    // 重新进入复用 create（只创建一次），重新调用 onEnter。
    assert(state.enter());
    assert(state.getPhase() == G2E::GameStatePhase::Entered && state.getEnterCount() == 2);
    assert(state.getCreateCount() == 1 && state.createCount == 1);
    assert(events == "create,enter,update,exit,enter,");

    // 进入状态下直接 destroy：必须 onExit 先于 onDestroy。
    state.destroy();
    assert(state.getPhase() == G2E::GameStatePhase::Destroyed && state.isDestroyed());
    assert(state.getExitCount() == 2 && state.exitCount == 2 && state.destroyCount == 1);
    assert(events == "create,enter,update,exit,enter,exit,destroy,");
    state.destroy();
    assert(state.destroyCount == 1 && state.exitCount == 2);
    assert(!state.enter()); // 已销毁不能重新进入

    // 从未 enter 的独立状态 destroy 不触发 onExit。
    TestState neverEntered;
    std::string neverEvents;
    neverEntered.exitHook = [&]() { neverEvents += "exit,"; };
    neverEntered.destroyHook = [&]() { neverEvents += "destroy,"; };
    neverEntered.destroy();
    assert(neverEntered.exitCount == 0 && neverEvents == "destroy,");

    // onEnter 内 destroy：仍保证 exit 先于 destroy，enter() 返回 false。
    TestState destroyInEnter;
    std::string destroyEvents;
    destroyInEnter.enterHook = [&]() {
        destroyEvents += "enter,";
        destroyInEnter.destroy();
    };
    destroyInEnter.exitHook = [&]() { destroyEvents += "exit,"; };
    destroyInEnter.destroyHook = [&]() { destroyEvents += "destroy,"; };
    assert(!destroyInEnter.enter());
    assert(destroyInEnter.isDestroyed() && destroyInEnter.enterCount == 1 &&
           destroyInEnter.exitCount == 1 && destroyInEnter.destroyCount == 1);
    assert(destroyEvents == "enter,exit,destroy,");
}

// ---------------------------------------------------------------- GameObject 生命周期与组件管理
struct ComponentCounters {
    int attach = 0;
    int detach = 0;
    int destroy = 0;
};

class RecordingComponent : public G2E::GameComponent {
public:
    inline static ComponentCounters Counters{};

    std::string name;
    int updateCount = 0;
    int drawCount = 0;
    float lastDelta = 0.0f;

    explicit RecordingComponent(std::string componentName) : name(std::move(componentName)) {}

    void onAttach() override {
        ++Counters.attach;
        assert(getOwner() != nullptr && isAttached());
    }
    void onDetach() override { ++Counters.detach; }
    void onUpdate(float deltaTime) override {
        ++updateCount;
        lastDelta = deltaTime;
    }
    void onDraw(G2E::Render2D&) override { ++drawCount; }
    void onDestroy() override { ++Counters.destroy; }
};

class OtherComponent : public G2E::GameComponent {
public:
    int updateCount = 0;
    int drawCount = 0;
    void onUpdate(float) override { ++updateCount; }
    void onDraw(G2E::Render2D&) override { ++drawCount; }
};

class ComponentHost : public G2E::GameObject {
public:
    inline static int totalAttach = 0;
    inline static int totalDetach = 0;
    inline static int totalDestroy = 0;

    int updateCount = 0;
    int drawCount = 0;

    void update(float deltaTime) override {
        G2E::GameObject::update(deltaTime);
        ++updateCount;
    }
    void draw(G2E::Render2D& renderer) override {
        G2E::GameObject::draw(renderer);
        ++drawCount;
    }

protected:
    void onAttach(G2E::GameState&) override { ++totalAttach; }
    void onDetach() override { ++totalDetach; }
    void onDestroy() noexcept override { ++totalDestroy; }
};

void testGameObjectComponents() {
    RecordingComponent::Counters = ComponentCounters{};
    ComponentHost::totalAttach = 0;
    ComponentHost::totalDetach = 0;
    ComponentHost::totalDestroy = 0;

    G2E::GameState state;
    ComponentHost* host = state.add<ComponentHost>();
    assert(host != nullptr);
    assert(host->getLifecycle() == G2E::GameObjectLifecycle::Attached && host->isAttached());
    assert(host->getOwner() == &state && ComponentHost::totalAttach == 1);
    assert(host->getComponentCount() == 0 && host->getComponent<OtherComponent>() == nullptr);

    RecordingComponent* first = host->addComponent<RecordingComponent>("first");
    assert(first != nullptr && host->getComponentCount() == 1);
    assert(first->getOwner() == host && first->isAttached() && first->name == "first");
    assert(RecordingComponent::Counters.attach == 1);
    assert(host->getComponent<RecordingComponent>() == first);

    OtherComponent* other = host->addComponent<OtherComponent>();
    assert(other != nullptr && host->getComponentCount() == 2);
    assert(host->getComponent<OtherComponent>() == other);

    // 组件随宿主 update / draw；enabled=false 跳过但仍保留。
    first->enabled = false;
    state.update(0.25f);
    assert(host->updateCount == 1 && first->updateCount == 0 && other->updateCount == 1);
    first->enabled = true;
    state.update(0.5f);
    assert(first->updateCount == 1 && first->lastDelta == 0.5f);
    assert(other->updateCount == 2 && host->updateCount == 2);
    state.draw(fakeRenderer());
    assert(first->drawCount == 1 && other->drawCount == 1 && host->drawCount == 1);

    // 同类型替换：旧组件 onDetach + onDestroy，新组件 onAttach。
    // 不比较新旧指针地址：组件内存可能被分配器复用，身份以查询表和回调计数为准。
    RecordingComponent* replacement = host->addComponent<RecordingComponent>("second");
    assert(replacement != nullptr);
    assert(host->getComponentCount() == 2 && host->getComponent<RecordingComponent>() == replacement);
    assert(replacement->name == "second" && replacement->isAttached());
    assert(RecordingComponent::Counters.attach == 2);
    assert(RecordingComponent::Counters.detach == 1 && RecordingComponent::Counters.destroy == 1);
    state.update(0.1f);
    assert(replacement->updateCount == 1 && other->updateCount == 3);

    // 手动移除组件：onDetach + onDestroy；重复移除返回 false。移除后不再收到 update。
    assert(host->removeComponent<OtherComponent>());
    assert(!host->removeComponent<OtherComponent>());
    assert(host->getComponentCount() == 1 && host->getComponent<OtherComponent>() == nullptr);
    state.update(0.1f);
    assert(replacement->updateCount == 2);

    // 宿主从状态移除/销毁：组件按 onDetach + onDestroy 清理，宿主 onDetach/onDestroy 各一次。
    state.remove(host);
    assert(ComponentHost::totalDetach == 1 && ComponentHost::totalDestroy == 1);
    assert(RecordingComponent::Counters.detach == 2 && RecordingComponent::Counters.destroy == 2);

    // 独立（未加入状态）宿主：Constructed -> Destroyed，销毁后拒绝添加组件。
    ComponentHost standalone;
    assert(standalone.getLifecycle() == G2E::GameObjectLifecycle::Constructed);
    assert(!standalone.isAttached());
    OtherComponent* standaloneComponent = standalone.addComponent<OtherComponent>();
    assert(standaloneComponent != nullptr && standalone.getComponentCount() == 1);
    standaloneComponent->enabled = false;
    standalone.tickComponents(0.5f);
    assert(standaloneComponent->updateCount == 0);
    standaloneComponent->enabled = true;
    standalone.tickComponents(0.5f);
    standalone.drawComponents(fakeRenderer());
    assert(standaloneComponent->updateCount == 1 && standaloneComponent->drawCount == 1);
    standalone.destroy();
    assert(standalone.getLifecycle() == G2E::GameObjectLifecycle::Destroyed);
    assert(standalone.isDestroyed() && standalone.getComponentCount() == 0);
    assert(standalone.addComponent<OtherComponent>() == nullptr);
}

// ---------------------------------------------------------------- StateManager 事务 / 请求生效时机
void testStateManagerRequestSemantics() {
    G2E::StateManager manager;

    std::unique_ptr<G2E::GameState> first = std::make_unique<TestState>();
    TestState* firstPtr = static_cast<TestState*>(first.get());
    assert(manager.switchTo(first));
    assert(first == nullptr); // 所有权已接管
    assert(manager.hasPendingStateSwitch() && manager.getCurrentState() == nullptr);
    const G2E::StateManager::StateRequestId switchId = manager.getPendingSwitchRequestId();
    assert(switchId != 0 && manager.getRequestSequence() == switchId);
    assert(!manager.isSwitchRequestApplied(switchId));
    assert(firstPtr->createCount == 0 && firstPtr->enterCount == 0);
    assert(manager.getStats().switchRequests == 1 && manager.getStats().appliedSwitches == 0);

    // 重复切换 / 重复所有权：拒绝且不消费调用方所有权，不改变 Pending 请求。
    {
        std::unique_ptr<G2E::GameState> duplicate(firstPtr);
        assert(!manager.switchTo(duplicate));
        assert(duplicate.get() == firstPtr);
        duplicate.release();
    }
    assert(manager.getStats().rejectedRequests == 1);
    assert(manager.getPendingSwitchRequestId() == switchId && manager.hasPendingStateSwitch());

    // 事务性：覆盖旧 Pending（旧 Pending 被销毁、请求 id 作废），新请求 ID 递增。
    std::unique_ptr<G2E::GameState> second = std::make_unique<TestState>();
    TestState* secondPtr = static_cast<TestState*>(second.get());
    int replacedPendingDestroyed = 0;
    firstPtr->destroyHook = [&]() { ++replacedPendingDestroyed; };
    assert(manager.switchTo(second));
    const auto secondId = manager.getPendingSwitchRequestId();
    assert(secondId > switchId && manager.getStats().replacedPendingRequests == 1);
    assert(replacedPendingDestroyed == 1 && firstPtr->createCount == 0 && firstPtr->enterCount == 0);
    assert(manager.getStats().destroyedStates == 1);

    // 下一次 update() 开头统一应用。
    manager.update(0.25f);
    assert(manager.getCurrentState() == secondPtr && !manager.hasPendingStateSwitch());
    assert(manager.getLastAppliedSwitchRequestId() == secondId);
    assert(manager.isSwitchRequestApplied(secondId) && !manager.isSwitchRequestApplied(switchId));
    assert(secondPtr->createCount == 1 && secondPtr->enterCount == 1 && secondPtr->updateCount == 1);
    assert(manager.getStats().appliedSwitches == 1);

    // 子状态打开请求：flushPendingChanges 立即应用（不等 update）。
    std::unique_ptr<G2E::GameState> sub = std::make_unique<TestState>();
    TestState* subPtr = static_cast<TestState*>(sub.get());
    assert(manager.openSubState(sub));
    const auto subId = manager.getPendingSubStateRequestId();
    assert(subId != 0 && manager.hasPendingSubStateOpen());
    assert(!manager.isSubStateRequestApplied(subId));
    assert(subPtr->createCount == 0 && subPtr->enterCount == 0);
    assert(manager.getStats().subStateOpenRequests == 1);
    manager.flushPendingChanges();
    assert(!manager.hasPendingSubStateOpen() && manager.getSubState() == subPtr);
    assert(manager.isSubStateRequestApplied(subId) && manager.getPendingSubStateRequestId() == 0);
    assert(subPtr->createCount == 1 && subPtr->enterCount == 1 && subPtr->updateCount == 0);

    // 关闭请求：update 末尾完成 onExit 并进入 ClosedSubStates。
    manager.closeSubState();
    assert(manager.isSubStateClosePending() && manager.getStats().subStateCloseRequests == 1);
    manager.update(0.1f);
    assert(!manager.isSubStateClosePending() && manager.isClosedSubState(subPtr));
    assert(subPtr->exitCount == 1 && subPtr->updateCount == 0); // 请求在本次 update 开头应用，未再 update 子状态
    assert(manager.getStats().appliedSubStateCloses == 1);

    // 重复打开活跃子状态：拒绝（不消费所有权）。
    std::unique_ptr<G2E::GameState> extraSub = std::make_unique<TestState>();
    TestState* extraSubPtr = static_cast<TestState*>(extraSub.get());
    assert(manager.openSubState(extraSub));
    manager.update(0.1f);
    assert(manager.getSubState() == extraSubPtr);
    {
        std::unique_ptr<G2E::GameState> duplicateSub(extraSubPtr);
        assert(!manager.openSubState(duplicateSub));
        assert(duplicateSub.get() == extraSubPtr);
        duplicateSub.release();
    }
    assert(manager.getStats().rejectedRequests == 2);

    // null 请求拒绝。
    {
        std::unique_ptr<G2E::GameState> nullState;
        assert(!manager.switchTo(nullState));
        assert(!manager.openSubState(nullState));
    }
    assert(manager.getStats().rejectedRequests == 4);

    manager.closeSubState();
    manager.flushPendingChanges();
    assert(manager.getSubState() == nullptr && manager.isClosedSubState(extraSubPtr));
    assert(extraSubPtr->exitCount == 1 && extraSubPtr->updateCount == 1);

    // 主状态切换会取消尚未应用的 PendingSubState 请求并释放旧 ClosedSubStates。
    std::unique_ptr<G2E::GameState> staleSub = std::make_unique<TestState>();
    TestState* staleSubPtr = static_cast<TestState*>(staleSub.get());
    int staleSubDestroyed = 0;
    staleSubPtr->destroyHook = [&]() { ++staleSubDestroyed; };
    assert(manager.openSubState(staleSub));
    assert(manager.hasPendingSubStateOpen());
    std::unique_ptr<G2E::GameState> nextMain = std::make_unique<TestState>();
    TestState* nextMainPtr = static_cast<TestState*>(nextMain.get());
    assert(manager.switchTo(nextMain));
    const auto nextMainId = manager.getPendingSwitchRequestId();
    assert(!manager.hasPendingSubStateOpen() && manager.getPendingSubStateRequestId() == 0);
    assert(staleSubDestroyed == 1 && staleSubPtr->createCount == 0);
    assert(manager.getStats().replacedPendingRequests >= 2);

    manager.update(0.5f);
    assert(manager.isSwitchRequestApplied(nextMainId) && manager.getCurrentState() == nextMainPtr);
    assert(nextMainPtr->createCount == 1 && nextMainPtr->enterCount == 1 && nextMainPtr->updateCount == 1);
    assert(manager.getStats().appliedSwitches == 2);
    // 打开 extraSub 时销毁了早先关闭的 subPtr；切换到 nextMain 时销毁了 extraSubPtr。
    assert(manager.getStats().destroyedClosedSubStates == 2);

    // 管理器析构：当前活跃状态按 onExit -> onDestroy 清理。
    int scopedExit = 0;
    int scopedDestroy = 0;
    {
        G2E::StateManager scoped;
        std::unique_ptr<G2E::GameState> scopedState = std::make_unique<TestState>();
        static_cast<TestState*>(scopedState.get())->exitHook = [&]() { ++scopedExit; };
        static_cast<TestState*>(scopedState.get())->destroyHook = [&]() { ++scopedDestroy; };
        assert(scoped.switchTo(scopedState));
        scoped.update(0.1f);
        assert(scopedExit == 0 && scopedDestroy == 0);
    }
    assert(scopedExit == 1 && scopedDestroy == 1);
}

// ---------------------------------------------------------------- 生命周期异常策略
struct RecordedStateException {
    G2E::GameExceptionSource source = G2E::GameExceptionSource::None;
    std::string message;
    std::string stackTrace;
    bool fatal = false;
};

void testGameStateLifecycleExceptions() {
    // create() 抛异常：回滚为未创建（CreateCount 归零），后续可重试。
    {
        TestState state;
        bool shouldThrow = true;
        state.createHook = [&]() {
            if(shouldThrow) throw std::runtime_error("create fail");
        };
        bool caught = false;
        try {
            (void)state.enter();
        } catch(const std::runtime_error& error) {
            caught = std::string(error.what()) == "create fail";
        }
        assert(caught);
        assert(!state.isEntered() && !state.isDestroyed());
        assert(state.getCreateCount() == 0 && state.createCount == 1);
        assert(state.getPhase() == G2E::GameStatePhase::Created);
        shouldThrow = false;
        assert(state.enter());
        assert(state.getCreateCount() == 1 && state.createCount == 2);
        assert(state.getEnterCount() == 1 && state.enterCount == 1 && state.isEntered());
    }

    // onEnter() 抛异常：回滚 Entered（不吞异常），保留 create 结果，重试只再次调用 onEnter。
    {
        TestState state;
        bool shouldThrow = true;
        state.enterHook = [&]() {
            if(shouldThrow) throw std::runtime_error("enter fail");
        };
        bool caught = false;
        try {
            (void)state.enter();
        } catch(const std::runtime_error& error) {
            caught = std::string(error.what()) == "enter fail";
        }
        assert(caught && !state.isEntered() && !state.isDestroyed());
        assert(state.getEnterCount() == 1 && state.enterCount == 1);
        assert(state.getCreateCount() == 1 && state.createCount == 1);
        assert(state.getPhase() == G2E::GameStatePhase::Created);

        shouldThrow = false;
        assert(state.enter());
        assert(state.isEntered() && state.getEnterCount() == 2 && state.enterCount == 2);
        assert(state.createCount == 1);
        state.destroy();
        assert(state.exitCount == 1 && state.destroyCount == 1);
    }

    // onExit() 抛异常：状态已先标记 Exited；直接调用者可见异常，重复 exit 不会再次回调。
    {
        TestState state;
        assert(state.enter());
        state.exitHook = []() { throw std::runtime_error("exit fail"); };
        bool caught = false;
        try {
            (void)state.exit();
        } catch(const std::runtime_error& error) {
            caught = std::string(error.what()) == "exit fail";
        }
        assert(caught && !state.isEntered());
        assert(state.getPhase() == G2E::GameStatePhase::Exited && state.getExitCount() == 1);
        assert(!state.exit());
        state.exitHook = nullptr;
    }

    // onDestroy() 抛异常：destroy() 为 noexcept 但内部捕获记录，继续完成销毁且仅一次。
    {
        TestState state;
        int destroyCalls = 0;
        state.destroyHook = [&]() {
            ++destroyCalls;
            throw std::runtime_error("destroy fail");
        };
        state.destroy();
        assert(state.isDestroyed() && destroyCalls == 1 && state.destroyCount == 1);
        state.destroy();
        assert(destroyCalls == 1);
    }

    // destroy() 内置 onExit：onExit 抛异常后仍完成 onDestroy / 成员清理。
    {
        TestState state;
        assert(state.enter());
        int destroyCalls = 0;
        state.exitHook = []() { throw std::runtime_error("exit in destroy"); };
        state.destroyHook = [&]() { ++destroyCalls; };
        state.destroy();
        assert(state.isDestroyed() && state.exitCount == 1 && destroyCalls == 1);
    }
}

void testStateManagerLifecycleExceptions() {
    // onEnter() 异常（主状态）：捕获为致命 StateEnter，销毁失败状态，CurrentState 置空。
    {
        std::vector<RecordedStateException> events;
        G2E::StateManager manager;
        manager.setExceptionHandler([&](const G2E::GameExceptionInfo& info) {
            events.push_back({info.source, info.message, info.stackTrace, info.fatal});
        });
        assert(manager.hasExceptionHandler());

        int enterCalls = 0;
        int destroyCalls = 0;
        auto state = std::make_unique<TestState>();
        state->enterHook = [&]() {
            ++enterCalls;
            throw std::runtime_error("manager enter fail");
        };
        state->destroyHook = [&]() { ++destroyCalls; };
        assert(manager.switchTo(std::move(state)));

        manager.update(0.1f); // 不向外抛异常
        assert(events.size() == 1);
        assert(events[0].source == G2E::GameExceptionSource::StateEnter);
        assert(events[0].fatal);
        assert(events[0].message.find("manager enter fail") != std::string::npos);
        assert(!events[0].stackTrace.empty());
        assert(enterCalls == 1 && destroyCalls == 1);
        assert(manager.getCurrentState() == nullptr);
        assert(!manager.hasPendingStateSwitch());
        assert(manager.getStats().appliedSwitches == 0);
        assert(manager.getLastAppliedSwitchRequestId() == 0);
        assert(manager.getStats().lifecycleExceptions == 1);
        assert(manager.getStats().enterExceptions == 1);
        assert(manager.getStats().destroyedStates == 1);

        // 再次 update 不会驱动任何失败状态。
        manager.update(0.1f);
        assert(events.size() == 1 && enterCalls == 1 && destroyCalls == 1);

        // 独立 StateManager 之后仍可切换到健康状态。
        bool healthyEntered = false;
        auto healthy = std::make_unique<TestState>();
        healthy->enterHook = [&]() { healthyEntered = true; };
        assert(manager.switchTo(std::move(healthy)));
        manager.update(0.1f);
        assert(healthyEntered);
        assert(manager.getCurrentState() != nullptr && manager.getCurrentState()->isEntered());
        assert(manager.getStats().appliedSwitches == 1);
    }

    // create() 异常（主状态）：来源 StateCreate（致命），失败状态被销毁并计一次 enter 异常。
    {
        std::vector<RecordedStateException> events;
        G2E::StateManager manager;
        manager.setExceptionHandler([&](const G2E::GameExceptionInfo& info) {
            events.push_back({info.source, info.message, info.stackTrace, info.fatal});
        });
        int createCalls = 0;
        int destroyCalls = 0;
        auto state = std::make_unique<TestState>();
        state->createHook = [&]() {
            ++createCalls;
            throw std::runtime_error("manager create fail");
        };
        state->destroyHook = [&]() { ++destroyCalls; };
        assert(manager.switchTo(std::move(state)));
        manager.update(0.1f);
        assert(events.size() == 1);
        assert(events[0].source == G2E::GameExceptionSource::StateCreate);
        assert(events[0].fatal && events[0].message.find("manager create fail") != std::string::npos);
        assert(!events[0].stackTrace.empty());
        assert(createCalls == 1 && destroyCalls == 1);
        assert(manager.getCurrentState() == nullptr);
        assert(manager.getStats().appliedSwitches == 0);
        assert(manager.getStats().enterExceptions == 1);
    }

    // 子状态 onEnter() 异常：致命 StateEnter；SubState 清理为空、CurrentState 保持可用，
    // 本次 update 直接返回不驱动主状态，下一帧恢复驱动。
    {
        std::vector<RecordedStateException> events;
        G2E::StateManager manager;
        manager.setExceptionHandler([&](const G2E::GameExceptionInfo& info) {
            events.push_back({info.source, info.message, info.stackTrace, info.fatal});
        });
        int mainUpdates = 0;
        auto main = std::make_unique<TestState>();
        TestState* mainPtr = main.get();
        main->updateHook = [&](float) { ++mainUpdates; };
        assert(manager.switchTo(std::move(main)));
        manager.update(0.1f);
        assert(manager.getCurrentState() == mainPtr && mainUpdates == 1);

        int subDestroys = 0;
        auto sub = std::make_unique<TestState>();
        sub->enterHook = []() { throw std::runtime_error("sub enter fail"); };
        sub->destroyHook = [&]() { ++subDestroys; };
        assert(manager.openSubState(std::move(sub)));
        manager.update(0.1f);
        assert(events.size() == 1);
        assert(events[0].source == G2E::GameExceptionSource::StateEnter && events[0].fatal);
        assert(events[0].message.find("sub enter fail") != std::string::npos);
        assert(manager.getSubState() == nullptr);
        assert(manager.getCurrentState() == mainPtr && mainPtr->isEntered());
        assert(mainUpdates == 1); // 进入失败的本次 update 不驱动主状态
        assert(subDestroys == 1);
        assert(manager.getStats().appliedSubStateOpens == 0);
        assert(manager.getStats().enterExceptions == 1);

        manager.update(0.1f);
        assert(mainUpdates == 2 && manager.getSubState() == nullptr);
    }

    // onExit() 异常（主状态切换）：非致命 StateExit；旧状态销毁、新状态正常进入并继续运行。
    {
        std::vector<RecordedStateException> events;
        G2E::StateManager manager;
        manager.setExceptionHandler([&](const G2E::GameExceptionInfo& info) {
            events.push_back({info.source, info.message, info.stackTrace, info.fatal});
        });
        int oldDestroys = 0;
        auto oldState = std::make_unique<TestState>();
        oldState->exitHook = []() { throw std::runtime_error("old exit fail"); };
        oldState->destroyHook = [&]() { ++oldDestroys; };
        assert(manager.switchTo(std::move(oldState)));
        manager.update(0.1f);
        assert(manager.getCurrentState() != nullptr);

        int newEnters = 0;
        int newUpdates = 0;
        auto nextState = std::make_unique<TestState>();
        TestState* nextPtr = nextState.get();
        nextState->enterHook = [&]() { ++newEnters; };
        nextState->updateHook = [&](float) { ++newUpdates; };
        assert(manager.switchTo(std::move(nextState)));
        manager.update(0.1f);
        assert(events.size() == 1);
        assert(events[0].source == G2E::GameExceptionSource::StateExit);
        assert(!events[0].fatal);
        assert(events[0].message.find("old exit fail") != std::string::npos);
        assert(!events[0].stackTrace.empty());
        assert(oldDestroys == 1);
        assert(newEnters == 1);
        assert(manager.getCurrentState() == nextPtr && nextPtr->isEntered() && newUpdates == 1);
        assert(manager.getStats().appliedSwitches == 2);
        assert(manager.getStats().exitExceptions == 1);
        assert(manager.getStats().lifecycleExceptions == 1);
    }

    // onDestroy() 异常（切换旧状态）：非致命 StateDestroy；清理继续，新状态正常激活。
    {
        std::vector<RecordedStateException> events;
        G2E::StateManager manager;
        manager.setExceptionHandler([&](const G2E::GameExceptionInfo& info) {
            events.push_back({info.source, info.message, info.stackTrace, info.fatal});
        });
        auto oldState = std::make_unique<TestState>();
        oldState->destroyHook = []() { throw std::runtime_error("old destroy fail"); };
        assert(manager.switchTo(std::move(oldState)));
        manager.update(0.1f);

        bool nextEntered = false;
        auto nextState = std::make_unique<TestState>();
        nextState->enterHook = [&]() { nextEntered = true; };
        assert(manager.switchTo(std::move(nextState)));
        manager.update(0.1f);
        assert(events.size() == 1);
        assert(events[0].source == G2E::GameExceptionSource::StateDestroy);
        assert(!events[0].fatal);
        assert(events[0].message.find("old destroy fail") != std::string::npos);
        assert(!events[0].stackTrace.empty());
        assert(nextEntered && manager.getCurrentState() != nullptr);
        assert(manager.getStats().appliedSwitches == 2);
        assert(manager.getStats().destroyExceptions == 1);
    }

    // 子状态关闭 onExit() 异常：非致命 StateExit；仍移入 ClosedSubStates 且只触发一次 onExit。
    {
        std::vector<RecordedStateException> events;
        G2E::StateManager manager;
        manager.setExceptionHandler([&](const G2E::GameExceptionInfo& info) {
            events.push_back({info.source, info.message, info.stackTrace, info.fatal});
        });
        auto mainState = std::make_unique<TestState>();
        assert(manager.switchTo(std::move(mainState)));
        manager.update(0.1f);

        int subExits = 0;
        auto sub = std::make_unique<TestState>();
        TestState* subPtr = sub.get();
        sub->exitHook = [&]() {
            ++subExits;
            throw std::runtime_error("sub exit fail");
        };
        assert(manager.openSubState(std::move(sub)));
        manager.update(0.1f);
        assert(manager.getSubState() == subPtr && subPtr->isEntered());

        manager.closeSubState();
        manager.update(0.1f); // 关闭请求在 apply 末尾完成
        assert(events.size() == 1);
        assert(events[0].source == G2E::GameExceptionSource::StateExit && !events[0].fatal);
        assert(events[0].message.find("sub exit fail") != std::string::npos);
        assert(manager.getSubState() == nullptr);
        assert(manager.isClosedSubState(subPtr));
        assert(subExits == 1);
        assert(manager.getStats().appliedSubStateCloses == 1);
        assert(manager.getStats().exitExceptions == 1);
    }

    // 观察者自身抛异常不得破坏生命周期流程（回退为日志记录）。
    {
        G2E::StateManager manager;
        manager.setExceptionHandler([](const G2E::GameExceptionInfo&) {
            throw std::runtime_error("handler fail");
        });
        bool nextEntered = false;
        auto oldState = std::make_unique<TestState>();
        oldState->exitHook = []() { throw std::runtime_error("exit with bad handler"); };
        assert(manager.switchTo(std::move(oldState)));
        manager.update(0.1f);
        auto nextState = std::make_unique<TestState>();
        nextState->enterHook = [&]() { nextEntered = true; };
        assert(manager.switchTo(std::move(nextState)));
        manager.update(0.1f); // 不向外抛异常
        assert(nextEntered && manager.getCurrentState() != nullptr);
        assert(manager.getStats().exitExceptions == 1);
        manager.setExceptionHandler({});
        assert(!manager.hasExceptionHandler());
    }
}
} // namespace

int main() {
    testGameStateOwnership();
    testGameStateUpdateCallbacks();
    testGameStateDestroyReentrancy();
    testGameStateNestedIteration();
    testGameStateExceptionRecovery();
    testStateManagerDeferredAndMultipleSwitch();
    testStateManagerSwitchDuringUpdate();
    testStateManagerSubStateCleanupOnMainSwitch();
    testStateManagerClosedSubStateLifecycle();
    testStateManagerDrawCloseSubState();
    testStateManagerSwitchDuringDestruction();
    testStateManagerFlushPendingChanges();
    testStateManagerUpdatePausedUI();
    testGameStateLifecycleOrder();
    testGameStateLifecycleExceptions();
    testStateManagerLifecycleExceptions();
    testGameObjectComponents();
    testStateManagerRequestSemantics();

    std::cout << "GameStateCoreCheck passed\n";
    return 0;
}
