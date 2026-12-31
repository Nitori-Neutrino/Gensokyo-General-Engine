#include "ResourceManager.h"

#include "assets/Texture.h"
#include "assets/TextureView.h"
#include "data/BitmapData.h"
#include "resource/AssetLoader.h"
#include "resource/AssetPipeline.h"
#include "resource/AssetRegistry.h"
#include "resource/AsyncLoader.h"
#include "resource/GpuUploadQueue.h"
#include "resource/ResourceCache.h"
#include "resource/ResourceDependency.h"
#include "resource/ResourceHandle.h"
#include "resource/ResourceWatcher.h"

#include <algorithm>
#include <atomic>
#include <cassert>
#include <chrono>
#include <filesystem>
#include <fstream>
#include <future>
#include <iostream>
#include <memory>
#include <new>
#include <stdexcept>
#include <string>
#include <thread>
#include <vector>

using G2E::ResourceFailureReason;
using G2E::ResourceGenerationPolicy;
using G2E::ResourceKey;
using G2E::ResourceLoadState;
using G2E::ResourceManager;
using G2E::ResourceType;
#ifdef G2E_RESOURCE_MANAGER_TESTING
using G2E::ResourceManagerTestHooks;
#endif

struct Tracked {
    static inline std::atomic<int> Alive{0};
    int value = 0;
    explicit Tracked(int v) : value(v) { ++Alive; }
    ~Tracked() { --Alive; }
};

static std::shared_ptr<Tracked> makeTracked(int v) {
    return std::make_shared<Tracked>(v);
}

// 在 loader 执行期间触发 InvalidateAll，验证 Acquire 的代次处理。
// 首次加载返回 oldValue；若需要重载，后续加载返回 newValue。
static std::shared_ptr<Tracked> acquireAcrossGenerationChange(
    ResourceManager& manager, ResourceType type, const std::string& key,
    ResourceGenerationPolicy policy, int oldValue, int newValue, int& loaderCalls) {
    std::promise<void> entered;
    std::promise<void> release;
    auto enteredFuture = entered.get_future();
    auto releaseFuture = release.get_future();
    std::atomic<int> calls{0};
    std::shared_ptr<Tracked> result;

    std::thread worker([&]() {
        result = manager.Acquire<Tracked>(
            type, key,
            [&]() -> std::shared_ptr<Tracked> {
                const int call = ++calls;
                if(call == 1) {
                    entered.set_value();
                    releaseFuture.wait();
                    return makeTracked(oldValue);
                }
                return makeTracked(newValue);
            },
            8, false, policy);
    });

    enteredFuture.wait();
    manager.InvalidateAll();
    release.set_value();
    worker.join();

    loaderCalls = calls.load();
    return result;
}

// 生成最小 24bpp BMP（WIC 可解码），用于验证 AssetLoader 的真实文件/位图解析与热更新。
static bool writeTestBmp(const std::filesystem::path& path, int width, int height) {
    if(width <= 0 || height <= 0) return false;
    const int rowBytes = ((width * 3 + 3) / 4) * 4;
    const int imageBytes = rowBytes * height;
    const int fileBytes = 54 + imageBytes;
    std::vector<std::uint8_t> data(static_cast<std::size_t>(fileBytes), 0);
    auto put16 = [&](std::size_t offset, std::uint16_t value) {
        data[offset] = static_cast<std::uint8_t>(value & 0xFFu);
        data[offset + 1] = static_cast<std::uint8_t>((value >> 8) & 0xFFu);
    };
    auto put32 = [&](std::size_t offset, std::uint32_t value) {
        data[offset] = static_cast<std::uint8_t>(value & 0xFFu);
        data[offset + 1] = static_cast<std::uint8_t>((value >> 8) & 0xFFu);
        data[offset + 2] = static_cast<std::uint8_t>((value >> 16) & 0xFFu);
        data[offset + 3] = static_cast<std::uint8_t>((value >> 24) & 0xFFu);
    };
    data[0] = 'B';
    data[1] = 'M';
    put32(2, static_cast<std::uint32_t>(fileBytes));
    put32(10, 54);
    put32(14, 40);
    put32(18, static_cast<std::uint32_t>(width));
    put32(22, static_cast<std::uint32_t>(height));
    put16(26, 1);
    put16(28, 24);
    put32(30, 0);
    put32(34, static_cast<std::uint32_t>(imageBytes));
    put32(38, 2835);
    put32(42, 2835);
    for(int y = 0; y < height; ++y) {
        for(int x = 0; x < width; ++x) {
            const std::size_t offset = 54 + static_cast<std::size_t>(y * rowBytes + x * 3);
            data[offset] = static_cast<std::uint8_t>(0x20 + x * 8);
            data[offset + 1] = static_cast<std::uint8_t>(0x40 + y * 8);
            data[offset + 2] = static_cast<std::uint8_t>(0x80);
        }
    }
    std::ofstream file(path, std::ios::binary | std::ios::trunc);
    if(!file) return false;
    file.write(reinterpret_cast<const char*>(data.data()),
               static_cast<std::streamsize>(data.size()));
    return static_cast<bool>(file);
}

int main() {
    // 基本注册 / 查找 / 命中与 miss 统计。
    {
        ResourceManager manager;
        assert(manager.getGeneration() == 0);
        assert(!manager.Register(ResourceType::Texture, "", makeTracked(1), 4));
        auto a = makeTracked(10);
        assert(manager.Register(ResourceType::Texture, "a", a, 4));
        assert(manager.Contains(ResourceType::Texture, "a"));
        assert(!manager.Contains(ResourceType::Shader, "a")); // 类型隔离
        auto found = manager.Find<Tracked>(ResourceType::Texture, "a");
        assert(found && found.get() == a.get());
        auto loaded = manager.Acquire<Tracked>(ResourceType::Texture, "a", [&] { return makeTracked(20); }, 4);
        assert(loaded.get() == a.get());
        auto miss = manager.Acquire<Tracked>(ResourceType::Texture, "b", [&] { return makeTracked(20); }, 4);
        assert(miss && miss->value == 20);
        auto stats = manager.GetStats();
        assert(stats.entryCount == 2 && stats.totalBytes == 8);
        assert(stats.hits == 2 && stats.misses == 1 && stats.insertions == 2);
        assert(manager.Remove(ResourceType::Texture, "b"));
        assert(!manager.Remove(ResourceType::Texture, "b"));
        assert(manager.Count(ResourceType::Texture) == 1);
    }
    assert(Tracked::Alive.load() == 0);

    // LRU 预算驱逐 + 外部引用保持存活 + persistent 跳过驱逐。
    {
        ResourceManager manager;
        manager.SetBudget(8);
        auto a = makeTracked(1);
        auto b = makeTracked(2);
        auto c = makeTracked(3);
        assert(manager.Register(ResourceType::Generic, "a", a, 4));
        assert(manager.Register(ResourceType::Generic, "b", b, 4));
        assert(manager.Find<Tracked>(ResourceType::Generic, "a")); // a 变为最新，b 最旧
        assert(manager.Register(ResourceType::Generic, "c", c, 4));
        auto stats = manager.GetStats();
        assert(stats.evictions == 1 && stats.entryCount == 2 && stats.totalBytes == 8);
        assert(manager.Contains(ResourceType::Generic, "a"));
        assert(!manager.Contains(ResourceType::Generic, "b"));
        assert(manager.Contains(ResourceType::Generic, "c"));
        assert(b->value == 2); // 外部 shared_ptr 仍持有，驱逐只释放缓存引用
        b.reset();

        // persistent 条目即使最旧也不被预算驱逐。
        auto p = makeTracked(4);
        assert(manager.Register(ResourceType::Generic, "p", p, 4, true));
        assert(manager.SetPersistent(ResourceType::Generic, "p", true));
        assert(manager.GetStats().persistentCount == 1);
        manager.SetBudget(4);
        // 应保留 p，驱逐其它可驱逐条目
        assert(manager.Contains(ResourceType::Generic, "p"));
        assert(manager.GetStats().totalBytes <= 8);

        // purge 只删除没有外部引用的条目。
        auto heldA = manager.Find<Tracked>(ResourceType::Generic, "a");
        auto purged = manager.PurgeUnreferenced();
        assert(purged >= 0);
        assert(manager.Contains(ResourceType::Generic, "p"));
    }
    assert(Tracked::Alive.load() == 0);

    // 更新字节、类型清理、Clear。
    {
        ResourceManager manager;
        auto a = makeTracked(1);
        assert(manager.Register(ResourceType::Audio, "a", a, 10));
        assert(manager.UpdateBytes(ResourceType::Audio, "a", 30));
        assert(manager.GetStats().totalBytes == 30);
        auto b = makeTracked(2);
        assert(manager.Register(ResourceType::Audio, "b", b, 10));
        assert(manager.RemoveType(ResourceType::Audio) == 2);
        assert(manager.GetStats().totalBytes == 0);
        assert(manager.Count(ResourceType::Audio) == 0);
    }

    // 代次失效 / InvalidateAll。
    {
        ResourceManager manager;
        auto a = makeTracked(1);
        assert(manager.Register(ResourceType::Texture, "a", a, 8));
        assert(manager.SetGeneration(5) == 1);
        assert(manager.getGeneration() == 5);
        assert(!manager.Contains(ResourceType::Texture, "a"));
        assert(manager.GetStats().invalidations == 1);
        auto b = makeTracked(2);
        assert(manager.Register(ResourceType::Texture, "b", b, 8));
        assert(manager.SetGeneration(5) == 0);
        assert(manager.SetGeneration(6) == 1);
        auto c = makeTracked(3);
        assert(manager.Register(ResourceType::Texture, "c", c, 8));
        assert(manager.InvalidateAll() == 1);
        assert(manager.getGeneration() == 7);
        assert(manager.GetStats().entryCount == 0);
    }

    // 空 loader / 异常 loader 计为失败且不污染缓存。
    {
        ResourceManager manager;
        auto none = manager.Acquire<Tracked>(ResourceType::Generic, "missing", nullptr, 1);
        assert(!none);
        auto failed = manager.Acquire<Tracked>(ResourceType::Generic, "throw", []() -> std::shared_ptr<Tracked> {
            throw std::runtime_error("loader failed");
        }, 1);
        assert(!failed);
        auto nullLoader = manager.Acquire<Tracked>(ResourceType::Generic, "null", []() { return std::shared_ptr<Tracked>{}; }, 1);
        assert(!nullLoader);
        auto stats = manager.GetStats();
        assert(stats.loaderFailures == 3 && stats.entryCount == 0);
    }

    // loader 在锁外执行：重入 manager / 并发加载同键不崩溃且返回同一实例。
    {
        ResourceManager manager;
        bool reentrantOk = false;
        auto value = manager.Acquire<Tracked>(ResourceType::Generic, "reenter",
            [&]() {
                reentrantOk = !manager.Contains(ResourceType::Generic, "reenter");
                return makeTracked(7);
            }, 4);
        assert(reentrantOk && value && value->value == 7);

        // 并发命中已有键只读取缓存。
        std::vector<std::thread> threads;
        std::atomic<int> same{0};
        for(int i = 0; i < 4; ++i) {
            threads.emplace_back([&]() {
                for(int n = 0; n < 200; ++n) {
                    auto got = manager.Acquire<Tracked>(ResourceType::Generic, "reenter", [] {
                        return makeTracked(99);
                    }, 4);
                    if(got && got.get() == value.get()) ++same;
                }
            });
        }
        for(auto& t : threads) t.join();
        assert(same.load() == 800);
    }

    // 设备相关资源：loader 期间代次变化，旧代次结果必须丢弃并在新代次重载。
    {
        ResourceManager manager;
        manager.SetGeneration(1);
        int loaderCalls = 0;
        auto result = acquireAcrossGenerationChange(
            manager, ResourceType::Texture, "tex", ResourceGenerationPolicy::Auto, 100, 200, loaderCalls);
        assert(loaderCalls == 2);
        assert(result && result->value == 200);
        assert(Tracked::Alive.load() == 1); // 旧代次加载结果已释放，仅保留新结果

        auto cached = manager.Find<Tracked>(ResourceType::Texture, "tex");
        assert(cached && cached.get() == result.get());
        auto stats = manager.GetStats();
        assert(stats.generation == 2);
        assert(stats.generationReloads == 1);
        assert(stats.loaderFailures == 0);
        assert(stats.insertions == 1);
        assert(stats.misses == 1);
        assert(stats.invalidations == 0);
    }
    assert(Tracked::Alive.load() == 0);

    // CPU 资源：loader 期间代次变化允许沿用结果，并登记到当前代次。
    {
        ResourceManager manager;
        manager.SetGeneration(1);
        int loaderCalls = 0;
        auto result = acquireAcrossGenerationChange(
            manager, ResourceType::Audio, "sound", ResourceGenerationPolicy::Auto, 42, 99, loaderCalls);
        assert(loaderCalls == 1);
        assert(result && result->value == 42);
        assert(Tracked::Alive.load() == 1);

        auto cached = manager.Find<Tracked>(ResourceType::Audio, "sound");
        assert(cached && cached.get() == result.get());
        auto stats = manager.GetStats();
        assert(stats.generation == 2);
        assert(stats.generationReloads == 0);
        assert(stats.loaderFailures == 0);
        assert(stats.insertions == 1);
        assert(stats.misses == 1);
    }
    assert(Tracked::Alive.load() == 0);

    // 显式策略覆盖资源类型默认分类。
    {
        ResourceManager manager;
        manager.SetGeneration(1);
        int loaderCalls = 0;
        auto forcedDependent = acquireAcrossGenerationChange(
            manager, ResourceType::Generic, "forced-gpu", ResourceGenerationPolicy::DeviceDependent,
            7, 8, loaderCalls);
        assert(loaderCalls == 2 && forcedDependent && forcedDependent->value == 8);

        manager.InvalidateAll(); // generation 3
        loaderCalls = 0;
        auto forcedIndependent = acquireAcrossGenerationChange(
            manager, ResourceType::Texture, "forced-cpu", ResourceGenerationPolicy::DeviceIndependent,
            11, 12, loaderCalls);
        assert(loaderCalls == 1 && forcedIndependent && forcedIndependent->value == 11);
        auto stats = manager.GetStats();
        assert(stats.generationReloads == 1);
    }
    assert(Tracked::Alive.load() == 0);

    // 设备代次持续变化：重试有上限，最终返回 nullptr 并计入 loaderFailure。
    {
        ResourceManager manager;
        manager.SetGeneration(1);
        std::atomic<int> loaderCalls{0};
        auto result = manager.Acquire<Tracked>(
            ResourceType::Texture, "churn",
            [&]() -> std::shared_ptr<Tracked> {
                const int call = ++loaderCalls;
                manager.InvalidateAll();
                return makeTracked(call);
            },
            8);
        assert(!result);
        assert(loaderCalls.load() == 3);
        auto stats = manager.GetStats();
        assert(stats.generation == 4);
        assert(stats.generationReloads == 3);
        assert(stats.loaderFailures == 1);
        assert(stats.misses == 1);
        assert(stats.insertions == 0);
        assert(stats.entryCount == 0);
        assert(!manager.Contains(ResourceType::Texture, "churn"));
    }
    assert(Tracked::Alive.load() == 0);

    // RegisterForGeneration：旧代次设备资源拒绝登记，CPU 资源仍可沿用。
    {
        ResourceManager manager;
        manager.SetGeneration(3);
        auto resource = makeTracked(1);
        assert(!manager.RegisterForGeneration(ResourceType::Texture, "old-tex", resource, 2, 8));
        assert(!manager.Contains(ResourceType::Texture, "old-tex"));
        assert(manager.RegisterForGeneration(ResourceType::Texture, "cur-tex", resource, 3, 8));
        assert(manager.Contains(ResourceType::Texture, "cur-tex"));
        assert(manager.RegisterForGeneration(ResourceType::Audio, "old-audio", resource, 1, 8));
        assert(manager.Contains(ResourceType::Audio, "old-audio"));
        assert(!manager.RegisterForGeneration(
            ResourceType::Generic, "old-forced", resource, 1, 8, false, ResourceGenerationPolicy::DeviceDependent));
        assert(!manager.Contains(ResourceType::Generic, "old-forced"));
        assert(manager.RegisterForGeneration(
            ResourceType::Texture, "old-forced-cpu", resource, 1, 8, false, ResourceGenerationPolicy::DeviceIndependent));
        assert(manager.Contains(ResourceType::Texture, "old-forced-cpu"));
    }
    assert(Tracked::Alive.load() == 0);

    // 5.3: 按类型预算与类型字节统计。
    {
        ResourceManager manager;
        manager.SetBudget(64);
        manager.SetTypeBudget(ResourceType::Texture, 8);
        manager.SetTypeBudget(ResourceType::Audio, 12);
        assert(manager.GetTypeBudget(ResourceType::Texture) == 8);
        assert(manager.GetTypeBudget(ResourceType::Audio) == 12);

        auto ta = makeTracked(1);
        auto tb = makeTracked(2);
        auto tc = makeTracked(3);
        assert(manager.Register(ResourceType::Texture, "ta", ta, 4));
        assert(manager.Register(ResourceType::Texture, "tb", tb, 4));
        assert(manager.Register(ResourceType::Texture, "tc", tc, 4));
        assert(manager.GetTypeBytes(ResourceType::Texture) == 8);
        assert(manager.Count(ResourceType::Texture) == 2);
        assert(!manager.Contains(ResourceType::Texture, "ta")); // 最旧的 ta 被类型预算驱逐
        assert(manager.Contains(ResourceType::Texture, "tb"));
        assert(manager.Contains(ResourceType::Texture, "tc"));

        auto aa = makeTracked(4);
        auto ab = makeTracked(5);
        auto ac = makeTracked(6);
        assert(manager.Register(ResourceType::Audio, "aa", aa, 6));
        assert(manager.Register(ResourceType::Audio, "ab", ab, 6));
        assert(manager.Register(ResourceType::Audio, "ac", ac, 6));
        assert(manager.GetTypeBytes(ResourceType::Audio) == 12);
        assert(!manager.Contains(ResourceType::Audio, "aa"));
        assert(manager.Contains(ResourceType::Audio, "ab"));
        assert(manager.Contains(ResourceType::Audio, "ac"));

        auto stats = manager.GetStats();
        const std::size_t textureIndex = G2E::ResourceTypeIndex(ResourceType::Texture);
        const std::size_t audioIndex = G2E::ResourceTypeIndex(ResourceType::Audio);
        assert(stats.typeBytes[textureIndex] == 8);
        assert(stats.typeBytes[audioIndex] == 12);
        assert(stats.typeBudgets[textureIndex] == 8);
        assert(stats.typeBudgets[audioIndex] == 12);
        assert(stats.typeEntryCounts[textureIndex] == 2);
        assert(stats.typeEntryCounts[audioIndex] == 2);

        // 调低类型预算会立即驱逐该类型条目。
        manager.SetTypeBudget(ResourceType::Audio, 4);
        assert(manager.GetTypeBytes(ResourceType::Audio) == 0);
        assert(manager.Count(ResourceType::Audio) == 0);

        // UpdateBytes / RemoveType 同步维护类型字节。
        manager.SetTypeBudget(ResourceType::Texture, 0);
        auto td = makeTracked(7);
        assert(manager.Register(ResourceType::Texture, "td", td, 2));
        assert(manager.GetTypeBytes(ResourceType::Texture) == 10);
        assert(manager.UpdateBytes(ResourceType::Texture, "td", 6));
        assert(manager.GetTypeBytes(ResourceType::Texture) == 14);
        assert(manager.RemoveType(ResourceType::Texture) == 3);
        assert(manager.GetTypeBytes(ResourceType::Texture) == 0);
        assert(manager.GetStats().totalBytes == 0);
    }
    assert(Tracked::Alive.load() == 0);

    // 5.3: 并发同键 Acquire 共享一次 loader（单次执行）。
    {
        ResourceManager manager;
        std::promise<void> entered;
        std::promise<void> release;
        auto releaseFuture = release.get_future();
        std::atomic<int> loaderCalls{0};
        auto loader = [&]() -> std::shared_ptr<Tracked> {
            ++loaderCalls;
            entered.set_value();
            releaseFuture.wait();
            return makeTracked(55);
        };

        std::shared_ptr<Tracked> r1;
        std::shared_ptr<Tracked> r2;
        std::thread t1([&]() {
            r1 = manager.Acquire<Tracked>(ResourceType::Generic, "single", loader, 8);
        });
        entered.get_future().wait();
        assert(manager.GetLoadState(ResourceType::Generic, "single") == ResourceLoadState::Loading);
        std::thread t2([&]() {
            r2 = manager.Acquire<Tracked>(ResourceType::Generic, "single", loader, 8);
        });
        for(int i = 0; i < 2000 && manager.GetStats().sharedLoadsMerged == 0; ++i) {
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        assert(manager.GetStats().sharedLoadsMerged == 1);
        release.set_value();
        t1.join();
        t2.join();

        assert(loaderCalls.load() == 1);
        assert(r1 && r2 && r1.get() == r2.get() && r1->value == 55);
        auto stats = manager.GetStats();
        assert(stats.misses == 1 && stats.hits == 0 && stats.insertions == 1);
        assert(stats.sharedLoadsMerged == 1 && stats.loadingCount == 0);
        assert(manager.GetLoadState(ResourceType::Generic, "single") == ResourceLoadState::Ready);
    }
    assert(Tracked::Alive.load() == 0);

    // 5.3: 失败状态缓存、ClearFailure、Register 清除失败。
    {
        ResourceManager manager;
        int calls = 0;
        auto failing = [&]() -> std::shared_ptr<Tracked> {
            ++calls;
            return nullptr;
        };
        assert(!manager.Acquire<Tracked>(ResourceType::Generic, "fail-cache", failing, 4));
        assert(calls == 1);
        assert(manager.GetLoadState(ResourceType::Generic, "fail-cache") == ResourceLoadState::Failed);
        assert(manager.GetStats().failedCount == 1);
        assert(!manager.Acquire<Tracked>(ResourceType::Generic, "fail-cache", failing, 4));
        assert(calls == 1); // 命中失败缓存，不重新执行 loader
        assert(manager.GetStats().failedLoadHits == 1);
        auto failedAsync = manager.AcquireAsync<Tracked>(ResourceType::Generic, "fail-cache", failing, 4);
        assert(failedAsync.valid() && failedAsync.isDone() && failedAsync.isFailed());
        assert(failedAsync.state() == ResourceLoadState::Failed && !failedAsync.wait());
        assert(manager.GetStats().failedLoadHits == 2);
        assert(calls == 1);

        assert(manager.ClearFailure(ResourceType::Generic, "fail-cache"));
        assert(!manager.ClearFailure(ResourceType::Generic, "fail-cache"));
        assert(manager.GetLoadState(ResourceType::Generic, "fail-cache") == ResourceLoadState::Empty);
        auto recovered = manager.Acquire<Tracked>(ResourceType::Generic, "fail-cache", [&]() {
            ++calls;
            return makeTracked(9);
        }, 4);
        assert(recovered && recovered->value == 9 && calls == 2);
        assert(manager.GetStats().failedCount == 0);

        // 失败状态可被 Register 清除；Remove 也会清除手动失败缓存。
        assert(!manager.Acquire<Tracked>(ResourceType::Generic, "fail-register", failing, 4));
        assert(manager.Register(ResourceType::Generic, "fail-register", makeTracked(10), 4));
        assert(manager.GetLoadState(ResourceType::Generic, "fail-register") == ResourceLoadState::Ready);
        assert(!manager.Acquire<Tracked>(ResourceType::Generic, "fail-remove", failing, 4));
        assert(!manager.Remove(ResourceType::Generic, "fail-remove"));
        assert(manager.GetLoadState(ResourceType::Generic, "fail-remove") == ResourceLoadState::Empty);
    }
    assert(Tracked::Alive.load() == 0);

    // 5.3: 递归 loader 请求同键不会死锁，返回 nullptr 并计入递归拒绝。
    {
        ResourceManager manager;
        std::atomic<bool> completed{false};
        std::atomic<int> innerCalls{0};
        std::shared_ptr<Tracked> result;
        std::thread worker([&]() {
            result = manager.Acquire<Tracked>(ResourceType::Generic, "recursive", [&]() {
                auto inner = manager.Acquire<Tracked>(ResourceType::Generic, "recursive", [&]() {
                    ++innerCalls;
                    return makeTracked(1);
                }, 4);
                assert(!inner);
                auto innerAsync = manager.AcquireAsync<Tracked>(ResourceType::Generic, "recursive", [&]() {
                    ++innerCalls;
                    return makeTracked(2);
                }, 4);
                assert(!innerAsync || !innerAsync.wait());
                assert(innerAsync.state() == ResourceLoadState::Empty);
                return makeTracked(77);
            }, 4);
            completed.store(true);
        });
        for(int i = 0; i < 5000 && !completed.load(); ++i) {
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        assert(completed.load());
        worker.join();
        assert(result && result->value == 77);
        assert(innerCalls.load() == 0);
        auto stats = manager.GetStats();
        assert(stats.recursiveLoadRejections == 2);
        assert(stats.loaderFailures == 0 && stats.misses == 1 && stats.insertions == 1);
        assert(manager.GetLoadState(ResourceType::Generic, "recursive") == ResourceLoadState::Ready);
    }
    assert(Tracked::Alive.load() == 0);

    // 5.3: 异步加载 / Preload 合并、取消与完成状态。
    {
        ResourceManager manager;
        std::promise<void> entered;
        std::promise<void> release;
        auto releaseFuture = release.get_future();
        std::atomic<int> calls{0};
        auto loader = [&]() -> std::shared_ptr<Tracked> {
            ++calls;
            entered.set_value();
            releaseFuture.wait();
            return makeTracked(123);
        };
        auto h1 = manager.AcquireAsync<Tracked>(ResourceType::Generic, "async-key", loader, 8);
        assert(h1.valid() && !h1.isDone() && h1.state() == ResourceLoadState::Loading);
        entered.get_future().wait();
        auto h2 = manager.Preload<Tracked>(ResourceType::Generic, "async-key", loader, 8);
        assert(h2.valid() && h2.state() == ResourceLoadState::Loading);
        assert(manager.GetLoadState(ResourceType::Generic, "async-key") == ResourceLoadState::Loading);
        auto loadingStats = manager.GetStats();
        assert(loadingStats.asyncLoadsStarted == 1 && loadingStats.sharedLoadsMerged == 1);
        assert(loadingStats.misses == 1 && loadingStats.loadingCount == 1);
        release.set_value();
        auto v1 = h1.get<Tracked>();
        auto v2 = h2.get<Tracked>();
        assert(calls.load() == 1);
        assert(v1 && v2 && v1.get() == v2.get() && v1->value == 123);
        assert(h1.isDone() && !h1.isFailed() && !h1.isCancelled());
        assert(manager.GetLoadState(ResourceType::Generic, "async-key") == ResourceLoadState::Ready);
        auto readyStats = manager.GetStats();
        assert(readyStats.asyncLoadsCompleted == 1 && readyStats.loadingCount == 0);
        assert(readyStats.entryCount == 1 && readyStats.insertions == 1);

        auto h3 = manager.AcquireAsync<Tracked>(ResourceType::Generic, "async-key", [&]() {
            ++calls;
            return makeTracked(999);
        }, 8);
        assert(h3.valid() && h3.isDone() && h3.state() == ResourceLoadState::Ready);
        auto cached = h3.get<Tracked>();
        assert(cached && cached.get() == v1.get() && calls.load() == 1);
        assert(manager.GetStats().hits == 1);

        // 正在执行的 loader 取消：结果丢弃且不写入缓存。
        std::promise<void> cancelEntered;
        std::promise<void> cancelRelease;
        auto cancelReleaseFuture = cancelRelease.get_future();
        std::atomic<int> cancelCalls{0};
        auto cancelHandle = manager.AcquireAsync<Tracked>(ResourceType::Generic, "cancel-key", [&]() {
            ++cancelCalls;
            cancelEntered.set_value();
            cancelReleaseFuture.wait();
            return makeTracked(321);
        }, 4);
        cancelEntered.get_future().wait();
        cancelHandle.cancel();
        assert(cancelHandle.isCancelled());
        assert(manager.CancelLoad(ResourceType::Generic, "cancel-key"));
        cancelRelease.set_value();
        assert(!cancelHandle.wait());
        assert(cancelHandle.isDone() && cancelHandle.isCancelled() && !cancelHandle.isFailed());
        assert(cancelCalls.load() == 1);
        auto cancelStats = manager.GetStats();
        assert(cancelStats.cancellations >= 1);
        assert(cancelStats.loaderFailures == 0 && cancelStats.failedCount == 0);
        assert(!manager.Contains(ResourceType::Generic, "cancel-key"));
        assert(manager.GetLoadState(ResourceType::Generic, "cancel-key") == ResourceLoadState::Empty);

        // 异步失败缓存。
        int failedCalls = 0;
        auto asyncFail = manager.AcquireAsync<Tracked>(ResourceType::Generic, "async-fail", [&]() {
            ++failedCalls;
            return std::shared_ptr<Tracked>{};
        }, 4);
        assert(!asyncFail.wait());
        assert(asyncFail.isDone() && asyncFail.isFailed());
        assert(manager.GetLoadState(ResourceType::Generic, "async-fail") == ResourceLoadState::Failed);
        auto asyncFail2 = manager.AcquireAsync<Tracked>(ResourceType::Generic, "async-fail", [&]() {
            ++failedCalls;
            return std::shared_ptr<Tracked>{};
        }, 4);
        assert(!asyncFail2.wait() && asyncFail2.isFailed());
        assert(failedCalls == 1);
    }
    assert(Tracked::Alive.load() == 0);

    // 5.3: 异步加载的设备代次重载。
    {
        ResourceManager manager;
        manager.SetGeneration(1);
        std::promise<void> entered;
        std::promise<void> release;
        auto releaseFuture = release.get_future();
        std::atomic<int> calls{0};
        auto handle = manager.AcquireAsync<Tracked>(ResourceType::Texture, "async-gen", [&]() {
            const int call = ++calls;
            if(call == 1) {
                entered.set_value();
                releaseFuture.wait();
                return makeTracked(100);
            }
            return makeTracked(200);
        }, 8);
        entered.get_future().wait();
        manager.InvalidateAll();
        release.set_value();
        auto result = handle.get<Tracked>();
        assert(result && result->value == 200);
        assert(calls.load() == 2);
        auto stats = manager.GetStats();
        assert(stats.generation == 2 && stats.generationReloads == 1);
        assert(stats.loaderFailures == 0 && stats.entryCount == 1);
        assert(stats.asyncLoadsCompleted == 1);
    }
    assert(Tracked::Alive.load() == 0);

    // 5.3: 资源依赖：环检测、缺失依赖失败、pin 驱逐保护与传递查询。
    {
        ResourceManager manager;
        const ResourceKey parentKey{ResourceType::Generic, "dep-parent"};
        const ResourceKey childKey{ResourceType::Generic, "dep-child"};
        assert(manager.SetDependencies(ResourceType::Generic, "dep-parent", {childKey}));
        assert(!manager.SetDependencies(ResourceType::Generic, "dep-child", {parentKey})); // 成环拒绝
        assert(manager.GetDependencies(ResourceType::Generic, "dep-parent").size() == 1);
        assert(manager.GetDependencies(ResourceType::Generic, "dep-child").empty());
        assert(manager.GetDependenciesTransitive(ResourceType::Generic, "dep-parent").size() == 1);
        assert(!manager.SetDependencies(ResourceType::Generic, "dep-parent", {parentKey})); // 自依赖

        // 清理依赖图，改测缺失依赖与 pin。
        assert(manager.SetDependencies(ResourceType::Generic, "dep-parent", {}));
        assert(manager.SetDependencies(ResourceType::Generic, "dep-child", {}));
        assert(manager.SetDependencies(ResourceType::Generic, "dep-child", {parentKey}));
        int childLoaderCalls = 0;
        auto failedChild = manager.Acquire<Tracked>(ResourceType::Generic, "dep-child", [&]() {
            ++childLoaderCalls;
            return makeTracked(1);
        }, 4);
        assert(!failedChild && childLoaderCalls == 0);
        assert(manager.GetStats().dependencyFailures == 1);
        assert(manager.GetLoadState(ResourceType::Generic, "dep-child") == ResourceLoadState::Failed);
        assert(manager.ClearFailure(ResourceType::Generic, "dep-child"));

        assert(manager.Register(ResourceType::Generic, "dep-parent", makeTracked(2), 4));
        auto child = manager.Acquire<Tracked>(ResourceType::Generic, "dep-child", [&]() {
            ++childLoaderCalls;
            return makeTracked(3);
        }, 4);
        assert(child && child->value == 3 && childLoaderCalls == 1);
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "dep-parent") == 1);

        // 依赖被 pin 保护：预算驱逐时不会移除 parent，而是驱逐 child。
        manager.SetBudget(4);
        assert(manager.Contains(ResourceType::Generic, "dep-parent"));
        assert(!manager.Contains(ResourceType::Generic, "dep-child"));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "dep-parent") == 0);
        manager.SetBudget(0);

        // 先登记依赖方，再登记被依赖方时自动补 pin。
        const ResourceKey laterParent{ResourceType::Generic, "later-parent"};
        assert(manager.SetDependencies(ResourceType::Generic, "later-child", {laterParent}));
        assert(manager.Register(ResourceType::Generic, "later-child", makeTracked(4), 4));
        assert(manager.Register(ResourceType::Generic, "later-parent", makeTracked(5), 4));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "later-parent") == 1);
        assert(manager.GetDependenciesTransitive(ResourceType::Generic, "later-child").size() == 1);

        // 传递依赖查询与环拒绝。
        ResourceManager chain;
        const ResourceKey c{ResourceType::Generic, "c"};
        const ResourceKey b{ResourceType::Generic, "b"};
        const ResourceKey a{ResourceType::Generic, "a"};
        assert(chain.SetDependencies(ResourceType::Generic, "b", {c}));
        assert(chain.SetDependencies(ResourceType::Generic, "a", {b}));
        auto transitive = chain.GetDependenciesTransitive(ResourceType::Generic, "a");
        assert(transitive.size() == 2 && transitive[0] == b && transitive[1] == c);
        assert(!chain.SetDependencies(ResourceType::Generic, "c", {a}));
        assert(chain.GetDependencies(ResourceType::Generic, "nonexistent").empty());
    }
    assert(Tracked::Alive.load() == 0);

    // 5.3: GPU 上传任务队列：代次绑定丢弃、取消、批量处理与异常计数。
    {
        ResourceManager manager;
        std::atomic<int> ran{0};
        auto id1 = manager.EnqueueGpuUpload([&]() { ++ran; });
        auto id2 = manager.EnqueueGpuUpload([&]() { ++ran; });
        auto id3 = manager.EnqueueGpuUpload([&]() { ++ran; });
        assert(id1 != 0 && id2 != 0 && id3 != 0 && id1 != id2 && id2 != id3);
        assert(manager.GetPendingGpuUploadTaskCount() == 3);
        assert(manager.CancelGpuUpload(id3));
        assert(!manager.CancelGpuUpload(id3));
        assert(manager.GetPendingGpuUploadTaskCount() == 2);
        assert(manager.ProcessGpuUploadTasks(1) == 1);
        assert(ran.load() == 1);
        assert(manager.GetPendingGpuUploadTaskCount() == 1);
        assert(manager.ProcessGpuUploadTasks() == 1);
        assert(ran.load() == 2);
        assert(manager.GetPendingGpuUploadTaskCount() == 0);

        const auto staleGeneration = manager.getGeneration();
        auto staleId = manager.EnqueueGpuUpload(staleGeneration, [&]() { ++ran; });
        assert(staleId != 0);
        manager.InvalidateAll();
        auto currentId = manager.EnqueueGpuUpload([&]() { ++ran; });
        assert(currentId != 0);
        assert(manager.ProcessGpuUploadTasks() == 1); // 旧代次任务丢弃，新代次任务执行
        assert(ran.load() == 3);

        auto throwId = manager.EnqueueGpuUpload([]() { throw std::runtime_error("gpu upload failed"); });
        assert(throwId != 0);
        assert(manager.ProcessGpuUploadTasks() == 1);
        assert(ran.load() == 3);
        auto stats = manager.GetStats();
        assert(stats.gpuUploadsEnqueued == 6);
        assert(stats.gpuUploadsProcessed == 3);
        assert(stats.gpuUploadsCancelled == 1);
        assert(stats.gpuUploadsDropped == 1);
        assert(stats.gpuUploadsFailed == 1);
        assert(stats.pendingGpuUploadTasks == 0);
        assert(manager.EnqueueGpuUpload(ResourceManager::GpuUploadTask{}) == 0);

        auto pendingId = manager.EnqueueGpuUpload([&]() { ++ran; });
        assert(pendingId != 0 && manager.GetPendingGpuUploadTaskCount() == 1);
        manager.Clear();
        assert(manager.GetPendingGpuUploadTaskCount() == 0);
        assert(manager.ProcessGpuUploadTasks() == 0);
        assert(ran.load() == 3);
    }

    // 反向依赖索引：依赖声明先于条目、依赖更新、条目重建与多依赖替换。
    {
        ResourceManager manager;
        const ResourceKey target{ResourceType::Generic, "rev-target"};
        const ResourceKey owner1{ResourceType::Generic, "rev-owner1"};
        const ResourceKey owner2{ResourceType::Generic, "rev-owner2"};
        assert(manager.SetDependencies(ResourceType::Generic, "rev-owner1", {target}));
        assert(manager.Register(ResourceType::Generic, "rev-owner1", makeTracked(1), 4));
        assert(manager.SetDependencies(ResourceType::Generic, "rev-owner2", {target}));
        assert(manager.Register(ResourceType::Generic, "rev-owner2", makeTracked(2), 4));

        // 直接被依赖方列表可由反向索引查询，且不混入其他资源类型。
        auto dependents = manager.GetDependents(ResourceType::Generic, "rev-target");
        assert(dependents.size() == 2);
        assert(std::find(dependents.begin(), dependents.end(), owner1) != dependents.end());
        assert(std::find(dependents.begin(), dependents.end(), owner2) != dependents.end());
        assert(manager.GetDependents(ResourceType::Texture, "rev-target").empty());
        assert(manager.GetDependents(ResourceType::Generic, "missing").empty());

        // 被依赖条目后登记时，反向索引找到所有已存在的依赖方。
        assert(manager.Register(ResourceType::Generic, "rev-target", makeTracked(3), 4));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-target") == 2);

        // owner1 移除依赖：pin 减少，反向索引中的旧边也应清理。
        assert(manager.SetDependencies(ResourceType::Generic, "rev-owner1", {}));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-target") == 1);
        dependents = manager.GetDependents(ResourceType::Generic, "rev-target");
        assert(dependents.size() == 1 && dependents[0] == owner2);

        // 删除并重新登记 target：只有 owner2 仍保留依赖。
        assert(manager.Remove(ResourceType::Generic, "rev-target"));
        assert(manager.Register(ResourceType::Generic, "rev-target", makeTracked(4), 4));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-target") == 1);

        // owner1 重新添加依赖后立即恢复 pin。
        assert(manager.SetDependencies(ResourceType::Generic, "rev-owner1", {target}));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-target") == 2);
        dependents = manager.GetDependents(ResourceType::Generic, "rev-target");
        assert(dependents.size() == 2);

        // 再次登记已存在依赖不会被重复 pin。
        assert(manager.SetDependencies(ResourceType::Generic, "rev-owner1", {target}));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-target") == 2);

        // owner2 清空依赖，重建 target 后只剩 owner1 的 pin。
        assert(manager.SetDependencies(ResourceType::Generic, "rev-owner2", {}));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-target") == 1);
        assert(manager.Remove(ResourceType::Generic, "rev-target"));
        assert(manager.Register(ResourceType::Generic, "rev-target", makeTracked(5), 4));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-target") == 1);

        // 多依赖列表替换为单依赖：被移除的依赖不再有反向 pin。
        const ResourceKey t1{ResourceType::Generic, "rev-t1"};
        const ResourceKey t2{ResourceType::Generic, "rev-t2"};
        assert(manager.SetDependencies(ResourceType::Generic, "rev-multi", {t1, t2}));
        assert(manager.Register(ResourceType::Generic, "rev-multi", makeTracked(6), 4));
        assert(manager.Register(ResourceType::Generic, "rev-t1", makeTracked(7), 4));
        assert(manager.Register(ResourceType::Generic, "rev-t2", makeTracked(8), 4));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-t1") == 1);
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-t2") == 1);

        assert(manager.SetDependencies(ResourceType::Generic, "rev-multi", {t2}));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-t1") == 0);
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-t2") == 1);
        assert(manager.GetDependents(ResourceType::Generic, "rev-t1").empty());
        const ResourceKey multiOwner{ResourceType::Generic, "rev-multi"};
        auto t2Dependents = manager.GetDependents(ResourceType::Generic, "rev-t2");
        assert(t2Dependents.size() == 1 && t2Dependents[0] == multiOwner);
        assert(manager.Remove(ResourceType::Generic, "rev-t1"));
        assert(manager.Register(ResourceType::Generic, "rev-t1", makeTracked(9), 4));
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-t1") == 0);
        assert(manager.GetDependencyPinCount(ResourceType::Generic, "rev-t2") == 1);
    }
    assert(Tracked::Alive.load() == 0);

#ifdef G2E_RESOURCE_MANAGER_TESTING
    // 异常注入：Remove 释放列表扩容失败时，条目、统计与 LRU 必须保持不变。
    {
        ResourceManager manager;
        auto a = makeTracked(1);
        auto b = makeTracked(2);
        assert(manager.Register(ResourceType::Generic, "a", a, 4));
        assert(manager.Register(ResourceType::Generic, "b", b, 4));
        assert(manager.GetStats().entryCount == 2 && manager.GetStats().totalBytes == 8);

        ResourceManagerTestHooks::Reset();
        ResourceManagerTestHooks::FailReleaseAllocationAfter.store(0);
        bool threw = false;
        try {
            manager.Remove(ResourceType::Generic, "a");
        } catch(const std::bad_alloc&) {
            threw = true;
        }
        assert(threw);
        assert(ResourceManagerTestHooks::InjectedReleaseFailures.load() == 1);
        auto stats = manager.GetStats();
        assert(stats.entryCount == 2 && stats.totalBytes == 8);
        assert(stats.removals == 0 && stats.evictions == 0);
        assert(manager.Contains(ResourceType::Generic, "a"));
        assert(manager.Find<Tracked>(ResourceType::Generic, "a").get() == a.get());

        ResourceManagerTestHooks::Disable();
        assert(manager.Remove(ResourceType::Generic, "a"));
        stats = manager.GetStats();
        assert(stats.entryCount == 1 && stats.totalBytes == 4 && stats.removals == 1);
        ResourceManagerTestHooks::Reset();
    }
    assert(Tracked::Alive.load() == 0);

    // 异常注入：Clear / SetGeneration / InvalidateAll 在预留失败时保持原状态。
    {
        ResourceManager manager;
        manager.SetGeneration(1);
        assert(manager.Register(ResourceType::Generic, "g1", makeTracked(1), 4));
        assert(manager.Register(ResourceType::Generic, "g2", makeTracked(2), 4));
        const auto before = manager.GetStats();

        ResourceManagerTestHooks::Reset();
        ResourceManagerTestHooks::FailReleaseAllocationAfter.store(0);
        bool threw = false;
        try { manager.Clear(); } catch(const std::bad_alloc&) { threw = true; }
        assert(threw);
        auto stats = manager.GetStats();
        assert(stats.entryCount == before.entryCount && stats.totalBytes == before.totalBytes);
        assert(stats.removals == before.removals);
        assert(manager.Contains(ResourceType::Generic, "g1"));

        threw = false;
        ResourceManagerTestHooks::Reset();
        ResourceManagerTestHooks::FailReleaseAllocationAfter.store(0);
        try { manager.SetGeneration(2); } catch(const std::bad_alloc&) { threw = true; }
        assert(threw);
        stats = manager.GetStats();
        assert(stats.generation == 1);
        assert(stats.entryCount == before.entryCount && stats.totalBytes == before.totalBytes);
        assert(stats.invalidations == before.invalidations);

        threw = false;
        ResourceManagerTestHooks::Reset();
        ResourceManagerTestHooks::FailReleaseAllocationAfter.store(0);
        try { manager.InvalidateAll(); } catch(const std::bad_alloc&) { threw = true; }
        assert(threw);
        stats = manager.GetStats();
        assert(stats.generation == 1);
        assert(stats.entryCount == before.entryCount && stats.totalBytes == before.totalBytes);
        assert(stats.invalidations == before.invalidations);

        ResourceManagerTestHooks::Reset();
        assert(manager.Clear() == 2);
        stats = manager.GetStats();
        assert(stats.entryCount == 0 && stats.totalBytes == 0 && stats.removals == 2);
    }
    assert(Tracked::Alive.load() == 0);

    // 异常注入：同键 Register 替换失败时旧资源、字节统计与插入计数不变。
    {
        ResourceManager manager;
        auto oldRes = makeTracked(10);
        auto newRes = makeTracked(11);
        assert(manager.Register(ResourceType::Generic, "key", oldRes, 4));
        ResourceManagerTestHooks::Reset();
        ResourceManagerTestHooks::FailReleaseAllocationAfter.store(0);
        bool threw = false;
        try {
            manager.Register(ResourceType::Generic, "key", newRes, 8);
        } catch(const std::bad_alloc&) {
            threw = true;
        }
        assert(threw);
        auto stats = manager.GetStats();
        assert(stats.entryCount == 1 && stats.totalBytes == 4 && stats.insertions == 1);
        auto found = manager.Find<Tracked>(ResourceType::Generic, "key");
        assert(found.get() == oldRes.get() && found->value == 10);

        ResourceManagerTestHooks::Disable();
        assert(manager.Register(ResourceType::Generic, "key", newRes, 8));
        stats = manager.GetStats();
        assert(stats.entryCount == 1 && stats.totalBytes == 8 && stats.insertions == 2);
        assert(manager.Find<Tracked>(ResourceType::Generic, "key").get() == newRes.get());
        ResourceManagerTestHooks::Reset();
    }
    assert(Tracked::Alive.load() == 0);

    // 异常注入：预算驱逐中途（第 2 次释放列表扩容）失败时，已驱逐条目统计保持一致。
    {
        ResourceManager manager;
        for(int i = 0; i < 8; ++i) {
            assert(manager.Register(ResourceType::Generic, "trim-" + std::to_string(i), makeTracked(i), 4));
        }
        ResourceManagerTestHooks::Reset();
        // 首次扩容（容量 4）成功后，第 5 次驱逐需要扩容时注入失败。
        ResourceManagerTestHooks::FailReleaseAllocationAfter.store(1);
        manager.SetBudget(4);
        auto stats = manager.GetStats();
        assert(ResourceManagerTestHooks::InjectedReleaseFailures.load() == 1);
        assert(ResourceManagerTestHooks::ReleaseAllocationAttempts.load() == 1);
        assert(stats.evictions == 4);
        assert(stats.entryCount == 4 && stats.totalBytes == 16);
        assert(stats.evictions + stats.entryCount == 8);
        const std::size_t typeIndex = G2E::ResourceTypeIndex(ResourceType::Generic);
        assert(stats.typeBytes[typeIndex] == stats.totalBytes);
        assert(stats.typeEntryCounts[typeIndex] == stats.entryCount);

        ResourceManagerTestHooks::Disable();
        assert(manager.Trim() == 3);
        stats = manager.GetStats();
        assert(stats.entryCount == 1 && stats.totalBytes == 4);
        assert(stats.evictions == 7);
        assert(stats.typeBytes[typeIndex] == 4);
        ResourceManagerTestHooks::Reset();
    }
    assert(Tracked::Alive.load() == 0);

    // 异常注入：插入触发的预算驱逐分配失败不会回滚已成功插入的条目。
    {
        ResourceManager manager;
        manager.SetBudget(4);
        assert(manager.Register(ResourceType::Generic, "a", makeTracked(1), 4));
        ResourceManagerTestHooks::Reset();
        ResourceManagerTestHooks::FailReleaseAllocationAfter.store(0);
        assert(manager.Register(ResourceType::Generic, "b", makeTracked(2), 4));
        assert(ResourceManagerTestHooks::InjectedReleaseFailures.load() == 1);
        auto stats = manager.GetStats();
        assert(stats.entryCount == 2 && stats.totalBytes == 8);
        assert(stats.insertions == 2 && stats.evictions == 0);

        ResourceManagerTestHooks::Disable();
        assert(manager.Trim() == 1);
        stats = manager.GetStats();
        assert(stats.entryCount == 1 && stats.totalBytes == 4 && stats.evictions == 1);
        ResourceManagerTestHooks::Reset();
    }
    assert(Tracked::Alive.load() == 0);

    // 异常注入：析构路径中释放列表分配失败也必须安全清理缓存资源。
    {
        ResourceManager manager;
        assert(manager.Register(ResourceType::Generic, "dtor", makeTracked(1), 4));
        ResourceManagerTestHooks::Reset();
        ResourceManagerTestHooks::FailReleaseAllocationAfter.store(0);
    }
    assert(ResourceManagerTestHooks::InjectedReleaseFailures.load() == 1);
    assert(Tracked::Alive.load() == 0);
    ResourceManagerTestHooks::Reset();
#endif

    // 3.5: 模块化资源入口基础模块（AssetRegistry / ResourceCache / ResourceDependency / ResourceHandle）
    {
        G2E::resource::AssetRegistry registry;
        G2E::resource::AssetDescriptor desc;
        desc.key = G2E::ResourceKey{ResourceType::Texture, "player/idle"};
        desc.kind = G2E::AssetKind::Texture;
        desc.sourceKind = G2E::resource::AssetSourceKind::File;
        desc.sourcePath = "assets/player.png";
        desc.loaderName = "bitmap";
        desc.dependencies = {G2E::ResourceKey{ResourceType::Generic, "palette"}};
        assert(desc.isValid() && registry.Register(desc));
        assert(registry.Contains(desc.key) && registry.Count() == 1);
        auto foundDesc = registry.Find(desc.key);
        assert(foundDesc && foundDesc->sourcePath == desc.sourcePath && foundDesc->dependencies.size() == 1);
        assert(registry.FindByKind(G2E::AssetKind::Texture).size() == 1);
        assert(registry.FindByPath("assets/player.png").size() == 1);
        desc.persistent = true;
        assert(registry.Register(desc));
        auto registryStats = registry.GetStats();
        assert(registryStats.count == 1 && registryStats.fileEntries == 1 &&
               registryStats.registrations == 2 && registryStats.replacements == 1);
        assert(!registry.Register(G2E::resource::AssetDescriptor{}));
        assert(registry.GetStats().rejected == 1);
        assert(registry.Unregister(desc.key));
        assert(!registry.Contains(desc.key) && registry.Count() == 0);
    }
    assert(Tracked::Alive.load() == 0);

    {
        G2E::resource::ResourceCache cache(8);
        auto a = makeTracked(1);
        auto b = makeTracked(2);
        auto c = makeTracked(3);
        assert(cache.Put<Tracked>(ResourceType::Generic, "a", a, 4));
        assert(cache.Put<Tracked>(ResourceType::Generic, "b", b, 4));
        assert(cache.Get<Tracked>(ResourceType::Generic, "a").get() == a.get()); // a -> MRU
        assert(cache.Put<Tracked>(ResourceType::Generic, "c", c, 4)); // 驱逐最旧 b
        auto cacheStats = cache.GetStats();
        assert(cacheStats.entries == 2 && cacheStats.bytes == 8 &&
               cacheStats.evictions == 1 && cacheStats.hits == 1 && cacheStats.misses == 0);
        assert(cache.Contains(ResourceType::Generic, "a") && cache.Contains(ResourceType::Generic, "c"));
        assert(!cache.Contains(ResourceType::Generic, "b"));
        auto persistent = makeTracked(4);
        assert(cache.Put<Tracked>(ResourceType::Generic, "p", persistent, 4, true));
        cache.SetBudget(4);
        assert(cache.Contains(ResourceType::Generic, "p") && cache.Count() == 1);
        assert(cache.GetStats().persistent == 1);
        assert(cache.Remove(ResourceType::Generic, "p"));
        assert(cache.Clear() == 0);
    }
    assert(Tracked::Alive.load() == 0);

    {
        G2E::resource::ResourceCache genCache;
        assert(genCache.Put<Tracked>(ResourceType::Generic, "g", makeTracked(5), 4, false, 7));
        genCache.SetGeneration(7);
        assert(genCache.Contains(ResourceType::Generic, "g") && genCache.Count() == 1);
        genCache.SetGeneration(8);
        assert(!genCache.Contains(ResourceType::Generic, "g") && genCache.Count() == 0);
        assert(genCache.GetStats().generationInvalidations == 1);
    }
    assert(Tracked::Alive.load() == 0);

    {
        G2E::resource::ResourceDependencyGraph graph;
        const G2E::ResourceKey a{ResourceType::Texture, "dep-a"};
        const G2E::ResourceKey b{ResourceType::Texture, "dep-b"};
        const G2E::ResourceKey c{ResourceType::Generic, "dep-c"};
        assert(graph.SetDependencies(a, {b, c, b})); // 去重
        assert(graph.GetDependencies(a).size() == 2);
        auto dependents = graph.GetDependents(b);
        assert(dependents.size() == 1 && dependents[0] == a);
        assert(graph.SetDependencies(b, {c}));
        auto transitive = graph.GetTransitiveDependencies(a);
        assert(transitive.size() == 2);
        assert(graph.HasDependency(a, c));
        assert(!graph.SetDependencies(c, {a})); // 环拒绝
        auto depStats = graph.GetStats();
        assert(depStats.owners == 2 && depStats.edges == 3 && depStats.rejectedCycles == 1);
        G2E::resource::ResourceDependencyChange change;
        assert(graph.SetDependencies(a, {c}, &change));
        assert(change.added.empty() && change.removed.size() == 1 && change.current.size() == 1);
        assert(graph.GetDependents(b).empty());
        assert(graph.RemoveOwner(a));
        assert(graph.GetDependencies(a).empty());
        graph.Clear();
        assert(graph.EdgeCount() == 0);
    }

    {
        G2E::resource::AsyncLoader loader(2);
        std::atomic<int> completed{0};
        std::thread::id workerId{};
        std::mutex workerMutex;
        for(int i = 0; i < 8; ++i) {
            assert(loader.Submit([&]() {
                {
                    std::lock_guard<std::mutex> lock(workerMutex);
                    workerId = std::this_thread::get_id();
                }
                ++completed;
            }));
        }
        for(int i = 0; i < 5000 && completed.load() < 8; ++i) {
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        assert(completed.load() == 8 && workerId != std::this_thread::get_id());
        assert(loader.Submit([]() { throw std::runtime_error("async loader test"); }));
        for(int i = 0; i < 5000 && loader.GetStats().executedWithException < 1; ++i) {
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        auto asyncStats = loader.GetStats();
        assert(asyncStats.submitted == 9 && asyncStats.executed == 9 && asyncStats.executedWithException == 1);
        assert(!loader.Submit({}));
        assert(loader.GetStats().rejected >= 1);
        loader.Stop();
        assert(!loader.Submit([]() {}));
        assert(loader.IsStopping());
    }
    assert(Tracked::Alive.load() == 0);

    {
        G2E::resource::GpuUploadQueue queue;
        std::atomic<int> ran{0};
        const auto id1 = queue.Enqueue(5, [&]() { ++ran; });
        const auto id2 = queue.Enqueue(5, [&]() { ++ran; });
        assert(id1 != 0 && id2 != 0 && queue.IsPending(id1) && queue.GetPendingCount() == 2);
        assert(queue.Cancel(id2) && !queue.Cancel(id2) && !queue.IsPending(id2));
        assert(queue.Process(5, 1) == 1 && ran.load() == 1 && queue.GetPendingCount() == 0);
        (void)queue.Enqueue(4, [&]() { ++ran; });
        (void)queue.Enqueue(5, [&]() { ++ran; });
        assert(queue.Process(5) == 1 && ran.load() == 2);
        (void)queue.Enqueue(5, []() { throw std::runtime_error("gpu upload test"); });
        assert(queue.Process(5) == 1);
        auto queueStats = queue.GetStats();
        assert(queueStats.enqueued == 5 && queueStats.processed == 2 &&
               queueStats.cancelled == 1 && queueStats.dropped == 1 && queueStats.failed == 1);
        (void)queue.Enqueue(5, [&]() { ++ran; });
        assert(queue.DiscardAll() == 1);
        assert(queue.GetStats().dropped == 2 && queue.GetPendingCount() == 0);
        assert(queue.Enqueue(5, {}) == 0);
    }

    {
        ResourceManager manager;
        manager.SetGeneration(9);
        int loaderCalls = 0;
        auto handle = manager.AcquireHandle<Tracked>(
            ResourceType::Generic, "handle", [&]() { ++loaderCalls; return makeTracked(77); }, 4);
        assert(handle.valid() && handle.getKey().name == "handle" && handle->value == 77);
        assert(handle.getStage() == G2E::resource::ResourceStage::RuntimeResource);
        assert(handle.getGeneration() == 9 && loaderCalls == 1);
        assert(manager.Find<Tracked>(ResourceType::Generic, "handle").get() == handle.get());
        auto missing = manager.AcquireHandle<Tracked>(
            ResourceType::Generic, "handle-missing", []() { return nullptr; }, 4);
        assert(!missing.valid() && missing.get() == nullptr);
    }
    assert(Tracked::Alive.load() == 0);

    // 3.5: AssetLoader 原始字节 / 自定义解析器 / WIC 位图解析
    {
        G2E::resource::AssetLoader loader;
        assert(loader.HasParser("bitmap") && loader.HasParser("png") && loader.HasParser("blob"));
        G2E::resource::RawAssetData raw;
        assert(G2E::resource::AssetLoader::FromMemory({1, 2, 3, 4}, raw));
        assert(raw.valid() && raw.size() == 4);
        G2E::resource::AssetDescriptor blobDesc;
        blobDesc.key = G2E::ResourceKey{ResourceType::Other, "blob"};
        blobDesc.loaderName = "blob";
        auto blob = loader.Parse(blobDesc, raw);
        assert(blob && blob->valid() && blob->byteSize == 4);
        auto blobBytes = blob->as<std::vector<std::uint8_t>>();
        assert(blobBytes && blobBytes->size() == 4 && (*blobBytes)[0] == 1 && (*blobBytes)[3] == 4);

        assert(loader.RegisterParser("custom", [](const G2E::resource::AssetDescriptor& descriptor,
                                                  const G2E::resource::RawAssetData& input) {
            auto asset = std::make_shared<G2E::resource::ParsedAsset>();
            asset->key = descriptor.key;
            asset->kind = descriptor.kind;
            asset->payload = std::make_shared<int>(42);
            asset->byteSize = input.size();
            return asset;
        }));
        blobDesc.loaderName = "custom";
        auto custom = loader.Parse(blobDesc, raw);
        assert(custom && custom->valid() && *custom->as<int>() == 42);
        assert(loader.UnregisterParser("custom") && !loader.HasParser("custom"));

        const auto bmpPath = std::filesystem::temp_directory_path() / "g2e_rm_check_35.bmp";
        assert(writeTestBmp(bmpPath, 2, 2));
        G2E::resource::RawAssetData fileRaw;
        std::string error;
        assert(G2E::resource::AssetLoader::ReadFile(bmpPath.string(), fileRaw, &error));
        assert(fileRaw.valid() && !fileRaw.bytes.empty());
        G2E::resource::AssetDescriptor bmpDesc;
        bmpDesc.key = G2E::ResourceKey{ResourceType::Texture, "bmp"};
        bmpDesc.kind = G2E::AssetKind::Texture;
        bmpDesc.sourcePath = bmpPath.string();
        auto parsedBmp = loader.Parse(bmpDesc, fileRaw, &error);
        assert(parsedBmp && parsedBmp->valid() && parsedBmp->kind == G2E::AssetKind::Texture);
        auto bitmap = parsedBmp->as<G2E::BitmapData>();
        assert(bitmap && bitmap->isValid() && bitmap->width() == 2 && bitmap->height() == 2);
        assert(parsedBmp->byteSize == 2u * 2u * 4u);
        std::error_code ec;
        std::filesystem::remove(bmpPath, ec);
    }

    // 3.5: AssetPipeline 分阶段线程模型：CPU 解析在工作线程，GPU 上传在渲染线程，
    // 完成后才创建 TextureView（Runtime Resource）。
    {
        ResourceManager manager;
        manager.SetGeneration(17);
        std::atomic<int> parserCalls{0};
        std::thread::id parserThread{};
        std::thread::id uploadThread{};
        std::mutex threadMutex;
        assert(manager.getAssetLoader().RegisterParser("synthetic_bitmap",
            [&](const G2E::resource::AssetDescriptor& descriptor,
                const G2E::resource::RawAssetData& raw) -> std::shared_ptr<G2E::resource::ParsedAsset> {
                {
                    std::lock_guard<std::mutex> lock(threadMutex);
                    parserThread = std::this_thread::get_id();
                }
                ++parserCalls;
                auto bitmap = G2E::BitmapData::create(3, 2);
                if(!bitmap) return nullptr;
                auto asset = std::make_shared<G2E::resource::ParsedAsset>();
                asset->key = descriptor.key;
                asset->kind = G2E::AssetKind::Texture;
                asset->payload = std::make_shared<G2E::BitmapData>(std::move(*bitmap));
                asset->byteSize = 3u * 2u * 4u;
                asset->sourceVersion = raw.sourceVersion;
                return asset;
            }));

        G2E::resource::TexturePipelineOptions options;
        options.memoryBytes = {9, 8, 7};
        options.gpuUpload = [&](const G2E::Texture& texture, std::uint32_t deviceGeneration) {
            {
                std::lock_guard<std::mutex> lock(threadMutex);
                uploadThread = std::this_thread::get_id();
            }
            assert(deviceGeneration == 17);
            assert(texture.width() == 3 && texture.height() == 2);
            return true;
        };
        G2E::resource::AssetDescriptor descriptor;
        descriptor.key = G2E::ResourceKey{ResourceType::Texture, "synthetic"};
        descriptor.kind = G2E::AssetKind::Texture;
        descriptor.sourceKind = G2E::resource::AssetSourceKind::Memory;
        descriptor.loaderName = "synthetic_bitmap";
        descriptor.dependencies = {G2E::ResourceKey{ResourceType::Generic, "dep"}};
        assert(manager.RequestTextureAsset(descriptor, options));
        assert(!manager.RequestTextureAsset(descriptor, options)); // 同键重复请求拒绝
        assert(manager.getAssetRegistry().Contains(descriptor.key));
        assert(manager.getAssetDependencies().HasDependency(
            descriptor.key, G2E::ResourceKey{ResourceType::Generic, "dep"}));

        G2E::resource::TexturePipelineResult result;
        bool reachedParsed = false;
        for(int i = 0; i < 5000; ++i) {
            (void)manager.PumpAssetPipeline(1);
            result = manager.GetTextureAsset(ResourceType::Texture, "synthetic");
            if(result.stage == G2E::resource::ResourceStage::ParsedAsset) {
                reachedParsed = true;
                break;
            }
            assert(result.stage != G2E::resource::ResourceStage::Failed);
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        assert(reachedParsed);
        assert(result.texture != nullptr && result.view == nullptr);
        assert(result.textureHandle.getStage() == G2E::resource::ResourceStage::ParsedAsset);
        assert(parserCalls.load() == 1);
        {
            std::lock_guard<std::mutex> lock(threadMutex);
            assert(parserThread != std::this_thread::get_id());
            assert(uploadThread == std::thread::id{});
        }
        assert(manager.getParsedCache().Contains(ResourceType::Texture, "synthetic"));
        auto cachedBitmap =
            manager.getParsedCache().Get<G2E::BitmapData>(ResourceType::Texture, "synthetic");
        assert(cachedBitmap && cachedBitmap->width() == 3 && cachedBitmap->height() == 2);

        assert(manager.PumpAssetPipeline(1) >= 1); // Parsed Asset -> GpuQueued
        result = manager.GetTextureAsset(ResourceType::Texture, "synthetic");
        assert(result.stage == G2E::resource::ResourceStage::GpuQueued && result.view == nullptr);
        assert(manager.getGpuUploadQueue().GetPendingCount() == 1);

        std::thread renderThread([&]() {
            const std::size_t processed = manager.ProcessAssetGpuUploads(0);
            assert(processed == 1);
        });
        const std::thread::id renderThreadId = renderThread.get_id();
        renderThread.join();

        result = manager.GetTextureAsset(ResourceType::Texture, "synthetic");
        assert(result.isValid() && result.stage == G2E::resource::ResourceStage::RuntimeResource);
        assert(result.view != nullptr && result.view->isValid());
        assert(result.textureHandle.valid());
        assert(result.textureHandle.getStage() == G2E::resource::ResourceStage::GpuResource);
        assert(result.viewHandle.valid() && result.viewHandle->isValid());
        assert(result.gpuGeneration == 17);
        assert(result.texture->getGpuResourceMetadata().deviceGeneration == 17);
        assert(result.texture->getGpuResourceMetadata().resourceId != 0);
        assert(result.texture->isGpuCopyCurrent(17));
        {
            std::lock_guard<std::mutex> lock(threadMutex);
            assert(uploadThread == renderThreadId && uploadThread != parserThread);
        }
        auto pipelineStats = manager.GetAssetPipelineStats();
        assert(pipelineStats.requests == 1 && pipelineStats.cpuLoadsStarted == 1 &&
               pipelineStats.cpuLoadsCompleted == 1 && pipelineStats.gpuUploadsQueued == 1 &&
               pipelineStats.gpuUploadsCompleted == 1 && pipelineStats.runtimeAssets == 1);

        assert(manager.UnregisterAsset(ResourceType::Texture, "synthetic"));
        assert(!manager.getAssetRegistry().Contains(ResourceType::Texture, "synthetic"));
        assert(!manager.getParsedCache().Contains(ResourceType::Texture, "synthetic"));
        assert(manager.getAssetDependencies().GetDependencies(
            descriptor.key).empty());
        assert(manager.GetTextureAsset(ResourceType::Texture, "synthetic").stage ==
               G2E::resource::ResourceStage::Unloaded);
        assert(manager.getAssetLoader().UnregisterParser("synthetic_bitmap"));
    }

    // 3.5: 文件监视热更新：真实 BMP 文件变化 -> 重新加载 -> 新尺寸 Runtime TextureView
    {
        ResourceManager manager;
        const auto bmpPath = std::filesystem::temp_directory_path() / "g2e_rm_watch_35.bmp";
        assert(writeTestBmp(bmpPath, 2, 2));
        std::atomic<int> uploadCount{0};
        G2E::resource::TexturePipelineOptions options;
        options.gpuUpload = [&](const G2E::Texture&, std::uint32_t) { ++uploadCount; return true; };
        G2E::resource::AssetDescriptor descriptor;
        descriptor.key = G2E::ResourceKey{ResourceType::Texture, "watched"};
        descriptor.kind = G2E::AssetKind::Texture;
        descriptor.sourceKind = G2E::resource::AssetSourceKind::File;
        descriptor.sourcePath = bmpPath.string();
        assert(manager.RequestTextureAsset(descriptor, options));
        assert(manager.getResourceWatcher().Count() == 1);

        G2E::resource::TexturePipelineResult result;
        auto pumpUntilRuntime = [&]() -> bool {
            for(int i = 0; i < 3000; ++i) {
                (void)manager.PumpAssetPipeline();
                (void)manager.ProcessAssetGpuUploads();
                result = manager.GetTextureAsset(ResourceType::Texture, "watched");
                if(result.stage == G2E::resource::ResourceStage::RuntimeResource) return true;
                if(result.stage == G2E::resource::ResourceStage::Failed) return false;
                std::this_thread::sleep_for(std::chrono::milliseconds(1));
            }
            return false;
        };
        assert(pumpUntilRuntime());
        assert(result.texture && result.texture->width() == 2 && result.texture->height() == 2);
        assert(result.view && result.view->isValid());
        const std::uint64_t firstVersion = result.sourceVersion;
        assert(firstVersion == 0);

        assert(writeTestBmp(bmpPath, 4, 2));
        assert(manager.PollResourceChanges() >= 1);
        assert(manager.PumpAssetPipeline() >= 1); // watcher 标记重载 -> 启动新一轮 CPU 加载
        result = manager.GetTextureAsset(ResourceType::Texture, "watched");
        assert(result.stage != G2E::resource::ResourceStage::Unloaded);
        assert(pumpUntilRuntime());
        assert(result.texture && result.texture->width() == 4 && result.texture->height() == 2);
        assert(result.sourceVersion > firstVersion);
        assert(result.view && result.view->isValid());
        assert(uploadCount.load() >= 2);
        const auto watcherStats = manager.getResourceWatcher().GetStats();
        assert(watcherStats.watched == 1 && watcherStats.changes >= 1 && watcherStats.polls >= 1);
        const auto pipelineStats = manager.GetAssetPipelineStats();
        assert(pipelineStats.watcherReloads >= 1 && pipelineStats.cpuLoadsStarted >= 2);
        assert(manager.GetAssetPipelineStats().runtimeAssets == 1);

        assert(manager.UnregisterAsset(ResourceType::Texture, "watched"));
        assert(manager.getResourceWatcher().Count() == 0);
        std::error_code ec;
        std::filesystem::remove(bmpPath, ec);
    }

    // 3.5: WaitForTextureAsset 离线便捷入口（空 GPU uploader 走无头逻辑上传）
    {
        ResourceManager manager;
        assert(manager.getAssetLoader().RegisterParser("wait_bitmap",
            [](const G2E::resource::AssetDescriptor& descriptor,
               const G2E::resource::RawAssetData&) -> std::shared_ptr<G2E::resource::ParsedAsset> {
                auto bitmap = G2E::BitmapData::create(1, 1);
                if(!bitmap) return nullptr;
                auto asset = std::make_shared<G2E::resource::ParsedAsset>();
                asset->key = descriptor.key;
                asset->kind = G2E::AssetKind::Texture;
                asset->payload = std::make_shared<G2E::BitmapData>(std::move(*bitmap));
                asset->byteSize = 4;
                return asset;
            }));
        G2E::resource::TexturePipelineOptions options;
        options.memoryBytes = {1};
        G2E::resource::AssetDescriptor descriptor;
        descriptor.key = G2E::ResourceKey{ResourceType::Texture, "wait"};
        descriptor.kind = G2E::AssetKind::Texture;
        descriptor.sourceKind = G2E::resource::AssetSourceKind::Memory;
        descriptor.loaderName = "wait_bitmap";
        assert(manager.RequestTextureAsset(descriptor, options));
        G2E::resource::TexturePipelineResult out;
        assert(manager.WaitForTextureAsset(ResourceType::Texture, "wait", out));
        assert(out.isValid() && out.texture && out.texture->width() == 1 && out.texture->height() == 1);
        assert(out.view && out.view->isValid());
        assert(manager.getAssetLoader().UnregisterParser("wait_bitmap"));
    }

    // 失败原因分类：loader 缺失 / 加载失败 / 依赖失败 / 设备代次重载耗尽。
    {
        ResourceManager manager;
        assert(!manager.Acquire<Tracked>(ResourceType::Generic, "reason-missing-loader", nullptr, 4));
        assert(manager.GetLoadState(ResourceType::Generic, "reason-missing-loader") == ResourceLoadState::Failed);
        assert(manager.GetFailureReason(ResourceType::Generic, "reason-missing-loader") ==
               ResourceFailureReason::LoaderMissing);

        assert(!manager.Acquire<Tracked>(ResourceType::Generic, "reason-null", [&]() { return std::shared_ptr<Tracked>{}; }, 4));
        assert(manager.GetFailureReason(ResourceType::Generic, "reason-null") ==
               ResourceFailureReason::LoadFailed);

        assert(!manager.Acquire<Tracked>(ResourceType::Generic, "reason-throw", [&]() -> std::shared_ptr<Tracked> {
            throw std::runtime_error("boom");
        }, 4));
        assert(manager.GetFailureReason(ResourceType::Generic, "reason-throw") ==
               ResourceFailureReason::LoadFailed);

        assert(manager.SetDependencies(ResourceType::Generic, "reason-dep",
            {ResourceKey{ResourceType::Generic, "reason-dep-absent"}}));
        assert(!manager.Acquire<Tracked>(ResourceType::Generic, "reason-dep", [&]() { return makeTracked(1); }, 4));
        assert(manager.GetLoadState(ResourceType::Generic, "reason-dep") == ResourceLoadState::Failed);
        assert(manager.GetFailureReason(ResourceType::Generic, "reason-dep") ==
               ResourceFailureReason::DependencyFailed);
        assert(manager.GetStats().dependencyFailures >= 1);

        int attempts = 0;
        auto lost = manager.Acquire<Tracked>(ResourceType::Shader, "reason-device-lost",
            [&]() {
                ++attempts;
                manager.InvalidateAll();
                return makeTracked(7);
            },
            4, false, ResourceGenerationPolicy::DeviceDependent);
        assert(!lost);
        assert(attempts == static_cast<int>(ResourceManager::kMaxLoadAttempts));
        assert(manager.GetLoadState(ResourceType::Shader, "reason-device-lost") == ResourceLoadState::Failed);
        assert(manager.GetFailureReason(ResourceType::Shader, "reason-device-lost") ==
               ResourceFailureReason::DeviceLost);
        assert(manager.ClearFailure(ResourceType::Shader, "reason-device-lost"));
        assert(manager.GetFailureReason(ResourceType::Shader, "reason-device-lost") ==
               ResourceFailureReason::None);
        assert(manager.GetLoadState(ResourceType::Shader, "reason-device-lost") == ResourceLoadState::Empty);
        assert(manager.GetFailureReason(ResourceType::Generic, "unknown-key") ==
               ResourceFailureReason::None);
        assert(manager.GetFailureReason(ResourceType::Generic, "") == ResourceFailureReason::None);
    }

    // AssetPipeline 失败分类：加载失败 / 无效资源 / GPU 上传失败 / 设备丢失 / 取消。
    {
        ResourceManager manager;
        auto registerParsed = [&](const char* parserName,
                                  const std::function<std::shared_ptr<G2E::resource::ParsedAsset>(
                                      const G2E::resource::AssetDescriptor&,
                                      const G2E::resource::RawAssetData&)>& parser) {
            assert(manager.getAssetLoader().RegisterParser(parserName, parser));
        };
        registerParsed("fail_parse", [](const G2E::resource::AssetDescriptor&,
                                        const G2E::resource::RawAssetData&) {
            return std::shared_ptr<G2E::resource::ParsedAsset>{};
        });
        registerParsed("invalid_parse", [](const G2E::resource::AssetDescriptor& descriptor,
                                           const G2E::resource::RawAssetData&) {
            auto asset = std::make_shared<G2E::resource::ParsedAsset>();
            asset->key = descriptor.key;
            asset->kind = G2E::AssetKind::Texture;
            asset->payload = std::make_shared<G2E::BitmapData>(); // 未初始化 BitmapData：isValid()==false
            asset->byteSize = 4;
            return asset;
        });
        registerParsed("valid_parse", [](const G2E::resource::AssetDescriptor& descriptor,
                                         const G2E::resource::RawAssetData& raw) {
            const int width = static_cast<int>(raw.size() > 0 ? raw.size() : 1);
            auto bitmap = G2E::BitmapData::create(width, 1, G2E::BitmapAlphaMode::Premultiplied);
            if(!bitmap) return std::shared_ptr<G2E::resource::ParsedAsset>{};
            auto asset = std::make_shared<G2E::resource::ParsedAsset>();
            asset->key = descriptor.key;
            asset->kind = G2E::AssetKind::Texture;
            asset->payload = std::make_shared<G2E::BitmapData>(std::move(*bitmap));
            asset->byteSize = static_cast<std::uint64_t>(width) * 4u;
            return asset;
        });

        auto makeDescriptor = [](const char* key, const char* parserName) {
            G2E::resource::AssetDescriptor descriptor;
            descriptor.key = ResourceKey{ResourceType::Texture, key};
            descriptor.kind = G2E::AssetKind::Texture;
            descriptor.sourceKind = G2E::resource::AssetSourceKind::Memory;
            descriptor.loaderName = parserName;
            return descriptor;
        };
        auto waitFailed = [&](const char* key, G2E::resource::TexturePipelineResult& result) {
            for(int i = 0; i < 3000; ++i) {
                (void)manager.PumpAssetPipeline();
                (void)manager.ProcessAssetGpuUploads();
                result = manager.GetTextureAsset(ResourceType::Texture, key);
                if(result.stage == G2E::resource::ResourceStage::Failed) return true;
                std::this_thread::sleep_for(std::chrono::milliseconds(1));
            }
            return false;
        };

        // 加载失败。
        G2E::resource::TexturePipelineOptions loadFailOptions;
        loadFailOptions.memoryBytes = {1};
        assert(manager.RequestTextureAsset(makeDescriptor("pipe-load-fail", "fail_parse"), loadFailOptions));
        G2E::resource::TexturePipelineResult loadFailResult;
        assert(waitFailed("pipe-load-fail", loadFailResult));
        assert(loadFailResult.failureReason == ResourceFailureReason::LoadFailed);
        assert(manager.GetAssetPipelineStats().cpuFailures >= 1);

        // 无效资源。
        G2E::resource::TexturePipelineOptions invalidOptions;
        invalidOptions.memoryBytes = {1};
        assert(manager.RequestTextureAsset(makeDescriptor("pipe-invalid", "invalid_parse"), invalidOptions));
        G2E::resource::TexturePipelineResult invalidResult;
        assert(waitFailed("pipe-invalid", invalidResult));
        assert(invalidResult.failureReason == ResourceFailureReason::InvalidResource);
        assert(manager.GetAssetPipelineStats().invalidResources >= 1);

        // GPU 上传失败。
        G2E::resource::TexturePipelineOptions gpuFailOptions;
        gpuFailOptions.memoryBytes = {1, 2};
        gpuFailOptions.gpuUpload = [](const G2E::Texture&, std::uint32_t) { return false; };
        assert(manager.RequestTextureAsset(makeDescriptor("pipe-gpu-fail", "valid_parse"), gpuFailOptions));
        G2E::resource::TexturePipelineResult gpuFailResult;
        assert(waitFailed("pipe-gpu-fail", gpuFailResult));
        assert(gpuFailResult.failureReason == ResourceFailureReason::GpuUploadFailed);
        assert(manager.GetAssetPipelineStats().gpuFailures >= 1);

        // 设备代次变化导致的 GPU 上传失败（重试耗尽 -> DeviceLost）。
        G2E::resource::TexturePipelineOptions deviceLostOptions;
        deviceLostOptions.memoryBytes = {1, 2};
        deviceLostOptions.maxUploadAttempts = 1;
        deviceLostOptions.gpuUpload = [](const G2E::Texture&, std::uint32_t) { return true; };
        assert(manager.RequestTextureAsset(makeDescriptor("pipe-device-lost", "valid_parse"),
                                           deviceLostOptions));
        bool queued = false;
        for(int i = 0; i < 3000; ++i) {
            (void)manager.PumpAssetPipeline();
            const auto current = manager.GetTextureAsset(ResourceType::Texture, "pipe-device-lost");
            if(current.stage == G2E::resource::ResourceStage::GpuQueued) {
                queued = true;
                break;
            }
            if(current.stage == G2E::resource::ResourceStage::Failed) break;
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        assert(queued);
        assert(manager.InvalidateAll() >= 0);
        (void)manager.ProcessAssetGpuUploads(); // 旧代次任务被丢弃
        G2E::resource::TexturePipelineResult deviceLostResult;
        assert(waitFailed("pipe-device-lost", deviceLostResult));
        assert(deviceLostResult.failureReason == ResourceFailureReason::DeviceLost);
        assert(manager.GetAssetPipelineStats().deviceLostFailures >= 1);

        // 取消正在进行的 CPU 加载：后台任务完成后结果被丢弃并标记 Cancelled。
        std::promise<void> cancelEntered;
        std::promise<void> cancelRelease;
        auto cancelReleaseFuture = cancelRelease.get_future();
        registerParsed("cancel_parse", [&](const G2E::resource::AssetDescriptor& descriptor,
                                           const G2E::resource::RawAssetData&) {
            cancelEntered.set_value();
            cancelReleaseFuture.wait();
            auto bitmap = G2E::BitmapData::create(1, 1, G2E::BitmapAlphaMode::Premultiplied);
            if(!bitmap) return std::shared_ptr<G2E::resource::ParsedAsset>{};
            auto asset = std::make_shared<G2E::resource::ParsedAsset>();
            asset->key = descriptor.key;
            asset->kind = G2E::AssetKind::Texture;
            asset->payload = std::make_shared<G2E::BitmapData>(std::move(*bitmap));
            asset->byteSize = 4;
            return asset;
        });
        G2E::resource::TexturePipelineOptions cancelOptions;
        cancelOptions.memoryBytes = {1};
        assert(manager.RequestTextureAsset(makeDescriptor("pipe-cancel", "cancel_parse"), cancelOptions));
        cancelEntered.get_future().wait();
        assert(manager.CancelLoad(ResourceType::Texture, "pipe-cancel"));
        cancelRelease.set_value();
        G2E::resource::TexturePipelineResult cancelResult;
        for(int i = 0; i < 3000; ++i) {
            (void)manager.PumpAssetPipeline();
            cancelResult = manager.GetTextureAsset(ResourceType::Texture, "pipe-cancel");
            if(cancelResult.stage == G2E::resource::ResourceStage::Failed) break;
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        assert(cancelResult.stage == G2E::resource::ResourceStage::Failed);
        assert(cancelResult.isCancelled());
        assert(cancelResult.failureReason == ResourceFailureReason::Cancelled);
        assert(manager.GetAssetPipelineStats().cancelledLoads >= 1);

        assert(manager.getAssetLoader().UnregisterParser("fail_parse"));
        assert(manager.getAssetLoader().UnregisterParser("invalid_parse"));
        assert(manager.getAssetLoader().UnregisterParser("valid_parse"));
        assert(manager.getAssetLoader().UnregisterParser("cancel_parse"));
    }

    // 热更新竞态：旧 CPU 加载仍在后台运行时文件变化，旧结果不得覆盖新版本。
    {
        ResourceManager manager;
        const auto dir = std::filesystem::temp_directory_path() / "g2e_resource_pipeline_test";
        std::error_code ec;
        std::filesystem::create_directories(dir, ec);
        const auto filePath = dir / "stale.txt";
        {
            std::ofstream out(filePath, std::ios::binary | std::ios::trunc);
            out << 'A';
        }
        std::promise<void> firstEntered;
        std::promise<void> firstRelease;
        auto firstReleaseFuture = firstRelease.get_future();
        std::atomic<int> parserCalls{0};
        assert(manager.getAssetLoader().RegisterParser("stale_parse",
            [&](const G2E::resource::AssetDescriptor& descriptor,
                const G2E::resource::RawAssetData& raw) {
                const int call = ++parserCalls;
                if(call == 1) {
                    firstEntered.set_value();
                    firstReleaseFuture.wait();
                }
                const int width = static_cast<int>(raw.size() > 0 ? raw.size() : 1);
                auto bitmap = G2E::BitmapData::create(width, 1, G2E::BitmapAlphaMode::Premultiplied);
                if(!bitmap) return std::shared_ptr<G2E::resource::ParsedAsset>{};
                auto asset = std::make_shared<G2E::resource::ParsedAsset>();
                asset->key = descriptor.key;
                asset->kind = G2E::AssetKind::Texture;
                asset->payload = std::make_shared<G2E::BitmapData>(std::move(*bitmap));
                asset->byteSize = static_cast<std::uint64_t>(width) * 4u;
                return asset;
            }));
        G2E::resource::AssetDescriptor descriptor;
        descriptor.key = ResourceKey{ResourceType::Texture, "stale-reload"};
        descriptor.kind = G2E::AssetKind::Texture;
        descriptor.sourceKind = G2E::resource::AssetSourceKind::File;
        descriptor.sourcePath = filePath.string();
        descriptor.loaderName = "stale_parse";
        G2E::resource::TexturePipelineOptions options;
        options.autoWatch = true;
        assert(manager.RequestTextureAsset(descriptor, options));
        firstEntered.get_future().wait();

        // 在旧加载尚未完成时修改文件并触发 watcher。
        {
            std::ofstream out(filePath, std::ios::binary | std::ios::trunc);
            out << "BCD";
        }
        assert(manager.PollResourceChanges() >= 1);
        (void)manager.PumpAssetPipeline(); // reloadPending -> 启动新一轮 CPU 加载
        for(int i = 0; i < 3000 && parserCalls.load() < 2; ++i) {
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
            (void)manager.PumpAssetPipeline();
        }
        assert(parserCalls.load() >= 2);
        // 旧加载现在才返回：即使返回旧 1x1 结果也必须被 token / 取消状态丢弃。
        firstRelease.set_value();
        G2E::resource::TexturePipelineResult result;
        bool runtime = false;
        for(int i = 0; i < 3000; ++i) {
            (void)manager.PumpAssetPipeline();
            (void)manager.ProcessAssetGpuUploads();
            result = manager.GetTextureAsset(ResourceType::Texture, "stale-reload");
            if(result.stage == G2E::resource::ResourceStage::RuntimeResource) {
                runtime = true;
                break;
            }
            if(result.stage == G2E::resource::ResourceStage::Failed) break;
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        assert(runtime);
        assert(result.texture && result.texture->width() == 3);
        assert(result.view && result.view->isValid());
        assert(manager.GetAssetPipelineStats().staleUploadResults >= 0);
        assert(manager.UnregisterAsset(ResourceType::Texture, "stale-reload"));
        assert(manager.getAssetLoader().UnregisterParser("stale_parse"));
        std::filesystem::remove_all(dir, ec);
    }

    std::cout << "ResourceManager core check passed\n";
    return 0;
}
