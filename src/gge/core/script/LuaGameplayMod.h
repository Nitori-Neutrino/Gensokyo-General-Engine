#ifndef GENSOKYO_GENERAL_ENGINE_SCRIPT_LUA_GAMEPLAY_MOD_HEADER
#define GENSOKYO_GENERAL_ENGINE_SCRIPT_LUA_GAMEPLAY_MOD_HEADER
#pragma once

#include "script/LuaScriptRuntime.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <initializer_list>
#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>

namespace G2E {
namespace script {

enum class LuaModState : std::uint8_t {
    Unloaded = 0,
    Loaded = 1,
    Started = 2,
    Failed = 3
};

[[nodiscard]] const char* luaModStateName(LuaModState state) noexcept;

namespace detail {

// 日志/事件历史上限（达到上限后覆盖最旧条目，不再整体前移）。
constexpr std::size_t kMaxStoredLuaGameplayEvents = 4096;
constexpr std::size_t kMaxStoredLuaGameplayLogs = 4096;

// 固定容量环形缓冲区（日志/事件历史专用）：
//   * 未满时按逻辑顺序存放（Slots 由 std::vector 自身几何扩容，Head 恒为 0）；
//   * 达到 MaxCapacity 后追加为 O(1)：覆盖最旧槽位并推进 Head，其余元素不移动；
//   * 条目按序列号单调递增存放，firstIndexAfterSequence 以二分查找定位增量起点；
//   * 按逻辑顺序（最旧→最新）通过 operator[] 线性下标访问。
template<typename T, std::size_t MaxCapacity>
class LuaBoundedRing {
public:
    static_assert(MaxCapacity > 0, "LuaBoundedRing capacity must be positive");

    LuaBoundedRing() = default;
    LuaBoundedRing(const LuaBoundedRing&) = default;
    LuaBoundedRing& operator=(const LuaBoundedRing&) = default;
    LuaBoundedRing(LuaBoundedRing&&) noexcept = default;
    LuaBoundedRing& operator=(LuaBoundedRing&&) noexcept = default;

    [[nodiscard]] std::size_t size() const noexcept {return Count;}
    [[nodiscard]] bool empty() const noexcept {return Count == 0;}
    [[nodiscard]] static constexpr std::size_t capacity() noexcept {return MaxCapacity;}

    // index 必须在 [0, size()) 范围内。
    [[nodiscard]] const T& operator[](std::size_t index) const noexcept {
        return Slots[physicalIndex(index)];
    }
    [[nodiscard]] const T& front() const noexcept {return (*this)[0];}
    [[nodiscard]] const T& back() const noexcept {return (*this)[Count - 1];}

    // 追加条目；容量已满时覆盖最旧条目（O(1)，不移动其余元素）。
    void pushBack(T&& value) {
        if(Count == MaxCapacity) {
            // 满载阶段：Slots.size() == Count == MaxCapacity，直接覆盖最旧槽位并推进 Head。
            Slots[Head] = std::move(value);
            ++Head;
            if(Head == Slots.size()) Head = 0;
            return;
        }
        // 未满阶段：Head 恒为 0、Slots.size() == Count，由 std::vector 自身做几何扩容。
        if(Slots.capacity() == 0) {
            Slots.reserve(MaxCapacity < 64 ? MaxCapacity : 64);
        }
        Slots.emplace_back(std::move(value));
        ++Count;
    }

    void clear() noexcept {
        Slots.clear();
        Head = 0;
        Count = 0;
    }

    template<typename Fn>
    void forEach(Fn&& fn) const {
        for(std::size_t i = 0; i < Count; ++i) fn((*this)[i]);
    }

    // 首个 sequence 严格大于 afterSequence 的逻辑下标（不存在返回 size()）。
    // 依赖条目按序列号单调递增存放。
    [[nodiscard]] std::size_t firstIndexAfterSequence(std::uint64_t afterSequence) const noexcept {
        std::size_t low = 0;
        std::size_t high = Count;
        while(low < high) {
            const std::size_t mid = low + (high - low) / 2;
            if((*this)[mid].sequence <= afterSequence) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return low;
    }

    [[nodiscard]] std::size_t countAfterSequence(std::uint64_t afterSequence) const noexcept {
        return Count - firstIndexAfterSequence(afterSequence);
    }

private:
    [[nodiscard]] std::size_t physicalIndex(std::size_t index) const noexcept {
        if(Head == 0) return index;
        // Head != 0 时缓冲区已满：Count == Slots.size() == MaxCapacity，Head + index < 2 * capacity。
        const std::size_t physical = Head + index;
        return physical < Slots.size() ? physical : physical - Slots.size();
    }

    std::vector<T> Slots;
    std::size_t Head = 0;
    std::size_t Count = 0;
};

} // namespace detail

// sequence 为单调递增序列号（从 1 开始）：历史达到 4096 上限后的淘汰与
// clearLogs/clearEvents 都不会回退或复用序列号，供增量同步（GetLogsSince/GetEventsSince）
// 在数组长度不变时仍能判断是否存在新条目。
struct LuaGameplayLogEntry {
    std::uint64_t sequence = 0;
    LogLevel level = LogLevel::Info;
    std::string message;
};

struct LuaGameplayEvent {
    std::uint64_t sequence = 0;
    std::string name;
    std::string payload;
};

struct LuaGameplayModStats {
    std::uint64_t loadCount = 0;
    std::uint64_t loadFailureCount = 0;
    std::uint64_t reloadCount = 0;
    std::uint64_t reloadFailureCount = 0;
    std::uint64_t startCount = 0;
    std::uint64_t stopCount = 0;
    std::uint64_t updateCount = 0;
    std::uint64_t eventCalls = 0;
    std::uint64_t scriptEmittedEvents = 0;
    std::uint64_t hookCalls = 0;
    std::uint64_t hookErrors = 0;
    std::uint64_t logCount = 0;
    // g2e.object/scene/resource/input 域 API 统计：
    //   gameplayDomainCalls      域 API 调用总数（含参数校验失败）；
    //   gameplayHostCalls        实际调用宿主回调的次数；
    //   gameplayHostUnavailable  对应宿主回调未安装（或未设置 GameplayHost）的次数。
    std::uint64_t gameplayDomainCalls = 0;
    std::uint64_t gameplayHostCalls = 0;
    std::uint64_t gameplayHostUnavailable = 0;
};

// 宿主能力桥接（g2e.object / g2e.scene / g2e.resource / g2e.input）。
//
// 语义与 Haxe 共享 `G2ENativeGameplayApi` / `G2EEngineGameplayBridge` 对齐：
//   * Lua 只看到对象 ID 字符串、资源键、场景 ID、动作名与数值/布尔；宿主负责把对象 ID
//     解析为 ABI Handle 并在引擎内访问原生对象（Lua 不接触裸 C++ 指针或内部对象）；
//   * 所有回调都在 Lua 调用线程上同步执行，异常由桥接边界捕获（按失败处理）；
//   * 未设置的字段对应 API 返回安全默认（false/0/空串/nil），并计入 gameplayHostUnavailable；
//   * 宿主回调不得同步重入同一 LuaGameplayMod 的 update/emitEvent/execute 等入口。
struct LuaGameplayHost {
    // Objects（id 为宿主 gameplay 对象标识；未知对象返回 false/0）
    std::function<bool(const std::string&)> objectExists;
    std::function<double(const std::string&)> objectGetX;
    std::function<double(const std::string&)> objectGetY;
    std::function<double(const std::string&)> objectGetWidth;
    std::function<double(const std::string&)> objectGetHeight;
    std::function<bool(const std::string&, double, double)> objectSetPosition;
    std::function<bool(const std::string&, double, double)> objectSetSize;
    std::function<bool(const std::string&, bool)> objectSetActive;
    std::function<bool(const std::string&, bool)> objectSetVisible;
    std::function<bool(const std::string&)> objectDestroy;

    // Resources（key/path 为资源键/路径；不实现加载缓存，交由宿主 provider）
    std::function<bool(const std::string&)> resourceExists;
    std::function<bool(const std::string&)> resourceAcquire;
    std::function<bool(const std::string&)> resourceRelease;
    std::function<bool(const std::string&)> resourceLoadTexture;

    // Scenes（当前场景 ID 为空串表示无/未注入）
    std::function<std::string()> getCurrentSceneId;
    std::function<bool(const std::string&, const std::string&)> requestSceneSwitch;

    // Input（virtualKey 由宿主校验范围；鼠标键 0..4）
    std::function<bool(int)> isKeyDown;
    std::function<bool(int)> isKeyPressed;
    std::function<bool(int)> isKeyReleased;
    std::function<bool(int)> isMouseDown;
    std::function<bool(int)> isMousePressed;
    std::function<bool(int)> isMouseReleased;
    std::function<int()> getMouseX;
    std::function<int()> getMouseY;
    // Action 名（如 "confirm"）→ 宿主自定义动作映射；不注入时返回 false。
    std::function<bool(const std::string&)> isActionPressed;

    // ---------------------------------------------------------------- shared Gameplay Context
    //
    // 由 LuaGameplayAdapter 通过 ABILuaModSetGameplayHostEx 安装；存在时基础 g2e API
    // （log/emit/set/get/has/remove/clear、capability、permission）直接委托给宿主共享上下文，
    // 不再维护第二份本地 blackboard/log/event 权威数据。语言适配器只做类型转换与权限入口。
    std::function<bool(LogLevel, const std::string&)> sharedLog;
    std::function<bool(const std::string&, const std::string&)> sharedEmit;
    std::function<bool(const std::string&, const LuaValue&)> sharedSetValue;
    std::function<bool(const std::string&, LuaValue&)> sharedGetValue;
    std::function<bool(const std::string&)> sharedHasValue;
    std::function<bool(const std::string&)> sharedRemoveValue;
    std::function<void()> sharedClearValues;
    std::function<bool(const std::string&)> sharedHasCapability;
    std::function<bool(const std::string&)> sharedAddCapability;
    std::function<bool(const std::string&)> sharedRemoveCapability;
    std::function<std::string()> sharedListCapabilities;
    std::function<bool(const std::string&, const std::string&)> sharedCheckPermission;
    std::function<bool(const std::string&)> sharedHasPermission;
    std::function<bool(const std::string&)> sharedGrantPermission;
    std::function<bool(const std::string&)> sharedRevokePermission;
    std::function<bool(const std::string&, bool)> sharedSetPermission;
    std::function<std::string()> sharedListPermissions;

    [[nodiscard]] bool hasSharedState() const noexcept {
        return static_cast<bool>(sharedLog) || static_cast<bool>(sharedEmit) ||
               static_cast<bool>(sharedSetValue) || static_cast<bool>(sharedGetValue) ||
               static_cast<bool>(sharedHasValue) || static_cast<bool>(sharedRemoveValue) ||
               static_cast<bool>(sharedClearValues) || static_cast<bool>(sharedHasCapability) ||
               static_cast<bool>(sharedAddCapability) || static_cast<bool>(sharedRemoveCapability) ||
               static_cast<bool>(sharedListCapabilities) || static_cast<bool>(sharedCheckPermission) ||
               static_cast<bool>(sharedHasPermission) || static_cast<bool>(sharedGrantPermission) ||
               static_cast<bool>(sharedRevokePermission) || static_cast<bool>(sharedSetPermission) ||
               static_cast<bool>(sharedListPermissions);
    }

    [[nodiscard]] bool empty() const noexcept {
        return !objectExists && !objectGetX && !objectGetY && !objectGetWidth && !objectGetHeight &&
               !objectSetPosition && !objectSetSize && !objectSetActive && !objectSetVisible &&
               !objectDestroy && !resourceExists && !resourceAcquire && !resourceRelease &&
               !resourceLoadTexture && !getCurrentSceneId && !requestSceneSwitch && !isKeyDown &&
               !isKeyPressed && !isKeyReleased && !isMouseDown && !isMousePressed &&
               !isMouseReleased && !getMouseX && !getMouseY && !isActionPressed && !hasSharedState();
    }
};
//   * 每个实例拥有独立 LuaJIT 状态（隔离全局变量与错误）；
//   * 脚本生命周期钩子：onLoad/onStart、onUpdate/onTick、onEvent/on_event、onUnload/onShutdown；
//   * 内置 g2e 命名空间（目标接口结构见 src/gge/script/README.md）：
//       - 基础：g2e.log/trace/debug/info/warn/error/fatal、g2e.emit、g2e.set/get/has、g2e.version；
//       - g2e.object（别名 g2e.objects）：exists/get/getX/getY/getWidth/getHeight/
//         setPosition/setSize/setActive/setVisible/destroy；
//       - g2e.scene（别名 g2e.scenes）：getCurrent/getCurrentId/switch/switchScene；
//       - g2e.resource（别名 g2e.resources）：exists/acquire/release/loadTexture；
//       - g2e.input：isPressed/isActionPressed/isKeyDown/isKeyPressed/isKeyReleased/
//         isMouseDown/isMousePressed/isMouseReleased/getMouseX/getMouseY；
//   * 域 API 边界（3.4）：Lua 只传对象 ID 字符串/资源键/场景 ID/数值/布尔，由宿主桥接
//     （LuaGameplayHost）把 ID 解析为 ABI Handle 并在引擎内访问原生对象；Lua 不接触裸 C++
//     指针、不直接操作引擎内部对象，也不通过 ffi（沙箱默认禁用，可信插件权限）访问内存；
//     未安装宿主桥接时域 API 返回 false/0/空串/nil 的安全默认；每次域调用计 1 次宿主函数
//     调用预算（maxHostCallsPerCall）；宿主回调与 Lua 同线程同步执行，不得同步重入同一 Mod；
//   * 热重载的 Staging 语义只覆盖脚本可见状态（blackboard/日志/事件）：域 API 回调属于宿主
//     操作，在候选运行时加载/启动期间同样立即生效，失败回滚不会撤销已发生的引擎副作用；
//   * 宿主可注册自定义函数、读写 blackboard、订阅事件与日志；
//   * reloadSource/reloadFile 使用 Staging Context 事务化：新运行时 + 暂存上下文完整加载/启动
//     成功后才提交并整体替换；失败时回滚，旧运行时、旧上下文、Stats 与宿主回调均不受污染；
//   * 资源限制：默认配置（LuaRuntimeConfig{} / 默认构造）为 Sandboxed 档，自带 32 MiB Lua
//     分配器内存上限、每次调用 1,000,000 条字节码指令预算与 100,000 次宿主函数调用预算；
//     需要其它预算档时用 LuaRuntimeProfile 构造（Trusted 提高预算，Native 不设默认上限）；
//     注意内存预算只约束 Lua 分配器内存（非进程级限制），指令预算不限制单条 C 函数/宿主回调
//     耗时，也不能替代时间预算。LuaRuntimeConfig 可选 maxWallTimePerCallNanos 软墙钟预算
//     （只在 count hook/宿主函数边界检查，不能中断阻塞回调）与 maxHostCallsPerCall；
//     墙钟耗时（total/last/maxExecutionNanos）、GC（gc*）与执行 Profiler（setExecutionProfilingEnabled）
//     可通过 getRuntime()/getRuntimeStats() 使用，用于定位 onUpdate/onEvent 等回调开销；
//   * 协程：沙箱 base 库 coroutine 表可用；LuaScriptRuntime 提供宿主驱动 LuaCoroutine API
//     （createCoroutine/resumeCoroutine，每次 resume 独立应用预算），为异步 Mod 预留；
//   * 权限：ABILuaModConfig 路径不提供 enableDebug/enableFfi（可信插件权限），不可信 Mod 恒为
//     默认沙箱；直接构造 LuaGameplayMod 的宿主若开启这两个开关，须按可信插件同等信任处理。
class LuaGameplayMod {
public:
    explicit LuaGameplayMod(std::string id, LuaRuntimeConfig config = {});
    // 按运行配置档创建（见 LuaRuntimeProfile；Sandboxed 为安全默认）。
    explicit LuaGameplayMod(std::string id, LuaRuntimeProfile profile);
    ~LuaGameplayMod();

    LuaGameplayMod(const LuaGameplayMod&) = delete;
    LuaGameplayMod& operator=(const LuaGameplayMod&) = delete;
    LuaGameplayMod(LuaGameplayMod&&) = delete;
    LuaGameplayMod& operator=(LuaGameplayMod&&) = delete;

    bool loadSource(const std::string& source, const std::string& sourceName = "mod.lua");
    bool loadFile(const std::string& path, const std::string& sourceName = {});
    bool start();
    bool update(double deltaSeconds);
    bool emitEvent(const std::string& name, const std::string& payload = {});
    bool stop();

    bool reloadSource(const std::string& source, const std::string& sourceName = {});
    bool reloadFile(const std::string& path, const std::string& sourceName = {});

    bool registerHostFunction(const std::string& name, LuaHostCallback callback);
    bool registerHostFunction(const std::string& tableName, const std::string& name,
                              LuaHostCallback callback);

    bool setBlackboardValue(const std::string& key, const LuaValue& value);
    bool getBlackboardValue(const std::string& key, LuaValue& outValue) const;
    bool hasBlackboardValue(const std::string& key) const noexcept;
    [[nodiscard]] const std::map<std::string, LuaValue>& getBlackboard() const noexcept;

    // 热路径访问：O(1) 计数/按下标取条目（不复制历史，供 ABI Getter 使用）。
    [[nodiscard]] std::size_t getEventCount() const noexcept;
    [[nodiscard]] const LuaGameplayEvent* getEventAt(std::size_t index) const noexcept;
    // 按逻辑顺序（最旧→最新）物化的快照；非热路径使用，增量同步请用 getEventsSince。
    [[nodiscard]] std::vector<LuaGameplayEvent> getEvents() const;
    // 返回 sequence 严格大于 afterSequence 的事件（按序列号升序）。
    // 即使历史因 4096 上限被淘汰，只要游标是此前同步到的序列号，仍能取得之后新增的条目。
    [[nodiscard]] std::vector<LuaGameplayEvent> getEventsSince(std::uint64_t afterSequence) const;
    [[nodiscard]] std::size_t getEventsSinceCount(std::uint64_t afterSequence) const noexcept;
    // 只清空历史，不回退/重置序列号。
    void clearEvents() noexcept;
    [[nodiscard]] std::size_t getLogCount() const noexcept;
    [[nodiscard]] const LuaGameplayLogEntry* getLogAt(std::size_t index) const noexcept;
    // 按逻辑顺序（最旧→最新）物化的快照；非热路径使用，增量同步请用 getLogsSince。
    [[nodiscard]] std::vector<LuaGameplayLogEntry> getLogs() const;
    [[nodiscard]] std::vector<LuaGameplayLogEntry> getLogsSince(std::uint64_t afterSequence) const;
    [[nodiscard]] std::size_t getLogsSinceCount(std::uint64_t afterSequence) const noexcept;
    // 只清空历史，不回退/重置序列号。
    void clearLogs() noexcept;

    void setLogCallback(std::function<void(LogLevel, const std::string&)> callback);
    void setEventCallback(std::function<void(const std::string&, const std::string&)> callback);

    [[nodiscard]] const std::string& getId() const noexcept {return Id;}
    [[nodiscard]] const std::string& getSourceName() const noexcept {return SourceName;}
    [[nodiscard]] LuaModState getState() const noexcept {return State;}
    [[nodiscard]] const std::string& getLastError() const noexcept {return LastError;}
    [[nodiscard]] const LuaGameplayModStats& getStats() const noexcept {return Stats;}
    [[nodiscard]] const LuaRuntimeStats& getRuntimeStats() const noexcept;
    [[nodiscard]] LuaScriptRuntime* getRuntime() const noexcept {return Runtime.get();}
    [[nodiscard]] bool hasFunction(const std::string& name) const noexcept;
    bool callFunction(const std::string& name, const std::vector<LuaValue>& args = {},
                      LuaValue* resultOut = nullptr);

    // 执行 Profiler / GC 便捷入口：Profiler 开关会保留到热重载后的新运行时；
    // 其余方法转发当前活动运行时（无运行时安全返回空/0）。
    void setExecutionProfilingEnabled(bool enabled) noexcept;
    [[nodiscard]] bool isExecutionProfilingEnabled() const noexcept {return ExecutionProfilingEnabled;}
    [[nodiscard]] std::vector<LuaExecutionProfileEntry> getExecutionProfile() const;
    void resetExecutionProfile() noexcept;
    std::uint64_t collectGarbage() noexcept;

    // 宿主能力桥接：为 g2e.object/scene/resource/input 域 API 与共享 Gameplay Context
    //（log/emit/data/capability/permission）提供宿主实现（见 LuaGameplayHost）。
    // 桥接属于 Mod 级别，热重载后仍生效；重复设置覆盖旧桥接。clearGameplayHost 后域 API
    // 返回安全默认。对象 ID 到 ABI Handle 的解析以及引擎访问全部留在宿主侧。
    void setGameplayHost(LuaGameplayHost host);
    void clearGameplayHost() noexcept;
    [[nodiscard]] bool hasGameplayHost() const noexcept;
    [[nodiscard]] const LuaGameplayHost& getGameplayHost() const noexcept {return GameplayHost;}

private:
    struct HostFunctionRegistration {
        std::string tableName;
        std::string name;
        LuaHostCallback callback;
    };

    // 事务性上下文（Staging Context）：脚本可见状态（blackboard/events/logs）与待提交的
    // 宿主通知、统计增量都先写入所属运行时的上下文；候选运行时在提交前 Active=false，
    // 其 API 回调（g2e.log/emit/set 等）只改 staging，不触碰活动上下文、Stats 与宿主回调。
    // 加载 + 启动钩子全部成功后整体替换活动上下文并结算；失败则随候选运行时一起丢弃。
    struct ModContext {
        std::map<std::string, LuaValue> Blackboard;
        // 共享上下文 staging overlay：候选热重载期间 g2e.set/get/has/remove/clear 只改这里，
        // 提交成功后才写回共享 Gameplay Context；失败重载不会污染共享 blackboard。
        std::map<std::string, LuaValue> SharedWrites;
        std::map<std::string, bool> SharedRemoved;
        bool SharedCleared = false;
        // 固定容量环形缓冲区：满载后追加为 O(1)（覆盖最旧条目，不整体前移）。
        detail::LuaBoundedRing<LuaGameplayEvent, detail::kMaxStoredLuaGameplayEvents> Events;
        detail::LuaBoundedRing<LuaGameplayLogEntry, detail::kMaxStoredLuaGameplayLogs> Logs;
        // 下一条事件/日志的序列号（从 1 开始单调递增；staging 复制与热重载时继承）。
        std::uint64_t NextEventSequence = 1;
        std::uint64_t NextLogSequence = 1;
        // 暂存期间产生的宿主通知（按发生顺序；提交时统一触发，失败时丢弃）。
        struct PendingNotification {
            bool IsEvent = false;
            LogLevel Level = LogLevel::Info;
            std::string Name;    // 事件名或日志消息
            std::string Payload; // 事件 payload（日志为空）
        };
        std::vector<PendingNotification> PendingNotifications;
        std::uint64_t LogCountDelta = 0;
        std::uint64_t EmittedEventsDelta = 0;
        std::uint64_t HookCallsDelta = 0;
        std::uint64_t HookErrorsDelta = 0;
        // 域 API 统计增量：仅在提交后结算；失败回滚时随上下文丢弃（不计入 Mod Stats）。
        std::uint64_t GameplayDomainCallsDelta = 0;
        std::uint64_t GameplayHostCallsDelta = 0;
        std::uint64_t GameplayHostUnavailableDelta = 0;
        bool Active = false; // true=已提交的活动上下文：副作用立即生效
    };

    [[nodiscard]] std::unique_ptr<LuaScriptRuntime> createRuntime();
    bool installApi(LuaScriptRuntime& runtime, ModContext& context);
    // 注册 g2e.object/scene/resource/input 域 API（回调只通过 GameplayHost 访问宿主语义）。
    bool installGameplayDomains(LuaScriptRuntime& runtime, ModContext& context);
    bool invokeHook(LuaScriptRuntime& runtime, ModContext& context,
                    std::initializer_list<const char*> hookNames,
                    const std::vector<LuaValue>& args, std::string& errorOut);
    bool loadCandidate(const std::string& source, const std::string& sourceName, bool invokeStart,
                       std::unique_ptr<LuaScriptRuntime>& outRuntime,
                       std::unique_ptr<ModContext>& outContext, std::string& errorOut);
    void commitCandidate(std::unique_ptr<LuaScriptRuntime>&& runtime,
                         std::unique_ptr<ModContext>&& context);
    void flushStagedNotifications(ModContext& context);
    bool appendLog(ModContext& context, LogLevel level, const std::string& message);
    bool appendEvent(ModContext& context, const std::string& name, const std::string& payload);
    void flushStagedSharedState(ModContext& context);
    // Shared Gameplay Context permission pre-check (only when sharedCheckPermission is installed;
    // standalone runtime without a shared host allows all operations).
    [[nodiscard]] bool checkGameplayPermission(const char* permission, const char* action) const noexcept;

    std::string Id;
    std::string SourceName;
    LuaRuntimeConfig Config{};
    LuaModState State = LuaModState::Unloaded;
    std::string LastError;
    LuaGameplayModStats Stats{};
    // 宿主桥接必须先于 Runtime 声明：析构时 Runtime（lua_close 可能触发 __gc 回调）先销毁，
    // 其回调访问的 GameplayHost 在关闭期间仍然存活。
    LuaGameplayHost GameplayHost;
    // Context 必须先于 Runtime 声明：析构顺序相反，保证运行时（及其 API 闭包）先销毁。
    std::unique_ptr<ModContext> Context;
    std::unique_ptr<LuaScriptRuntime> Runtime;
    std::map<std::string, HostFunctionRegistration> HostFunctions;
    std::function<void(LogLevel, const std::string&)> LogCallback;
    std::function<void(const std::string&, const std::string&)> EventCallback;
    bool ExecutionProfilingEnabled = false; // 保留到热重载后新建的运行时
};

} // namespace script
} // namespace G2E

#endif // GENSOKYO_GENERAL_ENGINE_SCRIPT_LUA_GAMEPLAY_MOD_HEADER
