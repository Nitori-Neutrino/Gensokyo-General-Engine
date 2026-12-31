#include "abi/Common.h"
#include "abi/win32/ABIWindow.h"

#include <windows.h>

#include <atomic>
#include <cassert>
#include <cstring>
#include <iostream>
#include <mutex>
#include <stdexcept>
#include <thread>
#include <type_traits>
#include <vector>

// 统一 ABI 类型与调用约定契约（7.1）：固定 64 位句柄 / 32 位结果，导出与回调统一 __cdecl。
static_assert(std::is_same<ABIHandle, std::uint64_t>::value,
              "ABIHandle must be fixed uint64_t, independent of C++ class size");
static_assert(std::is_same<ABIResult, std::int32_t>::value,
              "ABIResult must be fixed int32_t");
static_assert(std::is_same<ABIWin32Handle, std::uint64_t>::value,
              "ABIWin32Handle must be fixed uint64_t");
static_assert(std::is_same<decltype(&abiGetLastError),
                           ABIResult (GENSOKYO_ABI_CALL*)() noexcept>::value,
              "exported ABI functions must use the unified calling convention");
static_assert(std::is_same<ABIWindowUpdateCallback,
                           void (GENSOKYO_ABI_CALL*)(ABIHandle, double)>::value,
              "ABI callbacks must use the unified calling convention");
static_assert(std::is_same<ABIWindowRenderCallback,
                           ABIResult (GENSOKYO_ABI_CALL*)(ABIHandle, double)>::value,
              "ABI result callbacks must use ABIResult and unified calling convention");
static_assert(std::is_same<ABIHandleLease, std::uint64_t>::value,
              "ABIHandleLease must be 64-bit");
static_assert(sizeof(ABIHandleLifecycleInfo) == 24 &&
              std::is_standard_layout<ABIHandleLifecycleInfo>::value,
              "ABIHandleLifecycleInfo must stay a 24-byte POD snapshot");

namespace {
struct Dummy {
    static int destroyed;
    int value = 7;
    ~Dummy() { ++destroyed; }
};
int Dummy::destroyed = 0;

// 固定地址分配器：验证对象地址被复用时旧句柄缓存不会返回新对象。
alignas(16) unsigned char ReusedDummyStorage[64];
bool ReusedDummyOccupied = false;
struct ReusedDummy {
    static int destroyed;
    int value = 11;
    ~ReusedDummy() { ++destroyed; }
    static void* operator new(std::size_t size) {
        assert(size == sizeof(ReusedDummy));
        assert(size <= sizeof(ReusedDummyStorage));
        assert(!ReusedDummyOccupied);
        ReusedDummyOccupied = true;
        return ReusedDummyStorage;
    }
    static void operator delete(void*) noexcept { ReusedDummyOccupied = false; }
};
int ReusedDummy::destroyed = 0;

// 析构回调重入销毁探测：析构期间再次请求销毁自身句柄必须已被注册表拒绝。
struct ReentrantDummy {
    static int destroyed;
    static ABIHandle self;
    ~ReentrantDummy() {
        ++destroyed;
        abi::clearLastError();
        const ABIResult result = abiHandleDestroy(self);
        assert(result == ABI_ERROR_INVALID_HANDLE);
        assert(abi::lastError() == ABI_ERROR_INVALID_HANDLE);
    }
};
int ReentrantDummy::destroyed = 0;
ABIHandle ReentrantDummy::self = ABI_HANDLE_INVALID;

// 7.4 通用辅助模板测试用类型：验证构造参数转发与异常隔离。
struct ConstructedDummy {
    explicit ConstructedDummy(int value, int scale) noexcept : value(value * scale) {}
    int value = 0;
};

struct ThrowingDummy {
    ThrowingDummy() { throw std::runtime_error("ctor failed"); }
};

// 并发销毁压力测试：析构计数必须是原子操作，避免多线程互相干扰计数断言。
struct ConcurrentDummy {
    static std::atomic<int> destroyed;
    int value = 23;
    ~ConcurrentDummy() { destroyed.fetch_add(1, std::memory_order_relaxed); }
};
std::atomic<int> ConcurrentDummy::destroyed{0};
} // namespace

int main() {
    using namespace abi;

    // 7.2 句柄编码：(generation << 32) | index；index/generation 均非 0 才结构有效。
    {
        const ABIHandle encoded = abiHandleMake(0x12345678u, 0x9ABCDEF0u);
        assert(encoded == 0x9ABCDEF012345678ull);
        const ABIHandleParts decoded = abiHandleDecode(encoded);
        assert(decoded.index == 0x12345678u && decoded.generation == 0x9ABCDEF0u);
        assert(abiHandleIsValid(encoded) == 1u);
        assert(abiHandleIsValid(ABI_HANDLE_INVALID) == 0u);
        assert(abiHandleIsValid(makeAbiHandle(1u, 0u)) == 0u);
        assert(abiHandleIsValid(makeAbiHandle(0u, 1u)) == 0u);
        assert(decodeAbiHandle(makeAbiHandle(7u, 3u)).index == 7u);
        assert(decodeAbiHandle(makeAbiHandle(7u, 3u)).generation == 3u);
    }

    // 参数/无效句柄：统一错误码 + LastError。
    clearLastError();
    assert(abiGetLastError() == ABI_OK);
    assert(toPointer<Dummy>(ABI_HANDLE_INVALID, HandleKind::Object) == nullptr);
    assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);

    // 精确类型匹配与派生兼容。
    Dummy object;
    const ABIHandle objectHandle = toHandle(&object, HandleKind::Object);
    assert(objectHandle != ABI_HANDLE_INVALID);
    assert(toPointer<Dummy>(objectHandle, HandleKind::Object) == &object);
    assert(toPointer<Dummy>(objectHandle, HandleKind::Sprite) == nullptr);
    assert(abiGetLastError() == ABI_ERROR_WRONG_HANDLE_TYPE);

    clearLastError();
    assert(toHandle(&object, HandleKind::Sprite) == ABI_HANDLE_INVALID);
    assert(abiGetLastError() == ABI_ERROR_WRONG_HANDLE_TYPE);

    Dummy* spriteObject = new Dummy();
    const ABIHandle spriteHandle = toHandle(spriteObject, HandleKind::Sprite);
    assert(spriteHandle != ABI_HANDLE_INVALID);
    // Sprite 句柄可通过 Object 基类接口查询。
    assert(toPointer<Dummy>(spriteHandle, HandleKind::Object) == spriteObject);
    assert(toPointer<Dummy>(spriteHandle, HandleKind::Sprite) == spriteObject);

    // destroy 必须使用主类型；把 Sprite 当 Object 销毁应被拒绝。
    assert(!isBorrowedPointer(spriteObject));
    destroyHandle<Dummy>(spriteHandle, HandleKind::Object);
    assert(Dummy::destroyed == 0);
    assert(abiGetLastError() == ABI_ERROR_WRONG_HANDLE_TYPE);
    destroyHandle<Dummy>(spriteHandle, HandleKind::Sprite);
    assert(Dummy::destroyed == 1);
    assert(toPointer<Dummy>(spriteHandle, HandleKind::Sprite) == nullptr);
    assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);

    // 重复销毁：第二次 destroy 不得重复析构，并返回 INVALID_HANDLE。
    destroyHandle<Dummy>(spriteHandle, HandleKind::Sprite);
    assert(Dummy::destroyed == 1);
    assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);

    // 句柄失效后旧正向缓存不得继续命中（即使句柄槽位仍在缓存中）。
    {
        auto* cachedObject = new Dummy();
        const ABIHandle cachedHandle = toHandle(cachedObject, HandleKind::Object);
        assert(cachedHandle != ABI_HANDLE_INVALID);
        assert(toPointer<Dummy>(cachedHandle, HandleKind::Object) == cachedObject);
        assert(toPointer<Dummy>(cachedHandle, HandleKind::Object) == cachedObject);
        destroyHandle<Dummy>(cachedHandle, HandleKind::Object);
        clearLastError();
        assert(toPointer<Dummy>(cachedHandle, HandleKind::Object) == nullptr);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
    }

    // Borrowed 句柄拒绝 destroy；解除借用后才能销毁。
    auto* borrowed = new Dummy();
    const ABIHandle borrowedHandle = borrowHandle(*borrowed, HandleKind::Object);
    assert(borrowedHandle != ABI_HANDLE_INVALID);
    assert(isBorrowedPointer(borrowed));
    assert(isBorrowedHandle(borrowedHandle));
    destroyHandle<Dummy>(borrowedHandle, HandleKind::Object);
    assert(Dummy::destroyed == 2);
    assert(abiGetLastError() == ABI_ERROR_ACCESS_DENIED);
    assert(toPointer<Dummy>(borrowedHandle, HandleKind::Object) == borrowed);
    unborrowHandle(borrowed);
    assert(!isBorrowedPointer(borrowed));
    assert(!isBorrowedHandle(borrowedHandle));
    destroyHandle<Dummy>(borrowedHandle, HandleKind::Object);
    assert(Dummy::destroyed == 3);

    // 销毁回调重入保护：ScopedBorrowGuard 期间拒绝 destroy，离开后恢复 Owned。
    {
        auto* guarded = new Dummy();
        const ABIHandle guardedHandle = toHandle(guarded, HandleKind::Object);
        const int destroyedBefore = Dummy::destroyed;
        {
            ScopedBorrowGuard guard(guarded);
            assert(guard.active());
            assert(isBorrowedPointer(guarded));
            clearLastError();
            destroyHandle<Dummy>(guardedHandle, HandleKind::Object);
            assert(Dummy::destroyed == destroyedBefore);
            assert(abiGetLastError() == ABI_ERROR_ACCESS_DENIED);
        }
        assert(!isBorrowedPointer(guarded));
        destroyHandle<Dummy>(guardedHandle, HandleKind::Object);
        assert(Dummy::destroyed == destroyedBefore + 1);
    }
    {
        Dummy noHandle;
        ScopedBorrowGuard guard(&noHandle);
        assert(!guard.active());
        assert(!isBorrowedPointer(&noHandle));
    }

    // transientHandle：已有 Owned 句柄不改所有权标记，临时句柄离开作用域自动失效。
    auto* owned = new Dummy();
    const ABIHandle ownedHandle = toHandle(owned, HandleKind::Object);
    assert(ownedHandle != ABI_HANDLE_INVALID);
    {
        auto transient = transientHandle(*owned, HandleKind::Object);
        assert(transient.get() == ownedHandle);
        assert(!isBorrowedPointer(owned));
    }
    assert(toPointer<Dummy>(ownedHandle, HandleKind::Object) == owned);
    destroyHandle<Dummy>(ownedHandle, HandleKind::Object);
    assert(Dummy::destroyed == 6);

    Dummy native;
    assert(!isBorrowedPointer(&native));
    {
        auto transient = transientHandle(native, HandleKind::Object);
        assert(transient.valid());
        assert(isBorrowedPointer(&native));
        assert(toPointer<Dummy>(transient.get(), HandleKind::Object) == &native);
    }
    assert(!isBorrowedPointer(&native));
    assert(toPointer<Dummy>(0xDEADBEEFull, HandleKind::Object) == nullptr);
    assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);

    // 批量解析：混入无效 / 已销毁 / 类型不符 / 伪造句柄，合法项正常解析。
    auto* batchObject = new Dummy();
    auto* batchSprite = new Dummy();
    const ABIHandle batchValid = toHandle(batchObject, HandleKind::Object);
    const ABIHandle batchSpriteHandle = toHandle(batchSprite, HandleKind::Sprite);
    ABIHandle batchHandles[] = {batchValid, ABI_HANDLE_INVALID, batchSpriteHandle, spriteHandle, 0xABCDEF0123456789ull};
    Dummy* batchOut[5] = {};
    toPointers(batchHandles, 5, batchOut, HandleKind::Object);
    assert(batchOut[0] == batchObject);
    assert(batchOut[1] == nullptr);
    assert(batchOut[2] == batchSprite); // Sprite 可传给 Object 基类接口
    assert(batchOut[3] == nullptr);    // 已销毁句柄
    assert(batchOut[4] == nullptr);    // 伪造句柄

    Dummy* batchSpriteOut[5] = {};
    clearLastError();
    toPointers(batchHandles, 5, batchSpriteOut, HandleKind::Sprite);
    assert(batchSpriteOut[0] == nullptr); // Object 不能反向当 Sprite
    assert(batchSpriteOut[1] == nullptr);
    assert(batchSpriteOut[2] == batchSprite);
    assert(batchSpriteOut[3] == nullptr);
    assert(batchSpriteOut[4] == nullptr);
    assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);

    clearLastError();
    toPointers<Dummy>(nullptr, 1, batchOut, HandleKind::Object);
    assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);
    clearLastError();
    toPointers(batchHandles, 1, batchOut, HandleKind::None);
    assert(abiGetLastError() == ABI_ERROR_INVALID_ARGUMENT);

    destroyHandle<Dummy>(batchValid, HandleKind::Object);
    destroyHandle<Dummy>(batchSpriteHandle, HandleKind::Sprite);

    // 对象地址复用：销毁后同一地址重新注册必须得到新句柄，旧句柄与旧缓存均失效。
    {
        auto* first = new ReusedDummy();
        const ABIHandle firstHandle = toHandle(first, HandleKind::Object);
        assert(firstHandle != ABI_HANDLE_INVALID);
        assert(toPointer<ReusedDummy>(firstHandle, HandleKind::Object) == first);
        const int destroyedBefore = ReusedDummy::destroyed;
        destroyHandle<ReusedDummy>(firstHandle, HandleKind::Object);
        assert(ReusedDummy::destroyed == destroyedBefore + 1);

        auto* second = new ReusedDummy();
        assert(second == first);
        const ABIHandle secondHandle = toHandle(second, HandleKind::Object);
        assert(secondHandle != ABI_HANDLE_INVALID && secondHandle != firstHandle);
        // 槽位 index 复用，但 generation 必须递增；旧句柄因 generation 不匹配而失效。
        const ABIHandleParts firstParts = decodeAbiHandle(firstHandle);
        const ABIHandleParts secondParts = decodeAbiHandle(secondHandle);
        assert(firstParts.index != 0u && firstParts.generation != 0u);
        assert(secondParts.index == firstParts.index);
        assert(secondParts.generation == firstParts.generation + 1u);
        assert(secondHandle == makeAbiHandle(secondParts.index, secondParts.generation));
        assert(toPointer<ReusedDummy>(secondHandle, HandleKind::Object) == second);
        clearLastError();
        assert(toPointer<ReusedDummy>(firstHandle, HandleKind::Object) == nullptr);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        destroyHandle<ReusedDummy>(secondHandle, HandleKind::Object);
        assert(ReusedDummy::destroyed == destroyedBefore + 2);
    }

    // 注册失败回滚：重复 key 不得留下半注册记录（objects/handles 数量保持不变）。
    {
        auto* registeredObject = new Dummy();
        const ABIHandle handle = toHandle(registeredObject, HandleKind::Object);
        {
            auto& registry = handleRegistry();
            std::lock_guard<std::mutex> lock(registry.mutex);
            const std::size_t objectCount = registry.objects.size();
            const std::size_t handleCount = registry.handles.size();
            clearLastError();
            const ABIHandle duplicate = detail::createHandleLocked(registry, registeredObject, HandleKind::Object, false);
            assert(duplicate == ABI_HANDLE_INVALID);
            assert(abiGetLastError() == ABI_ERROR_ALREADY_EXISTS);
            assert(registry.objects.size() == objectCount);
            assert(registry.handles.size() == handleCount);
        }
        destroyHandle<Dummy>(handle, HandleKind::Object);
    }

    // createOwnedHandle：注册成功后转移所有权；失败时由 unique_ptr 清理对象。
    clearLastError();
    assert(createOwnedHandle<Dummy>(std::unique_ptr<Dummy>{}, HandleKind::Object) == ABI_HANDLE_INVALID);
    assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);

    const int destroyedBeforeOwned = Dummy::destroyed;
    auto ownedObject = std::make_unique<Dummy>();
    Dummy* ownedRaw = ownedObject.get();
    const ABIHandle createdHandle = createOwnedHandle(std::move(ownedObject), HandleKind::Object);
    assert(createdHandle != ABI_HANDLE_INVALID);
    assert(!ownedObject && toPointer<Dummy>(createdHandle, HandleKind::Object) == ownedRaw);
    destroyHandle<Dummy>(createdHandle, HandleKind::Object);
    assert(Dummy::destroyed == destroyedBeforeOwned + 1);

    clearLastError();
    auto rejectedObject = std::make_unique<Dummy>();
    const ABIHandle rejected = createOwnedHandle(std::move(rejectedObject), HandleKind::None);
    assert(rejected == ABI_HANDLE_INVALID);
    assert(!rejectedObject);
    assert(abiGetLastError() == ABI_ERROR_INVALID_ARGUMENT);
    assert(Dummy::destroyed == destroyedBeforeOwned + 2);

    // guard / guardVoid：异常不允许越过 ABI 边界，并写入统一错误码。
    clearLastError();
    try {
        assert(guard([]() -> std::int32_t { throw std::runtime_error("boom"); }, -1) == -1);
        assert(abiGetLastError() == ABI_ERROR_FAILED);
        guardVoid([]() { throw std::runtime_error("boom"); });
        assert(abiGetLastError() == ABI_ERROR_FAILED);
    } catch(...) {
        assert(false); // guard 必须吞掉异常
    }

    // 错误名称与清零。
    assert(std::strcmp(abiErrorName(ABI_ERROR_ACCESS_DENIED), "ACCESS_DENIED") == 0);
    assert(std::strcmp(abiErrorName(ABI_ERROR_WRONG_HANDLE_TYPE), "WRONG_HANDLE_TYPE") == 0);
    assert(std::strcmp(abiErrorName(12345), "UNKNOWN") == 0);
    clearLastError();
    assert(abiGetLastError() == ABI_OK);

    // 跨线程生命周期保护（HandleAccessScope）：作用域存活期间 destroy 只失效句柄映射、
    // 推迟对象析构；嵌套作用域全部退出后才真正释放对象。
    {
        auto* deferred = new Dummy();
        const ABIHandle deferredHandle = toHandle(deferred, HandleKind::Object);
        const int destroyedBefore = Dummy::destroyed;
        {
            HandleAccessScope outer;
            assert(outer.active());
            {
                HandleAccessScope inner;
                assert(inner.active());
                destroyHandle<Dummy>(deferredHandle, HandleKind::Object);
                // 句柄立即失效（新查询拿不到对象），但对象尚未析构。
                clearLastError();
                assert(toPointer<Dummy>(deferredHandle, HandleKind::Object) == nullptr);
                assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
                assert(Dummy::destroyed == destroyedBefore);
                assert(deferred->value == 7); // 活动访问方仍可安全读取
            }
            // 仍有外层作用域：继续延迟回收。
            assert(Dummy::destroyed == destroyedBefore);
        }
        assert(Dummy::destroyed == destroyedBefore + 1);
        clearLastError();
    }

    // 多线程：工作线程持有作用域期间，主线程销毁对象不得释放内存；退出后回收。
    {
        auto* shared = new Dummy();
        const ABIHandle sharedHandle = toHandle(shared, HandleKind::Object);
        const int destroyedBefore = Dummy::destroyed;
        std::atomic<int> stage{0};
        std::thread worker([&]() {
            HandleAccessScope scope;
            stage.store(1, std::memory_order_release);
            while(stage.load(std::memory_order_acquire) != 2) {
                std::this_thread::yield();
            }
            // 作用域内重新解析：主线程已销毁句柄时解析失败；若仍在注册期内则可安全读取。
            if(Dummy* resolved = toPointer<Dummy>(sharedHandle, HandleKind::Object)) {
                assert(resolved->value == 7);
            }
        });
        while(stage.load(std::memory_order_acquire) != 1) {
            std::this_thread::yield();
        }
        destroyHandle<Dummy>(sharedHandle, HandleKind::Object);
        assert(Dummy::destroyed == destroyedBefore); // 作用域仍活动：不得释放
        stage.store(2, std::memory_order_release);
        worker.join();
        assert(Dummy::destroyed == destroyedBefore + 1); // 作用域退出后回收
        clearLastError();
    }

    // 7.3 统一生命周期：Acquire/Release lease、状态查询、通用 Owned 销毁。
    {
        assert(abiHandleAcquire(ABI_HANDLE_INVALID) == ABI_HANDLE_LEASE_INVALID);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        assert(abiHandleRelease(ABI_HANDLE_LEASE_INVALID) == ABI_ERROR_INVALID_HANDLE);
        assert(!isHandleLeaseValid(ABI_HANDLE_LEASE_INVALID));
        assert(abiHandleLeaseIsValid(ABI_HANDLE_LEASE_INVALID) == 0u);

        const ABIHandle handle = createOwnedHandle(std::make_unique<Dummy>(), HandleKind::Object);
        assert(handle != ABI_HANDLE_INVALID);
        ABIHandleLifecycleInfo info = abiHandleGetLifecycle(handle);
        assert(info.result == ABI_OK);
        assert(info.phase == ABI_HANDLE_PHASE_REGISTERED);
        assert(info.ownership == ABI_HANDLE_OWNERSHIP_OWNED);
        assert(info.acquireCount == 0u);
        assert(info.index != 0u && info.generation != 0u);
        assert(info.index == decodeAbiHandle(handle).index);
        assert(info.generation == decodeAbiHandle(handle).generation);
        assert(abiHandleIsAlive(handle) == 1u);

        const ABIHandleLease lease1 = abiHandleAcquire(handle);
        assert(lease1 != ABI_HANDLE_LEASE_INVALID);
        assert(abiHandleLeaseIsValid(lease1) == 1u);
        assert(abiHandleLeaseGetHandle(lease1) == handle);
        const ABIHandleLease lease2 = abiHandleAcquire(handle);
        assert(lease2 != ABI_HANDLE_LEASE_INVALID && lease2 != lease1);
        info = abiHandleGetLifecycle(handle);
        assert(info.phase == ABI_HANDLE_PHASE_ACQUIRED && info.acquireCount == 2u);

        assert(abiHandleRelease(lease1) == ABI_OK);
        assert(abiHandleRelease(lease1) == ABI_ERROR_INVALID_HANDLE);
        assert(abiHandleLeaseIsValid(lease1) == 0u);
        assert(abiHandleLeaseGetHandle(lease1) == ABI_HANDLE_INVALID);
        info = abiHandleGetLifecycle(handle);
        assert(info.phase == ABI_HANDLE_PHASE_ACQUIRED && info.acquireCount == 1u);
        assert(abiHandleRelease(lease2) == ABI_OK);
        info = abiHandleGetLifecycle(handle);
        assert(info.phase == ABI_HANDLE_PHASE_REGISTERED && info.acquireCount == 0u);

        assert(abiHandleDestroy(handle) == ABI_OK);
        clearLastError();
        assert(abiHandleIsAlive(handle) == 0u);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        info = abiHandleGetLifecycle(handle);
        assert(info.result == ABI_ERROR_INVALID_HANDLE);
        assert(info.phase == ABI_HANDLE_PHASE_DESTROYED);
        assert(abiHandleAcquire(handle) == ABI_HANDLE_LEASE_INVALID);
        assert(abiHandleDestroy(handle) == ABI_ERROR_INVALID_HANDLE);
    }

    // 活跃 lease 期间的 Destroy：句柄立即失效，但物理析构延迟到 Release。
    {
        const int destroyedBefore = Dummy::destroyed;
        const ABIHandle handle = createOwnedHandle(std::make_unique<Dummy>(), HandleKind::Object);
        assert(handle != ABI_HANDLE_INVALID);
        const ABIHandleLease lease = abiHandleAcquire(handle);
        assert(lease != ABI_HANDLE_LEASE_INVALID);

        assert(abiHandleDestroy(handle) == ABI_OK);
        assert(Dummy::destroyed == destroyedBefore);
        clearLastError();
        assert(abiHandleIsAlive(handle) == 0u);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        assert(toPointer<Dummy>(handle, HandleKind::Object) == nullptr);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        assert(abiHandleAcquire(handle) == ABI_HANDLE_LEASE_INVALID);
        assert(abiHandleDestroy(handle) == ABI_ERROR_INVALID_HANDLE);
        ABIHandleLifecycleInfo info = abiHandleGetLifecycle(handle);
        assert(info.result == ABI_OK);
        assert(info.phase == ABI_HANDLE_PHASE_DESTROY_PENDING);
        assert(info.acquireCount == 1u);

        assert(abiHandleRelease(lease) == ABI_OK);
        assert(Dummy::destroyed == destroyedBefore + 1);
        assert(abiHandleRelease(lease) == ABI_ERROR_INVALID_HANDLE);
        info = abiHandleGetLifecycle(handle);
        assert(info.result == ABI_ERROR_INVALID_HANDLE);
        assert(info.phase == ABI_HANDLE_PHASE_DESTROYED);
    }

    // 待析构对象仍被 lease 保活时，禁止把同一对象地址重新注册成新句柄（typed destroy 路径）。
    {
        const int destroyedBefore = Dummy::destroyed;
        auto* raw = new Dummy();
        const ABIHandle handle = toHandle(raw, HandleKind::Object);
        const ABIHandleLease lease = abiHandleAcquire(handle);
        assert(handle != ABI_HANDLE_INVALID && lease != ABI_HANDLE_LEASE_INVALID);
        destroyHandle<Dummy>(handle, HandleKind::Object);
        assert(Dummy::destroyed == destroyedBefore);
        clearLastError();
        assert(toHandle(raw, HandleKind::Object) == ABI_HANDLE_INVALID);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        assert(borrowHandle(*raw, HandleKind::Object) == ABI_HANDLE_INVALID);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        assert(abiHandleRelease(lease) == ABI_OK);
        assert(Dummy::destroyed == destroyedBefore + 1);
        clearLastError();
    }

    // 析构回调重入销毁：句柄映射先脱离，重入请求得到 INVALID_HANDLE 且不重复析构。
    {
        ReentrantDummy::destroyed = 0;
        ReentrantDummy::self = ABI_HANDLE_INVALID;
        const ABIHandle handle = createOwnedHandle(std::make_unique<ReentrantDummy>(), HandleKind::Object);
        assert(handle != ABI_HANDLE_INVALID);
        ReentrantDummy::self = handle;
        const ABIHandleLease lease = abiHandleAcquire(handle);
        assert(lease != ABI_HANDLE_LEASE_INVALID);
        assert(abiHandleDestroy(handle) == ABI_OK);
        assert(ReentrantDummy::destroyed == 0);
        assert(abiHandleRelease(lease) == ABI_OK);
        assert(ReentrantDummy::destroyed == 1);
        clearLastError();
        assert(abiHandleIsAlive(handle) == 0u);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
    }

    // 生命周期 ownership 与 Borrowed 保护：Borrowed 句柄不可通用销毁。
    {
        Dummy stackObject;
        const ABIHandle borrowedLifecycle = borrowHandle(stackObject, HandleKind::Object);
        assert(borrowedLifecycle != ABI_HANDLE_INVALID);
        ABIHandleLifecycleInfo info = abiHandleGetLifecycle(borrowedLifecycle);
        assert(info.result == ABI_OK);
        assert(info.phase == ABI_HANDLE_PHASE_REGISTERED);
        assert(info.ownership == ABI_HANDLE_OWNERSHIP_BORROWED);
        const ABIHandleLease lifecycleLease = abiHandleAcquire(borrowedLifecycle);
        assert(lifecycleLease != ABI_HANDLE_LEASE_INVALID);
        info = abiHandleGetLifecycle(borrowedLifecycle);
        assert(info.phase == ABI_HANDLE_PHASE_ACQUIRED && info.ownership == ABI_HANDLE_OWNERSHIP_BORROWED);
        assert(abiHandleDestroy(borrowedLifecycle) == ABI_ERROR_ACCESS_DENIED);
        assert(abiHandleRelease(lifecycleLease) == ABI_OK);
        unborrowHandle(&stackObject);
        info = abiHandleGetLifecycle(borrowedLifecycle);
        assert(info.ownership == ABI_HANDLE_OWNERSHIP_OWNED);
        clearLastError();
        // 栈对象没有登记 creator 析构器，通用销毁拒绝误 delete。
        assert(abiHandleDestroy(borrowedLifecycle) == ABI_ERROR_INVALID_STATE);
        invalidateHandle(borrowedLifecycle);
    }

    // 7.4 通用 ABI 辅助模板：参数校验、错误转换、对象访问与生命周期封装。
    {
        assert(abi::toABIResult(E_HANDLE) == ABI_ERROR_INVALID_HANDLE);
        assert(abi::toABIResult(S_OK) == ABI_OK);

        clearLastError();
        assert(abi::lastErrorOrInvalidHandle() == ABI_ERROR_INVALID_HANDLE);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        abi::setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
        assert(abi::lastErrorOrInvalidHandle() == ABI_ERROR_WRONG_HANDLE_TYPE);

        clearLastError();
        assert(abi::require(true, ABI_ERROR_INVALID_ARGUMENT));
        assert(!abi::require(false, ABI_ERROR_INVALID_ARGUMENT));
        assert(abiGetLastError() == ABI_ERROR_INVALID_ARGUMENT);
        clearLastError();
        assert(!abi::requireArgument(false));
        assert(abiGetLastError() == ABI_ERROR_INVALID_ARGUMENT);
        clearLastError();
        assert(abi::requireNotNull(&Dummy::destroyed));
        assert(!abi::requireNotNull(static_cast<const Dummy*>(nullptr)));
        assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);
        clearLastError();
        assert(abi::requireArray(static_cast<const ABIHandle*>(nullptr), 0));
        assert(!abi::requireArray(static_cast<const ABIHandle*>(nullptr), 1));
        assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);

        // createObject：构造参数转发 + 注册 Owned 句柄 + 异常隔离。
        const ABIHandle constructedHandle =
            abi::createObject<ConstructedDummy>(HandleKind::Object, 6, 7);
        assert(constructedHandle != ABI_HANDLE_INVALID);
        ConstructedDummy* constructed = toPointer<ConstructedDummy>(constructedHandle, HandleKind::Object);
        assert(constructed != nullptr && constructed->value == 42);
        destroyHandle<ConstructedDummy>(constructedHandle, HandleKind::Object);

        clearLastError();
        const ABIHandle throwingHandle = abi::createObject<ThrowingDummy>(HandleKind::Object);
        assert(throwingHandle == ABI_HANDLE_INVALID);
        assert(abiGetLastError() == ABI_ERROR_FAILED);

        auto fromOwned = std::make_unique<ConstructedDummy>(3, 5);
        const ABIHandle fromOwnedHandle = abi::createObjectFrom(std::move(fromOwned), HandleKind::Object);
        assert(fromOwnedHandle != ABI_HANDLE_INVALID && !fromOwned);
        ConstructedDummy* fromOwnedRaw = toPointer<ConstructedDummy>(fromOwnedHandle, HandleKind::Object);
        assert(fromOwnedRaw != nullptr && fromOwnedRaw->value == 15);
        destroyHandle<ConstructedDummy>(fromOwnedHandle, HandleKind::Object);

        // withObject / withObjectOr / withObjectFlag：有效句柄、无效句柄、异常回落。
        Dummy helperObject;
        const ABIHandle helperHandle = toHandle(&helperObject, HandleKind::Object);
        assert(helperHandle != ABI_HANDLE_INVALID);
        abi::withObject<Dummy>(helperHandle, HandleKind::Object, [](Dummy& self) { self.value = 42; });
        assert(helperObject.value == 42);
        const int helperRead = abi::withObjectOr<Dummy, int>(helperHandle, HandleKind::Object, -1,
            [](const Dummy& self) { return self.value; });
        assert(helperRead == 42);
        const std::uint8_t helperFlag = abi::withObjectFlag<Dummy>(helperHandle, HandleKind::Object,
            [](const Dummy& self) { return self.value == 42; });
        assert(helperFlag == 1u);

        clearLastError();
        abi::withObject<Dummy>(ABI_HANDLE_INVALID, HandleKind::Object, [](Dummy&) { assert(false); });
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        clearLastError();
        const int missingRead = abi::withObjectOr<Dummy, int>(ABI_HANDLE_INVALID, HandleKind::Object, -1,
            [](const Dummy& self) { return self.value; });
        assert(missingRead == -1);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        clearLastError();
        const std::uint8_t missingFlag = abi::withObjectFlag<Dummy>(ABI_HANDLE_INVALID, HandleKind::Object,
            [](const Dummy&) { return true; });
        assert(missingFlag == 0u);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);

        // 回调异常被隔离：返回 fallback 并记录 FAILED，绝不越过 ABI 边界。
        clearLastError();
        const int thrownRead = abi::withObjectOr<Dummy, int>(helperHandle, HandleKind::Object, -9,
            [](const Dummy&) -> int { throw std::runtime_error("getter boom"); });
        assert(thrownRead == -9 && abiGetLastError() == ABI_ERROR_FAILED);
        clearLastError();
        abi::withObject<Dummy>(helperHandle, HandleKind::Object,
            [](Dummy&) { throw std::runtime_error("setter boom"); });
        assert(abiGetLastError() == ABI_ERROR_FAILED);

        // withObjects：批量解析 + 下标传递 + 无效项跳过。
        Dummy batchA;
        Dummy batchB;
        const ABIHandle helperBatchHandles[] = {helperHandle, ABI_HANDLE_INVALID,
                                                toHandle(&batchA, HandleKind::Object),
                                                toHandle(&batchB, HandleKind::Object)};
        int batchSum = 0;
        abi::withObjects<Dummy>(helperBatchHandles, 4, HandleKind::Object,
            [&](Dummy& self, std::uint32_t index) {
                batchSum += static_cast<int>(index) * self.value;
                self.value += static_cast<int>(index);
            });
        assert(batchSum == 0 * 42 + 2 * 7 + 3 * 7);
        assert(batchA.value == 9 && batchB.value == 10);
        invalidateHandle(helperHandle);
        invalidateHandle(helperBatchHandles[2]);
        invalidateHandle(helperBatchHandles[3]);
    }

    // 3.5 批量辅助：count > 0 且 handles == nullptr 必须写入 NULL_POINTER（不再静默忽略）。
    {
        clearLastError();
        bool called = false;
        abi::withObjects<Dummy>(nullptr, 3, HandleKind::Object,
            [&](Dummy&, std::uint32_t) { called = true; });
        assert(!called);
        assert(abiGetLastError() == ABI_ERROR_NULL_POINTER);
        clearLastError();
        abi::withObjects<Dummy>(nullptr, 0, HandleKind::Object,
            [&](Dummy&, std::uint32_t) { called = true; });
        assert(!called);
        assert(abiGetLastError() == ABI_OK);
    }

    // 3.5 Generation + lease：句柄销毁后即使对象待析构（lease 未释放），槽位复用的新句柄
    // 必须递增 generation；旧 lease 释放只回收旧对象，不影响新句柄。
    {
        const int destroyedBefore = Dummy::destroyed;
        auto* firstObject = new Dummy();
        const ABIHandle firstHandle = toHandle(firstObject, HandleKind::Object);
        const ABIHandleLease lease = acquireHandle(firstHandle);
        assert(firstHandle != ABI_HANDLE_INVALID && lease != ABI_HANDLE_LEASE_INVALID);
        destroyHandle<Dummy>(firstHandle, HandleKind::Object);
        assert(Dummy::destroyed == destroyedBefore);
        ABIHandleLifecycleInfo pending = queryHandleLifecycle(firstHandle);
        assert(pending.result == ABI_OK && pending.phase == ABI_HANDLE_PHASE_DESTROY_PENDING);

        auto* secondObject = new Dummy();
        const ABIHandle secondHandle = toHandle(secondObject, HandleKind::Object);
        assert(secondHandle != ABI_HANDLE_INVALID);
        const ABIHandleParts firstParts = decodeAbiHandle(firstHandle);
        const ABIHandleParts secondParts = decodeAbiHandle(secondHandle);
        assert(secondParts.index == firstParts.index);
        assert(secondParts.generation == firstParts.generation + 1u);
        assert(toPointer<Dummy>(secondHandle, HandleKind::Object) == secondObject);

        assert(releaseHandleLease(lease) == ABI_OK);
        assert(Dummy::destroyed == destroyedBefore + 1);
        assert(toPointer<Dummy>(secondHandle, HandleKind::Object) == secondObject);
        clearLastError();
        assert(toPointer<Dummy>(firstHandle, HandleKind::Object) == nullptr);
        assert(abiGetLastError() == ABI_ERROR_INVALID_HANDLE);
        destroyHandle<Dummy>(secondHandle, HandleKind::Object);
        assert(Dummy::destroyed == destroyedBefore + 2);
    }

    // 3.5 并发销毁 + 线程局部 LastError 隔离：每个线程独立创建 lease/destroy/release，
    // 析构计数准确无重复释放；主线程与工作线程的 LastError 互不干扰。
    {
        ConcurrentDummy::destroyed.store(0, std::memory_order_relaxed);
        clearLastError();
        setLastError(ABI_ERROR_ACCESS_DENIED);

        constexpr int kThreads = 4;
        constexpr int kIterations = 250;
        std::atomic<int> failures{0};
        std::vector<std::thread> workers;
        workers.reserve(kThreads);
        for(int threadIndex = 0; threadIndex < kThreads; ++threadIndex) {
            workers.emplace_back([&failures, kIterations]() {
                if(abiGetLastError() != ABI_OK) failures.fetch_add(1);
                for(int i = 0; i < kIterations; ++i) {
                    clearLastError();
                    ABIHandle handle = createOwnedHandle(std::make_unique<ConcurrentDummy>(), HandleKind::Object);
                    if(handle == ABI_HANDLE_INVALID) { failures.fetch_add(1); continue; }
                    const ABIHandleLease lease = acquireHandle(handle);
                    if(lease == ABI_HANDLE_LEASE_INVALID) { failures.fetch_add(1); destroyHandle<ConcurrentDummy>(handle, HandleKind::Object); continue; }
                    if(abiHandleDestroy(handle) != ABI_OK) failures.fetch_add(1);
                    // Destroy 已使句柄失效，但 lease 未释放时查询必须失败且不得析构。
                    clearLastError();
                    if(toPointer<ConcurrentDummy>(handle, HandleKind::Object) != nullptr) failures.fetch_add(1);
                    if(abiGetLastError() != ABI_ERROR_INVALID_HANDLE) failures.fetch_add(1);
                    if(releaseHandleLease(lease) != ABI_OK) failures.fetch_add(1);
                    // 释放 lease 后旧句柄仍不可用。
                    clearLastError();
                    if(isHandleAlive(handle) != 0) failures.fetch_add(1);
                    if(abiGetLastError() != ABI_ERROR_INVALID_HANDLE) failures.fetch_add(1);
                }
                setLastError(ABI_ERROR_WRONG_HANDLE_TYPE);
            });
        }
        for(auto& worker : workers) worker.join();
        assert(failures.load() == 0);
        assert(ConcurrentDummy::destroyed.load() == kThreads * kIterations);
        assert(abiGetLastError() == ABI_ERROR_ACCESS_DENIED);
        clearLastError();
        assert(abiGetLastError() == ABI_OK);
    }

    std::cout << "ABI handle core check passed\n";
    return 0;
}
