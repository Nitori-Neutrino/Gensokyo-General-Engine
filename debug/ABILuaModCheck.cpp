// ABILuaMod C ABI 生命周期与错误路径检查：覆盖无效句柄/参数校验、状态机
// Unloaded/Loaded/Started/Failed/Unloaded、失败加载/重载隔离、Profiler/GC/事件日志、
// g2e 域宿主桥接回调、宿主调用预算以及 lease 延迟析构与句柄槽位复用。
#include "abi/Common.h"
#include "abi/script/ABILuaMod.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>
#include <string>

namespace {
int gHostCalls = 0;
int gSceneTextCalls = 0;
std::uint32_t gLastDomain = 0;
std::uint32_t gLastMethod = 0;
std::string gLastText0;
std::string gLastText1;
double gLastNumber0 = 0.0;
double gLastNumber1 = 0.0;
ABIHandle gLastUserData = 0;

double GENSOKYO_ABI_CALL hostCall(ABIHandle userData, std::uint32_t domain, std::uint32_t method,
                                  const char* text0, const char* text1, double number0,
                                  double number1) {
    ++gHostCalls;
    gLastUserData = userData;
    gLastDomain = domain;
    gLastMethod = method;
    gLastText0 = text0 != nullptr ? text0 : "";
    gLastText1 = text1 != nullptr ? text1 : "";
    gLastNumber0 = number0;
    gLastNumber1 = number1;

    if(domain == ABILUA_HOST_DOMAIN_OBJECT) {
        switch(method) {
        case ABILUA_HOST_OBJECT_EXISTS: return 1.0;
        case ABILUA_HOST_OBJECT_GET_X: return 12.5;
        case ABILUA_HOST_OBJECT_GET_Y: return 34.5;
        case ABILUA_HOST_OBJECT_GET_WIDTH: return 100.0;
        case ABILUA_HOST_OBJECT_GET_HEIGHT: return 50.0;
        case ABILUA_HOST_OBJECT_SET_POSITION:
        case ABILUA_HOST_OBJECT_SET_SIZE:
        case ABILUA_HOST_OBJECT_SET_ACTIVE:
        case ABILUA_HOST_OBJECT_SET_VISIBLE:
        case ABILUA_HOST_OBJECT_DESTROY: return 1.0;
        default: return 0.0;
        }
    }
    if(domain == ABILUA_HOST_DOMAIN_RESOURCE) {
        return 1.0;
    }
    if(domain == ABILUA_HOST_DOMAIN_SCENE) {
        return method == ABILUA_HOST_SCENE_SWITCH ? 1.0 : 0.0;
    }
    if(domain == ABILUA_HOST_DOMAIN_INPUT) {
        switch(method) {
        case ABILUA_HOST_INPUT_MOUSE_X: return 7.0;
        case ABILUA_HOST_INPUT_MOUSE_Y: return 8.0;
        case ABILUA_HOST_INPUT_KEY_DOWN:
        case ABILUA_HOST_INPUT_KEY_PRESSED:
        case ABILUA_HOST_INPUT_KEY_RELEASED:
        case ABILUA_HOST_INPUT_MOUSE_DOWN:
        case ABILUA_HOST_INPUT_MOUSE_PRESSED:
        case ABILUA_HOST_INPUT_MOUSE_RELEASED:
        case ABILUA_HOST_INPUT_ACTION_PRESSED: return 1.0;
        default: return 0.0;
        }
    }
    return 0.0;
}

const char* GENSOKYO_ABI_CALL sceneTextCall(ABIHandle userData, std::uint32_t domain,
                                            std::uint32_t method) {
    ++gSceneTextCalls;
    if(domain == ABILUA_HOST_DOMAIN_SCENE && method == ABILUA_HOST_SCENE_GET_CURRENT) {
        return "scene_42";
    }
    return nullptr;
}

constexpr const char* kFullScript = R"LUA(
g2e.log("info", "loaded")
function onLoad()
  g2e.log("info", "onload")
  g2e.emit("start", "2")
end
function onUpdate(dt)
  if g2e.object.exists("obj1") then
    local x = g2e.object.getX("obj1")
    local y = g2e.object.getY("obj1")
    local w = g2e.object.getWidth("obj1")
    local h = g2e.object.getHeight("obj1")
    g2e.object.setPosition("obj1", x, y)
    g2e.object.setSize("obj1", w, h)
    g2e.object.setActive("obj1", true)
    g2e.object.setVisible("obj1", true)
    g2e.emit("object", tostring(x) .. ":" .. tostring(y))
  end
  if g2e.resource.exists("r1") then g2e.resource.acquire("r1") end
  g2e.resource.release("r1")
  g2e.resource.loadTexture("tex.png")
  g2e.scene.switch("menu", "payload")
  local cur = g2e.scene.getCurrent()
  if cur then g2e.emit("scene", cur) end
  if g2e.input.isActionPressed("jump") then g2e.emit("action", "jump") end
  if g2e.input.isKeyDown(65) then g2e.emit("key", "65") end
  local mx = g2e.input.getMouseX()
  if mx > 0 then g2e.emit("mouse", tostring(mx)) end
  if g2e.get("counter") == nil then g2e.set("counter", 1) end
end
function onEvent(name, payload)
  g2e.emit("handled", name .. ":" .. payload)
end
function onUnload()
  g2e.log("info", "bye")
end
)LUA";

constexpr const char* kReloadedScript = R"LUA(
function onUpdate(dt)
  g2e.emit("reloaded", "ok")
end
function onUnload()
  g2e.log("info", "bye")
end
)LUA";

constexpr const char* kDomainFallbackScript = R"LUA(
function onUpdate(dt)
  local e = g2e.object.exists("x")
  local cur = g2e.scene.getCurrent()
end
)LUA";

constexpr const char* kHostBudgetScript = R"LUA(
function onUpdate(dt)
  for i = 1, 10 do
    g2e.object.exists("x")
  end
end
)LUA";

constexpr const char* kProfileScript = R"LUA(
function onLoad() end
function onStart() end
function onUpdate(dt)
  g2e.emit("prof", "1")
end
)LUA";

ABIResult lastError() noexcept { return abiGetLastError(); }

bool hasEvent(ABIHandle mod, const char* name, const char* payload) {
    const std::uint32_t count = abiLuaModGetEventCount(mod);
    for(std::uint32_t index = 0; index < count; ++index) {
        const char* rawName = abiLuaModGetEventName(mod, index);
        const std::string eventName = rawName != nullptr ? rawName : "";
        // getter 共享 ABI 线程局部缓冲：必须复制 name 后再取 payload。
        const char* rawPayload = abiLuaModGetEventPayload(mod, index);
        const std::string eventPayload = rawPayload != nullptr ? rawPayload : "";
        if(eventName == name && eventPayload == payload) return true;
    }
    return false;
}

bool hasLogMessage(ABIHandle mod, const char* message) {
    const std::uint32_t count = abiLuaModGetLogCount(mod);
    for(std::uint32_t index = 0; index < count; ++index) {
        const char* text = abiLuaModGetLogMessage(mod, index);
        if(text != nullptr && std::string(text) == message) return true;
    }
    return false;
}
} // namespace

int main() {
    // ------------------------------------------------------------ 无效句柄 / 参数错误路径
    {
        abiClearLastError();
        assert(abiLuaModIsValid(ABI_HANDLE_INVALID) == 0u);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);

        assert(abiLuaModLoadSource(0, "x", 1u, "src") == ABI_ERROR_INVALID_HANDLE);
        assert(abiLuaModLoadFile(0, "missing.lua", "src") == ABI_ERROR_INVALID_HANDLE);
        assert(abiLuaModStart(0) == ABI_ERROR_INVALID_HANDLE);
        assert(abiLuaModUpdate(0, 0.016) == ABI_ERROR_INVALID_HANDLE);
        assert(abiLuaModEmitEvent(0, "e", "p") == ABI_ERROR_INVALID_HANDLE);
        assert(abiLuaModStop(0) == ABI_ERROR_INVALID_HANDLE);
        assert(abiLuaModReloadSource(0, "x", 1u, "src") == ABI_ERROR_INVALID_HANDLE);
        assert(abiLuaModReloadFile(0, "missing.lua", "src") == ABI_ERROR_INVALID_HANDLE);

        assert(abiLuaModGetState(0) == 0u);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
        const ABILuaModStats invalidStats = abiLuaModGetStats(0);
        assert(invalidStats.result == ABI_ERROR_INVALID_HANDLE);
        assert(invalidStats.state == 0u);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);

        const char* invalidLastError = abiLuaModGetLastError(0);
        assert(invalidLastError != nullptr && invalidLastError[0] == '\0');
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);

        assert(abiLuaModGetEventCount(0) == 0u);
        assert(abiLuaModGetEventSequence(0, 0) == 0u);
        assert(abiLuaModGetEventCountSince(0, 0) == 0u);
        const char* invalidEventName = abiLuaModGetEventName(0, 0);
        const char* invalidEventPayload = abiLuaModGetEventPayload(0, 0);
        assert(invalidEventName != nullptr && invalidEventName[0] == '\0');
        assert(invalidEventPayload != nullptr && invalidEventPayload[0] == '\0');
        assert(abiLuaModGetLogCount(0) == 0u);
        assert(abiLuaModGetLogSequence(0, 0) == 0u);
        assert(abiLuaModGetLogCountSince(0, 0) == 0u);
        const char* invalidLogMessage = abiLuaModGetLogMessage(0, 0);
        assert(invalidLogMessage != nullptr && invalidLogMessage[0] == '\0');
        assert(abiLuaModGetLogLevel(0, 0) == 0u);

        abiClearLastError();
        assert(abiLuaModCollectGarbage(0) == 0u);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
        abiClearLastError();
        assert(abiLuaModSetExecutionProfiling(0, 1) == 0u);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
        abiClearLastError();
        assert(abiLuaModIsExecutionProfilingEnabled(0) == 0u);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
        assert(abiLuaModGetProfileEntryCount(0) == 0u);
        const char* invalidProfileName = abiLuaModGetProfileEntryName(0, 0);
        assert(invalidProfileName != nullptr && invalidProfileName[0] == '\0');
        const ABILuaProfileEntryStats invalidProfileStats = abiLuaModGetProfileEntryStats(0, 0);
        assert(invalidProfileStats.result == ABI_ERROR_INVALID_HANDLE);
        abiClearLastError();
        assert(abiLuaModResetExecutionProfile(0) == ABI_ERROR_INVALID_HANDLE);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
        abiClearLastError();
        assert(abiLuaModSetGameplayHost(0, &hostCall, &sceneTextCall, 0) == ABI_ERROR_INVALID_HANDLE);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
        abiClearLastError();
        assert(abiLuaModClearGameplayHost(0) == ABI_ERROR_INVALID_HANDLE);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
        abiClearLastError();
        assert(abiLuaModHasGameplayHost(0) == 0u);
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
    }

    // ------------------------------------------------------------ 创建参数校验
    {
        assert(abiLuaModCreateWithConfig(nullptr) == ABI_HANDLE_INVALID);
        assert(lastError() == ABI_ERROR_INVALID_ARGUMENT);

        ABILuaModConfig small{};
        small.structSize = static_cast<std::uint32_t>(sizeof(ABILuaModConfig) - 1u);
        assert(abiLuaModCreateWithConfig(&small) == ABI_HANDLE_INVALID);
        assert(lastError() == ABI_ERROR_INVALID_ARGUMENT);

        ABILuaModConfig negativeBudget{};
        negativeBudget.structSize = static_cast<std::uint32_t>(sizeof(ABILuaModConfig));
        negativeBudget.maxMemoryBytes = (std::numeric_limits<std::uint64_t>::max)();
        assert(abiLuaModCreateWithConfig(&negativeBudget) == ABI_HANDLE_INVALID);
        assert(lastError() == ABI_ERROR_INVALID_ARGUMENT);

        ABILuaModConfig validConfig{};
        validConfig.structSize = static_cast<std::uint32_t>(sizeof(ABILuaModConfig));
        const ABIHandle configMod = abiLuaModCreateWithConfig(&validConfig);
        assert(configMod != ABI_HANDLE_INVALID);
        assert(abiLuaModIsValid(configMod) == 1u);
        ABIHandleLifecycleInfo info = abiHandleGetLifecycle(configMod);
        assert(info.result == ABI_OK && info.phase == ABI_HANDLE_PHASE_REGISTERED
               && info.ownership == ABI_HANDLE_OWNERSHIP_OWNED);
        abiLuaModDestroy(configMod);
        assert(abiLuaModIsValid(configMod) == 0u);

        assert(abiLuaModCreateWithProfile(99u) == ABI_HANDLE_INVALID);
        assert(lastError() == ABI_ERROR_INVALID_ARGUMENT);
        const ABIHandle profileMod = abiLuaModCreateWithProfile(0u);
        assert(profileMod != ABI_HANDLE_INVALID);
        abiLuaModDestroy(profileMod);

        assert(abiLuaModCreateWithOptions(0, 0, 0,
                                          (std::numeric_limits<std::uint64_t>::max)(), 0, 0)
                   == ABI_HANDLE_INVALID);
        assert(lastError() == ABI_ERROR_INVALID_ARGUMENT);
        assert(abiLuaModCreateWithOptions(0, 0, 0, 0, 0, 0x80000000u) == ABI_HANDLE_INVALID);
        assert(lastError() == ABI_ERROR_INVALID_ARGUMENT);
        assert(abiLuaModCreateWithExecutionBudget(0, 0, 0, 0, 0, 0,
                                                  (std::numeric_limits<std::uint64_t>::max)(), 0)
                   == ABI_HANDLE_INVALID);
        assert(lastError() == ABI_ERROR_INVALID_ARGUMENT);
    }

    // ------------------------------------------------------------ 完整生命周期、失败隔离与宿主桥接
    {
        const ABIHandle mod = abiLuaModCreate();
        assert(mod != ABI_HANDLE_INVALID);
        assert(abiLuaModIsValid(mod) == 1u);
        assert(abiLuaModGetState(mod) == 0u); // Unloaded
        ABILuaModStats stats = abiLuaModGetStats(mod);
        assert(stats.result == ABI_OK && stats.state == 0u && stats.loadCount == 0u);

        // Unloaded 状态误用：Start/Update/EmitEvent 全部失败并留下错误描述。
        assert(abiLuaModStart(mod) == ABI_ERROR_FAILED);
        const char* errorText = abiLuaModGetLastError(mod);
        assert(errorText != nullptr && errorText[0] != '\0');
        assert(abiLuaModUpdate(mod, 0.016) == ABI_ERROR_FAILED);
        assert(abiLuaModEmitEvent(mod, "x", "y") == ABI_ERROR_FAILED);
        assert(abiLuaModGetState(mod) == 0u);

        // 参数校验：null 源码长度非 0 / 非法文件路径 / 空事件名。
        assert(abiLuaModLoadSource(mod, nullptr, 1u, "src") == ABI_ERROR_NULL_POINTER);
        assert(abiLuaModReloadSource(mod, nullptr, 1u, "src") == ABI_ERROR_NULL_POINTER);
        assert(abiLuaModLoadFile(mod, nullptr, "src") == ABI_ERROR_INVALID_ARGUMENT);
        assert(abiLuaModLoadFile(mod, "", "src") == ABI_ERROR_INVALID_ARGUMENT);
        assert(abiLuaModReloadFile(mod, "", "src") == ABI_ERROR_INVALID_ARGUMENT);
        assert(abiLuaModEmitEvent(mod, nullptr, "p") == ABI_ERROR_INVALID_ARGUMENT);
        assert(abiLuaModEmitEvent(mod, "", "p") == ABI_ERROR_INVALID_ARGUMENT);

        // 语法错误加载：进入 Failed，统计 loadFailureCount；旧脚本不存在可保留状态。
        const char* brokenScript = "function broken( ";
        assert(abiLuaModLoadSource(mod, brokenScript, 17u, "bad.lua") == ABI_ERROR_FAILED);
        stats = abiLuaModGetStats(mod);
        assert(stats.result == ABI_OK && stats.state == 3u && stats.loadFailureCount == 1u);
        assert(abiLuaModGetLastError(mod)[0] != '\0');
        assert(abiLuaModStart(mod) == ABI_ERROR_FAILED);

        // 从 Failed 重新加载合法脚本 -> Loaded；Start -> Started。
        assert(abiLuaModLoadSource(mod, kFullScript, static_cast<std::uint32_t>(std::string(kFullScript).size()),
                                   "main.lua") == ABI_OK);
        stats = abiLuaModGetStats(mod);
        assert(stats.state == 1u && stats.loadCount == 1u);
        assert(hasLogMessage(mod, "loaded"));
        assert(abiLuaModGetLastError(mod)[0] == '\0');
        assert(abiLuaModStart(mod) == ABI_OK);
        stats = abiLuaModGetStats(mod);
        assert(stats.state == 2u && stats.startCount == 1u);
        assert(hasLogMessage(mod, "onload"));
        assert(hasEvent(mod, "start", "2"));

        // Started 状态下不能再次 LoadSource；重复 Start 失败但状态保持 Started。
        assert(abiLuaModLoadSource(mod, kReloadedScript,
                                   static_cast<std::uint32_t>(std::string(kReloadedScript).size()),
                                   "main.lua") == ABI_ERROR_FAILED);
        assert(abiLuaModGetState(mod) == 2u);
        assert(abiLuaModStart(mod) == ABI_ERROR_FAILED);
        assert(abiLuaModGetState(mod) == 2u);

        // 安装 g2e 宿主桥接后执行 onUpdate：覆盖 object/resource/scene/input 全部域。
        gHostCalls = 0;
        gSceneTextCalls = 0;
        gLastDomain = 0;
        gLastMethod = 0;
        assert(abiLuaModSetGameplayHost(mod, &hostCall, &sceneTextCall, 0x1234) == ABI_OK);
        assert(abiLuaModHasGameplayHost(mod) == 1u);
        assert(abiLuaModUpdate(mod, 0.016) == ABI_OK);
        stats = abiLuaModGetStats(mod);
        assert(stats.updateCount == 1u);
        assert(stats.gameplayDomainCalls > 0u);
        assert(stats.gameplayHostCalls > 0u);
        assert(stats.gameplayHostUnavailable == 0u);
        assert(gHostCalls > 0 && gSceneTextCalls == 1);
        assert(gLastUserData == 0x1234);
        // 脚本最后执行的域宿主调用应为 getMouseX。
        assert(gLastDomain == ABILUA_HOST_DOMAIN_INPUT && gLastMethod == ABILUA_HOST_INPUT_MOUSE_X);
        assert(hasEvent(mod, "object", "12.5:34.5"));
        assert(hasEvent(mod, "scene", "scene_42"));
        assert(hasEvent(mod, "action", "jump"));
        assert(hasEvent(mod, "key", "65"));
        assert(hasEvent(mod, "mouse", "7"));

        // 非法 delta 不得推进 updateCount。
        const std::uint64_t updateCountBefore = stats.updateCount;
        assert(abiLuaModUpdate(mod, -1.0) == ABI_ERROR_FAILED);
        assert(abiLuaModUpdate(mod, std::nan("")) == ABI_ERROR_FAILED);
        stats = abiLuaModGetStats(mod);
        assert(stats.updateCount == updateCountBefore && stats.state == 2u);

        assert(abiLuaModEmitEvent(mod, "ping", "p") == ABI_OK);
        assert(hasEvent(mod, "handled", "ping:p"));

        // 热重载：成功保留 Started 并替换脚本；失败保留旧脚本与状态。
        assert(abiLuaModReloadSource(mod, kReloadedScript,
                                     static_cast<std::uint32_t>(std::string(kReloadedScript).size()),
                                     "main.lua") == ABI_OK);
        stats = abiLuaModGetStats(mod);
        assert(stats.state == 2u && stats.reloadCount == 1u);
        assert(abiLuaModUpdate(mod, 0.016) == ABI_OK);
        assert(hasEvent(mod, "reloaded", "ok"));

        assert(abiLuaModReloadSource(mod, brokenScript, 17u, "bad.lua") == ABI_ERROR_FAILED);
        stats = abiLuaModGetStats(mod);
        assert(stats.state == 2u && stats.reloadFailureCount == 1u);
        assert(abiLuaModGetLastError(mod)[0] != '\0');
        assert(abiLuaModUpdate(mod, 0.016) == ABI_OK); // 旧运行时仍可执行
        assert(hasEvent(mod, "reloaded", "ok"));

        // Profiler：按回调名聚合条目；越界条目查询返回 INVALID_ARGUMENT。
        assert(abiLuaModSetExecutionProfiling(mod, 1) == 1u);
        assert(abiLuaModIsExecutionProfilingEnabled(mod) == 1u);
        assert(abiLuaModResetExecutionProfile(mod) == ABI_OK);
        assert(abiLuaModGetProfileEntryCount(mod) == 0u);
        assert(abiLuaModUpdate(mod, 0.016) == ABI_OK);
        const std::uint32_t profileCount = abiLuaModGetProfileEntryCount(mod);
        assert(profileCount > 0u);
        const char* profileName = abiLuaModGetProfileEntryName(mod, 0);
        assert(profileName != nullptr && profileName[0] != '\0');
        const ABILuaProfileEntryStats profileStats = abiLuaModGetProfileEntryStats(mod, 0);
        assert(profileStats.result == ABI_OK && profileStats.calls > 0u);
        const ABILuaProfileEntryStats outOfRangeStats =
            abiLuaModGetProfileEntryStats(mod, profileCount);
        assert(outOfRangeStats.result == ABI_ERROR_INVALID_ARGUMENT);
        const char* outOfRangeName = abiLuaModGetProfileEntryName(mod, profileCount);
        assert(outOfRangeName != nullptr && outOfRangeName[0] == '\0');
        assert(abiLuaModResetExecutionProfile(mod) == ABI_OK);
        assert(abiLuaModGetProfileEntryCount(mod) == 0u);
        assert(abiLuaModSetExecutionProfiling(mod, 0) == 0u);
        assert(abiLuaModIsExecutionProfilingEnabled(mod) == 0u);

        // GC / 内存统计健全性。
        const std::uint64_t freed = abiLuaModCollectGarbage(mod);
        static_cast<void>(freed);
        stats = abiLuaModGetStats(mod);
        assert(stats.result == ABI_OK);
        assert(stats.currentMemoryBytes > 0u && stats.peakMemoryBytes >= stats.currentMemoryBytes);
        assert(stats.runtimeCalls > 0u);

        // 事件/日志序列号与增量计数；clear 后计数归零且过期索引返回空字符串/0。
        const std::uint32_t eventCount = abiLuaModGetEventCount(mod);
        assert(eventCount > 0u);
        const std::uint64_t firstSequence = abiLuaModGetEventSequence(mod, 0);
        const std::uint64_t lastSequence = abiLuaModGetEventSequence(mod, eventCount - 1u);
        assert(firstSequence >= 1u && lastSequence >= firstSequence);
        assert(abiLuaModGetEventCountSince(mod, lastSequence) == 0u);
        assert(abiLuaModGetEventCountSince(mod, 0) == eventCount);
        const char* outOfRangeEvent = abiLuaModGetEventName(mod, eventCount);
        assert(outOfRangeEvent != nullptr && outOfRangeEvent[0] == '\0');
        assert(abiLuaModGetEventSequence(mod, eventCount) == 0u);
        abiLuaModClearEvents(mod);
        assert(abiLuaModGetEventCount(mod) == 0u);
        const std::uint32_t logCount = abiLuaModGetLogCount(mod);
        assert(logCount > 0u);
        assert(abiLuaModGetLogSequence(mod, 0) >= 1u);
        assert(abiLuaModGetLogCountSince(mod, 0) == logCount);
        const char* outOfRangeLog = abiLuaModGetLogMessage(mod, logCount);
        assert(outOfRangeLog != nullptr && outOfRangeLog[0] == '\0');
        abiLuaModClearLogs(mod);
        assert(abiLuaModGetLogCount(mod) == 0u);

        // Stop -> Unloaded；重复 Stop 幂等且不再增加 stopCount；onUnload 已执行。
        const std::uint64_t stopCountBefore = abiLuaModGetStats(mod).stopCount;
        assert(abiLuaModStop(mod) == ABI_OK);
        stats = abiLuaModGetStats(mod);
        assert(stats.state == 0u && stats.stopCount == stopCountBefore + 1u);
        assert(hasLogMessage(mod, "bye"));
        assert(abiLuaModStop(mod) == ABI_OK);
        assert(abiLuaModGetStats(mod).stopCount == stopCountBefore + 1u);

        // lease 延迟析构 + 槽位复用 generation 递增 + 旧句柄永久失效。
        const ABIHandleLease lease = abiHandleAcquire(mod);
        assert(lease != ABI_HANDLE_LEASE_INVALID);
        abiLuaModDestroy(mod);
        ABIHandleLifecycleInfo pending = abiHandleGetLifecycle(mod);
        assert(pending.result == ABI_OK && pending.phase == ABI_HANDLE_PHASE_DESTROY_PENDING
               && pending.acquireCount == 1u);
        assert(abiLuaModIsValid(mod) == 0u);
        assert(abiLuaModStart(mod) == ABI_ERROR_INVALID_HANDLE);

        const ABIHandle reused = abiLuaModCreate();
        assert(reused != ABI_HANDLE_INVALID && reused != mod);
        const ABIHandleParts oldParts = abiHandleDecode(mod);
        const ABIHandleParts newParts = abiHandleDecode(reused);
        assert(newParts.index == oldParts.index
               && newParts.generation == oldParts.generation + 1u);
        abiLuaModDestroy(reused);
        assert(abiLuaModIsValid(reused) == 0u);
        assert(abiHandleRelease(lease) == ABI_OK);
        assert(abiHandleGetLifecycle(mod).phase == ABI_HANDLE_PHASE_DESTROYED);
        abiClearLastError();
        abiLuaModDestroy(mod); // 已销毁句柄：幂等空操作并写入 INVALID_HANDLE
        assert(lastError() == ABI_ERROR_INVALID_HANDLE);
    }

    // ------------------------------------------------------------ 宿主缺失 / 仅文本回调 / 清除桥接
    {
        const ABIHandle mod = abiLuaModCreate();
        assert(mod != ABI_HANDLE_INVALID);
        assert(abiLuaModLoadSource(mod, kDomainFallbackScript,
                                   static_cast<std::uint32_t>(std::string(kDomainFallbackScript).size()),
                                   "fallback.lua") == ABI_OK);
        assert(abiLuaModStart(mod) == ABI_OK);
        assert(abiLuaModHasGameplayHost(mod) == 0u);

        // 未安装桥接：域调用安全返回默认值，update 仍成功并累计 unavailable。
        assert(abiLuaModUpdate(mod, 0.016) == ABI_OK);
        ABILuaModStats stats = abiLuaModGetStats(mod);
        assert(stats.gameplayDomainCalls >= 2u && stats.gameplayHostCalls == 0u
               && stats.gameplayHostUnavailable >= 2u);

        // 安装桥接后不再 unavailable。
        gHostCalls = 0;
        assert(abiLuaModSetGameplayHost(mod, &hostCall, &sceneTextCall, 7) == ABI_OK);
        assert(abiLuaModHasGameplayHost(mod) == 1u);
        assert(abiLuaModUpdate(mod, 0.016) == ABI_OK);
        const ABILuaModStats hosted = abiLuaModGetStats(mod);
        assert(hosted.gameplayHostCalls >= 2u
               && hosted.gameplayHostUnavailable == stats.gameplayHostUnavailable);
        assert(gHostCalls >= 1);

        // 仅提供文本回调（无通用 call）：getCurrent 走文本回调，object.exists 计入 unavailable。
        const std::uint64_t unavailableBefore = hosted.gameplayHostUnavailable;
        assert(abiLuaModSetGameplayHost(mod, nullptr, &sceneTextCall, 0) == ABI_OK);
        assert(abiLuaModHasGameplayHost(mod) == 1u);
        assert(abiLuaModUpdate(mod, 0.016) == ABI_OK);
        stats = abiLuaModGetStats(mod);
        assert(stats.gameplayHostUnavailable > unavailableBefore);

        // 两个回调均为空等价清除桥接。
        assert(abiLuaModSetGameplayHost(mod, nullptr, nullptr, 0) == ABI_OK);
        assert(abiLuaModHasGameplayHost(mod) == 0u);
        assert(abiLuaModClearGameplayHost(mod) == ABI_OK);
        assert(abiLuaModHasGameplayHost(mod) == 0u);
        abiLuaModDestroy(mod);
    }

    // ------------------------------------------------------------ 宿主调用预算错误路径
    {
        const ABIHandle mod = abiLuaModCreateWithExecutionBudget(0, 0, 1, 0, 0, 0, 0, 4);
        assert(mod != ABI_HANDLE_INVALID);
        assert(abiLuaModLoadSource(mod, kHostBudgetScript,
                                   static_cast<std::uint32_t>(std::string(kHostBudgetScript).size()),
                                   "budget.lua") == ABI_OK);
        assert(abiLuaModStart(mod) == ABI_OK);
        assert(abiLuaModSetGameplayHost(mod, &hostCall, nullptr, 0) == ABI_OK);
        gHostCalls = 0;
        assert(abiLuaModUpdate(mod, 0.016) == ABI_ERROR_FAILED);
        ABILuaModStats stats = abiLuaModGetStats(mod);
        assert(stats.result == ABI_OK && stats.hostCallLimitHits > 0u);
        assert(stats.gameplayHostCalls > 0u && stats.gameplayHostCalls < 10u);
        assert(abiLuaModGetLastError(mod)[0] != '\0');
        abiLuaModDestroy(mod);
    }

    // ------------------------------------------------------------ Profiler 创建即开启（持久配置）
    {
        const ABIHandle mod = abiLuaModCreate();
        assert(abiLuaModSetExecutionProfiling(mod, 1) == 1u);
        assert(abiLuaModLoadSource(mod, kProfileScript,
                                   static_cast<std::uint32_t>(std::string(kProfileScript).size()),
                                   "profile.lua") == ABI_OK);
        assert(abiLuaModIsExecutionProfilingEnabled(mod) == 1u);
        assert(abiLuaModStart(mod) == ABI_OK);
        assert(abiLuaModUpdate(mod, 0.016) == ABI_OK);
        const std::uint32_t count = abiLuaModGetProfileEntryCount(mod);
        assert(count > 0u);
        assert(abiLuaModGetProfileEntryStats(mod, 0).result == ABI_OK);
        abiLuaModDestroy(mod);
    }

    std::cout << "ABI LuaMod check passed\n";
    return 0;
}
