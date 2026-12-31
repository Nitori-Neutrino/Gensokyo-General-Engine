// Native Plugin ABI v3 运行时/服务扩展检查（独立于 Haxe 运行时）。
// 编译时需要 /I src/gge /I src/gge/core，并编译 PluginRuntime*.cpp（Events/Permissions/Services/Host/Load/Manager）与 Logger.cpp。
#include "plugin/PluginRuntime.h"

#include <algorithm>
#include <cstdio>
#include <exception>
#include <string>
#include <vector>

using namespace G2E;

namespace {

int gPassed = 0;
int gFailed = 0;

void check(bool condition, const char* expression, int line) {
    if(condition) {
        ++gPassed;
    } else {
        ++gFailed;
        std::printf("FAIL: %s (PluginRuntimeCheck.cpp:%d)\n", expression, line);
    }
}
#define CHECK(expr) check(static_cast<bool>(expr), #expr, __LINE__)

std::vector<std::string>* gInitLog = nullptr;
std::vector<std::string>* gShutdownLog = nullptr;
std::vector<std::string>* gDestroyLog = nullptr;

struct FakePluginState {
    std::string id;
    std::string displayName;
    PluginVersion version{1, 0, 0};
    PluginCapability capabilities = PluginCapability::None;
    PluginPermissionLevel permission = PluginPermissionLevel::Sandboxed;
    PluginRuntimeKind runtimeKind = PluginRuntimeKind::Native;

    std::vector<std::string> dependencyIds;
    std::vector<PluginVersion> dependencyMinVersions;
    std::vector<bool> dependencyOptional;
    std::vector<std::string> dependencyStrings;
    std::vector<PluginDependency> dependencies;
    std::vector<G2PluginDependency> abiDependencies;
    PluginDescriptor descriptor{};
    G2PluginDescriptor abiDescriptor{};

    bool failCreate = false;
    std::int32_t createFailureStatus = G2_PLUGIN_STATUS_INITIALIZATION_FAILED;
    bool failInitialize = false;
    std::int32_t initializeFailureStatus = G2_PLUGIN_STATUS_INITIALIZATION_FAILED;
    bool failTick = false;
    std::int32_t tickFailureStatus = G2_PLUGIN_STATUS_RUNTIME_FAILURE;
    bool reportErrorInTick = false;
    std::string tickErrorMessage;
    bool failShutdown = false;
    bool reportErrorInInitialize = false;
    PluginManager* unloadManager = nullptr;
    std::string unloadTargetId;
    int unloadAttempts = 0;
    HRESULT lastUnloadDuringEventResult = S_OK;
    bool queryServiceInCreate = false;
    std::string queryServiceId;
    std::uint32_t queryMinimumVersion = 0;
    std::string queryInterfaceId;
    std::uint32_t queryInterfaceVersion = 0;
    bool subscribeEventInCreate = false;
    std::string subscribeEventName;
    bool callLoggerInCreate = false;

    int createCalls = 0;
    int initializeCalls = 0;
    int tickCalls = 0;
    int shutdownCalls = 0;
    int destroyCalls = 0;
    double lastDelta = 0.0;
    G2PluginAPI api{};
    bool hasApi = false;
    std::int32_t lastQueryStatus = -1;
    void* lastQueriedService = nullptr;
    G2PluginEventService* eventService = nullptr;
    std::uint32_t eventToken = 0;
    int eventReceived = 0;
    std::string lastEventName;
    std::string lastEventPayload;

    void addDependency(const std::string& depId, PluginVersion minimum = {0, 0, 0},
                       bool optional = false) {
        dependencyIds.push_back(depId);
        dependencyMinVersions.push_back(minimum);
        dependencyOptional.push_back(optional);
    }

    void prepare() {
        descriptor.id = id.c_str();
        descriptor.displayName = displayName.empty() ? id.c_str() : displayName.c_str();
        descriptor.pluginVersion = version;
        descriptor.abiVersion = kPluginAbiVersion;
        descriptor.engineRequirement = {};
        descriptor.capabilities = capabilities;
        descriptor.permissionLevel = permission;
        descriptor.runtimeKind = runtimeKind;
        abiDescriptor = toAbiDescriptor(descriptor);

        dependencyStrings = dependencyIds;
        dependencies.clear();
        abiDependencies.clear();
        for(std::size_t i = 0; i < dependencyIds.size(); ++i) {
            PluginDependency dependency;
            dependency.id = dependencyStrings[i].c_str();
            dependency.minimumVersion = dependencyMinVersions[i];
            dependency.optional = dependencyOptional[i];
            dependencies.push_back(dependency);
            abiDependencies.push_back(toAbiDependency(dependency));
        }
    }
};

struct FakePluginInstance {
    FakePluginState* state = nullptr;
};

void G2_PLUGIN_CALL fakeEventCallback(void* userData, const char* eventName, const char* payload) {
    auto* state = static_cast<FakePluginState*>(userData);
    if(state == nullptr) return;
    ++state->eventReceived;
    state->lastEventName = eventName != nullptr ? eventName : "";
    state->lastEventPayload = payload != nullptr ? payload : "";
    if(state->unloadManager != nullptr && !state->unloadTargetId.empty()) {
        ++state->unloadAttempts;
        state->lastUnloadDuringEventResult =
            state->unloadManager->unloadPlugin(state->unloadTargetId);
    }
}

template <int Id>
struct FakePluginKit {
    static inline FakePluginState state{};

    static std::int32_t G2_PLUGIN_CALL getDescriptor(const G2PluginDescriptor** outDescriptor) {
        if(outDescriptor == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
        *outDescriptor = &state.abiDescriptor;
        return G2_PLUGIN_STATUS_OK;
    }

    static std::uint32_t G2_PLUGIN_CALL getDependencyCount() {
        return static_cast<std::uint32_t>(state.abiDependencies.size());
    }

    static std::int32_t G2_PLUGIN_CALL getDependency(std::uint32_t index,
                                                     G2PluginDependency* outDependency) {
        if(outDependency == nullptr || index >= state.abiDependencies.size()) {
            return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
        }
        *outDependency = state.abiDependencies[index];
        outDependency->structSize = static_cast<std::uint32_t>(sizeof(G2PluginDependency));
        return G2_PLUGIN_STATUS_OK;
    }

    static std::int32_t G2_PLUGIN_CALL create(const G2PluginAPI* api, void** outInstance) {
        ++state.createCalls;
        if(api == nullptr || outInstance == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
        state.api = *api;
        state.hasApi = true;
        if(state.failCreate) return state.createFailureStatus;
        if(state.queryServiceInCreate) {
            void* service = nullptr;
            state.lastQueryStatus = api->queryService(
                api->hostUserData, state.queryServiceId.c_str(), state.queryMinimumVersion,
                state.queryInterfaceId.c_str(), state.queryInterfaceVersion, &service);
            state.lastQueriedService = service;
            if(service != nullptr && state.subscribeEventInCreate) {
                auto* eventService = static_cast<G2PluginEventService*>(service);
                state.eventService = eventService;
                if(eventService->structSize >= sizeof(G2PluginEventService) &&
                   eventService->subscribe != nullptr) {
                    state.eventToken = eventService->subscribe(
                        eventService->context, state.subscribeEventName.c_str(),
                        &fakeEventCallback, &state);
                }
            }
            if(service != nullptr && state.callLoggerInCreate) {
                auto* logger = static_cast<G2PluginLoggerService*>(service);
                if(logger->structSize >= sizeof(G2PluginLoggerService) && logger->log != nullptr) {
                    logger->log(logger->context, 2u, "TestPlugin", "logger service probe");
                }
            }
        }
        auto* instance = new FakePluginInstance();
        instance->state = &state;
        *outInstance = instance;
        return G2_PLUGIN_STATUS_OK;
    }

    static std::int32_t G2_PLUGIN_CALL destroy(void* instance) {
        if(instance == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
        auto* fake = static_cast<FakePluginInstance*>(instance);
        if(fake->state != nullptr) {
            ++fake->state->destroyCalls;
            if(gDestroyLog != nullptr) gDestroyLog->push_back(fake->state->id);
        }
        delete fake;
        return G2_PLUGIN_STATUS_OK;
    }

    static std::int32_t G2_PLUGIN_CALL initialize(void* instance) {
        if(instance == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
        auto* fake = static_cast<FakePluginInstance*>(instance);
        FakePluginState& plugin = *fake->state;
        ++plugin.initializeCalls;
        if(gInitLog != nullptr) gInitLog->push_back(plugin.id);
        if(plugin.reportErrorInInitialize) {
            G2PluginErrorStatus status{};
            status.structSize = static_cast<std::uint32_t>(sizeof(G2PluginErrorStatus));
            status.code = G2_PLUGIN_STATUS_INITIALIZATION_FAILED;
            status.result = E_FAIL;
            status.message = "fake plugin reported initialization failure";
            if(plugin.hasApi && plugin.api.reportError != nullptr) {
                (void)plugin.api.reportError(plugin.api.hostUserData, plugin.id.c_str(), &status);
            }
            return G2_PLUGIN_STATUS_INITIALIZATION_FAILED;
        }
        if(plugin.failInitialize) return plugin.initializeFailureStatus;
        return G2_PLUGIN_STATUS_OK;
    }

    static std::int32_t G2_PLUGIN_CALL tick(void* instance, float deltaSeconds) {
        if(instance == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
        auto* fake = static_cast<FakePluginInstance*>(instance);
        ++fake->state->tickCalls;
        fake->state->lastDelta = deltaSeconds;
        if(fake->state->failTick) {
            if(fake->state->reportErrorInTick && fake->state->hasApi &&
               fake->state->api.reportError != nullptr) {
                G2PluginErrorStatus status{};
                status.structSize = static_cast<std::uint32_t>(sizeof(G2PluginErrorStatus));
                status.code = fake->state->tickFailureStatus;
                status.result = static_cast<std::int32_t>(E_FAIL);
                status.message = fake->state->tickErrorMessage.empty()
                    ? "fake tick crash" : fake->state->tickErrorMessage.c_str();
                (void)fake->state->api.reportError(
                    fake->state->api.hostUserData, fake->state->id.c_str(), &status);
            }
            return fake->state->tickFailureStatus;
        }
        return G2_PLUGIN_STATUS_OK;
    }

    static std::int32_t G2_PLUGIN_CALL shutdown(void* instance) {
        if(instance == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
        auto* fake = static_cast<FakePluginInstance*>(instance);
        ++fake->state->shutdownCalls;
        if(gShutdownLog != nullptr) gShutdownLog->push_back(fake->state->id);
        if(fake->state->failShutdown) return G2_PLUGIN_STATUS_SHUTDOWN_FAILED;
        return G2_PLUGIN_STATUS_OK;
    }

    static std::int32_t G2_PLUGIN_CALL getErrorStatus(void* instance,
                                                      G2PluginErrorStatus* outStatus) {
        if(instance == nullptr || outStatus == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
        outStatus->structSize = static_cast<std::uint32_t>(sizeof(G2PluginErrorStatus));
        outStatus->code = G2_PLUGIN_STATUS_OK;
        outStatus->result = S_OK;
        outStatus->detail = 0;
        outStatus->reserved = 0;
        outStatus->message = nullptr;
        return G2_PLUGIN_STATUS_OK;
    }

    static std::int32_t G2_PLUGIN_CALL clearErrorStatus(void*) {
        return G2_PLUGIN_STATUS_OK;
    }

    static G2PluginEntry entry() {
        G2PluginEntry result{};
        result.header.structSize = static_cast<std::uint32_t>(sizeof(G2PluginEntry));
        result.header.abiVersion = G2_PLUGIN_ABI_VERSION;
        result.getDescriptor = &getDescriptor;
        result.getDependencyCount = &getDependencyCount;
        result.getDependency = &getDependency;
        result.create = &create;
        result.destroy = &destroy;
        result.initialize = &initialize;
        result.tick = &tick;
        result.shutdown = &shutdown;
        result.getErrorStatus = &getErrorStatus;
        result.clearErrorStatus = &clearErrorStatus;
        return result;
    }
};

void resetKitState(FakePluginState& state) {
    state = FakePluginState{};
}

struct CountingOwner {
    int* destroyCounter = nullptr;
    int value = 42;
    ~CountingOwner() {
        if(destroyCounter != nullptr) ++*destroyCounter;
    }
};

void testDependencyOrderingAndLifecycle() {
    gInitLog = new std::vector<std::string>();
    gShutdownLog = new std::vector<std::string>();
    gDestroyLog = new std::vector<std::string>();

    auto& depB = FakePluginKit<1>::state;
    auto& depA = FakePluginKit<2>::state;
    resetKitState(depB);
    resetKitState(depA);
    depB.id = "dep_b";
    depB.version = {1, 2, 0};
    depB.capabilities = PluginCapability::Diagnostics;
    depB.prepare();
    depA.id = "dep_a";
    depA.version = {2, 0, 0};
    depA.capabilities = PluginCapability::Gameplay;
    depA.addDependency("dep_b", {1, 0, 0}, false);
    depA.prepare();

    PluginManagerConfig config;
    config.hostInfo.maxPermissionLevel = PluginPermissionLevel::Gameplay;
    PluginManager manager(config);
    CHECK(manager.getServices().hasService(G2_PLUGIN_SERVICE_LOGGER, G2_PLUGIN_SERVICE_LOGGER_V1));
    CHECK(manager.getServices().hasService(G2_PLUGIN_SERVICE_EVENTS, G2_PLUGIN_SERVICE_EVENTS_V1));

    const G2PluginEntry entryA = FakePluginKit<2>::entry();
    const G2PluginEntry entryB = FakePluginKit<1>::entry();
    std::string idA;
    std::string idB;
    CHECK(SUCCEEDED(manager.addPluginEntry(&entryA, "dep_a.dll", &idA)));
    CHECK(SUCCEEDED(manager.addPluginEntry(&entryB, "dep_b.dll", &idB)));
    CHECK(idA == "dep_a" && idB == "dep_b");
    CHECK(manager.getPluginCount() == 2);
    CHECK(manager.getActivePluginCount() == 0);
    CHECK(manager.getStats().entriesRegistered == 2);

    CHECK(SUCCEEDED(manager.activatePending()));
    CHECK(depA.initializeCalls == 1 && depB.initializeCalls == 1);
    CHECK(gInitLog->size() == 2 && (*gInitLog)[0] == "dep_b" && (*gInitLog)[1] == "dep_a");
    CHECK(manager.getActivePluginCount() == 2);
    CHECK(manager.getStats().entriesActivated == 2);
    CHECK(depA.createCalls == 1 && depA.hasApi && depA.api.hostUserData != nullptr);
    CHECK(depA.api.getHostInfo != nullptr && depA.api.queryService != nullptr &&
          depA.api.releaseService != nullptr && depA.api.reportError != nullptr);

    G2PluginHostInfo hostInfo{};
    hostInfo.structSize = static_cast<std::uint32_t>(sizeof(G2PluginHostInfo));
    CHECK(depA.api.getHostInfo(depA.api.hostUserData, &hostInfo) == G2_PLUGIN_STATUS_OK);
    CHECK(hostInfo.abiVersion == G2_PLUGIN_ABI_VERSION);
    CHECK(hostInfo.engineVersion.major == 1 && hostInfo.engineVersion.minor == 0);

    CHECK(SUCCEEDED(manager.tick(0.25f)));
    CHECK(depA.tickCalls == 1 && depB.tickCalls == 1);
    CHECK(depA.lastDelta > 0.249 && depA.lastDelta < 0.251);
    CHECK(FAILED(manager.tick(-1.0f)));
    CHECK(manager.getLastError().code == PluginErrorCode::InvalidArgument);

    PluginInfo info{};
    CHECK(manager.getPluginInfo("dep_a", info));
    CHECK(info.id == "dep_a" && info.displayName == "dep_a" && info.activated &&
          info.dependencies.size() == 1 && info.dependencies[0].id == std::string("dep_b"));
    CHECK(info.pluginVersion.minor == 0 && info.pluginVersion.major == 2);
    CHECK(manager.getPluginInfo("missing_plugin", info) == false);

    CHECK(SUCCEEDED(manager.shutdownAll()));
    CHECK(gShutdownLog->size() == 2 && (*gShutdownLog)[0] == "dep_a" && (*gShutdownLog)[1] == "dep_b");
    CHECK(depA.shutdownCalls == 1 && depB.shutdownCalls == 1);
    CHECK(manager.getActivePluginCount() == 0);
    CHECK(depA.destroyCalls == 0 && depB.destroyCalls == 0);
    // 幂等 shutdown 不重复调用插件回调。
    CHECK(SUCCEEDED(manager.shutdownAll()));
    CHECK(depA.shutdownCalls == 1 && depB.shutdownCalls == 1);

    manager.unloadAll();
    CHECK(depA.destroyCalls == 1 && depB.destroyCalls == 1);
    CHECK(gDestroyLog->size() == 2 && (*gDestroyLog)[0] == "dep_a" && (*gDestroyLog)[1] == "dep_b");
    CHECK(manager.getPluginCount() == 0);
    CHECK(manager.getActivePluginCount() == 0);

    delete gInitLog;
    delete gShutdownLog;
    delete gDestroyLog;
    gInitLog = gShutdownLog = gDestroyLog = nullptr;
}

void testDependencyFailures() {
    PluginManager manager;

    // 重复 ID。
    auto& dup = FakePluginKit<3>::state;
    resetKitState(dup);
    dup.id = "duplicate_plugin";
    dup.prepare();
    const G2PluginEntry dupEntry = FakePluginKit<3>::entry();
    CHECK(SUCCEEDED(manager.addPluginEntry(&dupEntry)));
    CHECK(manager.addPluginEntry(&dupEntry) == HRESULT_FROM_WIN32(ERROR_ALREADY_EXISTS));
    CHECK(manager.getPluginCount() == 1);

    // 缺失必需依赖。
    PluginManager missingManager;
    auto& missing = FakePluginKit<4>::state;
    resetKitState(missing);
    missing.id = "needs_missing";
    missing.addDependency("not_loaded", {1, 0, 0}, false);
    missing.prepare();
    const G2PluginEntry missingEntry = FakePluginKit<4>::entry();
    CHECK(SUCCEEDED(missingManager.addPluginEntry(&missingEntry)));
    CHECK(missingManager.activatePending() == HRESULT_FROM_WIN32(ERROR_NOT_FOUND));
    CHECK(missing.createCalls == 0);
    CHECK(missingManager.getLastError().code == PluginErrorCode::MissingDependency);
    CHECK(missingManager.getLastErrorPluginId() == "needs_missing");

    // 可选依赖缺失不阻止激活。
    PluginManager optionalManager;
    auto& optional = FakePluginKit<5>::state;
    resetKitState(optional);
    optional.id = "optional_dep_plugin";
    optional.addDependency("not_loaded_optional", {1, 0, 0}, true);
    optional.prepare();
    const G2PluginEntry optionalEntry = FakePluginKit<5>::entry();
    CHECK(SUCCEEDED(optionalManager.addPluginEntry(&optionalEntry)));
    CHECK(SUCCEEDED(optionalManager.activatePending()));
    CHECK(optional.initializeCalls == 1 && optionalManager.getActivePluginCount() == 1);
    optionalManager.unloadAll();

    // 依赖版本不匹配。
    PluginManager versionManager;
    auto& oldDep = FakePluginKit<6>::state;
    auto& needsNew = FakePluginKit<7>::state;
    resetKitState(oldDep);
    resetKitState(needsNew);
    oldDep.id = "old_dep";
    oldDep.version = {1, 0, 0};
    oldDep.prepare();
    needsNew.id = "needs_new";
    needsNew.addDependency("old_dep", {2, 0, 0}, false);
    needsNew.prepare();
    const G2PluginEntry oldEntry = FakePluginKit<6>::entry();
    const G2PluginEntry needsNewEntry = FakePluginKit<7>::entry();
    CHECK(SUCCEEDED(versionManager.addPluginEntry(&oldEntry)));
    CHECK(SUCCEEDED(versionManager.addPluginEntry(&needsNewEntry)));
    CHECK(FAILED(versionManager.activatePending()));
    CHECK(versionManager.getLastError().code == PluginErrorCode::DependencyVersionMismatch);
    CHECK(needsNew.createCalls == 0 && oldDep.createCalls == 0);

    // 循环依赖。
    PluginManager cycleManager;
    auto& cycleA = FakePluginKit<8>::state;
    auto& cycleB = FakePluginKit<9>::state;
    resetKitState(cycleA);
    resetKitState(cycleB);
    cycleA.id = "cycle_a";
    cycleA.addDependency("cycle_b", {1, 0, 0}, false);
    cycleA.prepare();
    cycleB.id = "cycle_b";
    cycleB.addDependency("cycle_a", {1, 0, 0}, false);
    cycleB.prepare();
    const G2PluginEntry cycleAEntry = FakePluginKit<8>::entry();
    const G2PluginEntry cycleBEntry = FakePluginKit<9>::entry();
    CHECK(SUCCEEDED(cycleManager.addPluginEntry(&cycleAEntry)));
    CHECK(SUCCEEDED(cycleManager.addPluginEntry(&cycleBEntry)));
    CHECK(cycleManager.activatePending() == HRESULT_FROM_WIN32(ERROR_CIRCULAR_DEPENDENCY));
    CHECK(cycleManager.getLastError().code == PluginErrorCode::InitializationFailed);
    CHECK(cycleA.createCalls == 0 && cycleB.createCalls == 0);
}

void testInitializationFailureAndRollback() {
    PluginManager manager;
    auto& good = FakePluginKit<10>::state;
    auto& bad = FakePluginKit<11>::state;
    resetKitState(good);
    resetKitState(bad);
    good.id = "good_first";
    good.prepare();
    bad.id = "bad_second";
    bad.failInitialize = true;
    bad.reportErrorInInitialize = true;
    bad.prepare();
    const G2PluginEntry goodEntry = FakePluginKit<10>::entry();
    const G2PluginEntry badEntry = FakePluginKit<11>::entry();
    CHECK(SUCCEEDED(manager.addPluginEntry(&goodEntry)));
    CHECK(SUCCEEDED(manager.addPluginEntry(&badEntry)));
    const HRESULT result = manager.activatePending();
    CHECK(FAILED(result));
    CHECK(manager.getLastError().code == PluginErrorCode::InitializationFailed);
    CHECK(manager.getLastError().message != nullptr &&
          std::string(manager.getLastError().message).find("fake plugin reported") != std::string::npos);
    CHECK(manager.getLastErrorPluginId() == "bad_second");
    CHECK(good.createCalls == 1 && good.initializeCalls == 1 && good.destroyCalls == 1);
    CHECK(bad.createCalls == 1 && bad.initializeCalls == 1);
    CHECK(manager.getActivePluginCount() == 0);
    CHECK(manager.getStats().entriesFailed == 1);

    manager.unloadAll();
    CHECK(bad.destroyCalls == 1);
    CHECK(manager.getPluginCount() == 0);
}

void testServiceGatingAndEvents() {
    PluginManager manager;
    int dummyService = 42;
    PluginServiceDescriptor service;
    service.serviceId = "test.custom";
    service.serviceVersion = 2;
    service.interfaceId = "test.custom.v1";
    service.interfaceVersion = 1;
    service.requiredCapability = PluginCapability::Diagnostics;
    service.minimumPermission = PluginPermissionLevel::Sandboxed;
    service.service = &dummyService;
    CHECK(SUCCEEDED(manager.getServices().registerService(service)));
    CHECK(!SUCCEEDED(manager.getServices().registerService(service)));
    CHECK(manager.getServices().getServiceCount() == 3);

    // 正常查询 + 优先级限制。
    auto& okPlugin = FakePluginKit<12>::state;
    resetKitState(okPlugin);
    okPlugin.id = "service_ok";
    okPlugin.capabilities = PluginCapability::Diagnostics;
    okPlugin.permission = PluginPermissionLevel::Sandboxed;
    okPlugin.queryServiceInCreate = true;
    okPlugin.queryServiceId = "test.custom";
    okPlugin.queryMinimumVersion = 2;
    okPlugin.queryInterfaceId = "test.custom.v1";
    okPlugin.queryInterfaceVersion = 1;
    okPlugin.prepare();
    const G2PluginEntry okEntry = FakePluginKit<12>::entry();
    CHECK(SUCCEEDED(manager.addPluginEntry(&okEntry)));
    CHECK(SUCCEEDED(manager.activatePending()));
    CHECK(okPlugin.lastQueryStatus == G2_PLUGIN_STATUS_OK);
    CHECK(okPlugin.lastQueriedService == &dummyService);
    CHECK(manager.getStats().serviceQueries == 1 && manager.getStats().servicesDelivered == 1);

    // 缺少能力位。
    PluginManager capabilityManager;
    CHECK(SUCCEEDED(capabilityManager.getServices().registerService(service)));
    auto& noCap = FakePluginKit<13>::state;
    resetKitState(noCap);
    noCap.id = "service_no_capability";
    noCap.capabilities = PluginCapability::None;
    noCap.queryServiceInCreate = true;
    noCap.queryServiceId = "test.custom";
    noCap.queryMinimumVersion = 2;
    noCap.queryInterfaceId = "test.custom.v1";
    noCap.queryInterfaceVersion = 1;
    noCap.prepare();
    const G2PluginEntry noCapEntry = FakePluginKit<13>::entry();
    CHECK(SUCCEEDED(capabilityManager.addPluginEntry(&noCapEntry)));
    CHECK(SUCCEEDED(capabilityManager.activatePending()));
    CHECK(noCap.lastQueryStatus == G2_PLUGIN_STATUS_CAPABILITY_DENIED);
    CHECK(noCap.lastQueriedService == nullptr);

    // 权限等级不足。
    PluginManager permissionManager;
    CHECK(SUCCEEDED(permissionManager.getServices().registerService(service)));
    auto& lowPermission = FakePluginKit<14>::state;
    resetKitState(lowPermission);
    lowPermission.id = "service_low_permission";
    lowPermission.capabilities = PluginCapability::Diagnostics;
    lowPermission.permission = PluginPermissionLevel::None;
    lowPermission.queryServiceInCreate = true;
    lowPermission.queryServiceId = "test.custom";
    lowPermission.queryMinimumVersion = 2;
    lowPermission.queryInterfaceId = "test.custom.v1";
    lowPermission.queryInterfaceVersion = 1;
    lowPermission.prepare();
    const G2PluginEntry lowPermissionEntry = FakePluginKit<14>::entry();
    CHECK(SUCCEEDED(permissionManager.addPluginEntry(&lowPermissionEntry)));
    CHECK(SUCCEEDED(permissionManager.activatePending()));
    CHECK(lowPermission.lastQueryStatus == G2_PLUGIN_STATUS_PERMISSION_DENIED);
    CHECK(lowPermission.lastQueriedService == nullptr);

    // 版本与接口版本校验。
    PluginManager versionManager;
    auto& tooNew = FakePluginKit<15>::state;
    resetKitState(tooNew);
    tooNew.id = "service_too_new";
    tooNew.capabilities = PluginCapability::Diagnostics;
    tooNew.queryServiceInCreate = true;
    tooNew.queryServiceId = "test.custom";
    tooNew.queryMinimumVersion = 3;
    tooNew.queryInterfaceId = "test.custom.v1";
    tooNew.queryInterfaceVersion = 1;
    tooNew.prepare();
    const G2PluginEntry tooNewEntry = FakePluginKit<15>::entry();
    CHECK(SUCCEEDED(versionManager.addPluginEntry(&tooNewEntry)));
    CHECK(SUCCEEDED(versionManager.activatePending()));
    CHECK(tooNew.lastQueryStatus == G2_PLUGIN_STATUS_SERVICE_UNAVAILABLE);

    // 事件服务：订阅/发布/退订。
    PluginManager eventManager;
    auto& eventPlugin = FakePluginKit<16>::state;
    resetKitState(eventPlugin);
    eventPlugin.id = "event_plugin";
    eventPlugin.capabilities = PluginCapability::Gameplay;
    eventPlugin.permission = PluginPermissionLevel::Sandboxed;
    eventPlugin.queryServiceInCreate = true;
    eventPlugin.queryServiceId = G2_PLUGIN_SERVICE_EVENTS;
    eventPlugin.queryMinimumVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
    eventPlugin.queryInterfaceId = G2_PLUGIN_SERVICE_EVENTS_V1;
    eventPlugin.queryInterfaceVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
    eventPlugin.subscribeEventInCreate = true;
    eventPlugin.subscribeEventName = "hello";
    eventPlugin.prepare();
    const G2PluginEntry eventEntry = FakePluginKit<16>::entry();
    CHECK(SUCCEEDED(eventManager.addPluginEntry(&eventEntry)));
    CHECK(SUCCEEDED(eventManager.activatePending()));
    CHECK(eventPlugin.lastQueryStatus == G2_PLUGIN_STATUS_OK);
    CHECK(eventPlugin.eventService != nullptr && eventPlugin.eventToken != 0);
    CHECK(eventManager.publishEvent("hello", "world"));
    CHECK(eventPlugin.eventReceived == 1 && eventPlugin.lastEventName == "hello" &&
          eventPlugin.lastEventPayload == "world");
    CHECK(!eventManager.publishEvent("other", "ignored"));
    CHECK(eventPlugin.eventService->unsubscribe != nullptr);
    eventPlugin.eventService->unsubscribe(eventPlugin.eventService->context, eventPlugin.eventToken);
    CHECK(!eventManager.publishEvent("hello", "after-unsubscribe"));
    CHECK(eventPlugin.eventReceived == 1);

    // 日志服务可用（通过原生 Logger 输出，不崩溃）。
    PluginManager loggerManager;
    auto& loggerPlugin = FakePluginKit<17>::state;
    resetKitState(loggerPlugin);
    loggerPlugin.id = "logger_plugin";
    loggerPlugin.capabilities = PluginCapability::Diagnostics;
    loggerPlugin.queryServiceInCreate = true;
    loggerPlugin.queryServiceId = G2_PLUGIN_SERVICE_LOGGER;
    loggerPlugin.queryMinimumVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
    loggerPlugin.queryInterfaceId = G2_PLUGIN_SERVICE_LOGGER_V1;
    loggerPlugin.queryInterfaceVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
    loggerPlugin.callLoggerInCreate = true;
    loggerPlugin.prepare();
    const G2PluginEntry loggerEntry = FakePluginKit<17>::entry();
    CHECK(SUCCEEDED(loggerManager.addPluginEntry(&loggerEntry)));
    CHECK(SUCCEEDED(loggerManager.activatePending()));
    CHECK(loggerPlugin.lastQueryStatus == G2_PLUGIN_STATUS_OK && loggerPlugin.lastQueriedService != nullptr);
}

void testPermissionTiersAndLoadOrder() {
    PluginDescriptor script{};
    script.id = "script.mod";
    script.displayName = "Script Mod";
    script.pluginVersion = {1, 0, 0};
    script.abiVersion = kPluginAbiVersion;
    script.capabilities = PluginCapability::Gameplay | PluginCapability::AssetRead |
                          PluginCapability::InputRead | PluginCapability::Diagnostics;
    script.permissionLevel = PluginPermissionLevel::Sandboxed;
    script.runtimeKind = PluginRuntimeKind::Script;
    CHECK(isValidPluginDescriptor(script));
    CHECK(pluginPermissionTierFor(script) == PluginPermissionTier::OrdinaryScript);
    CHECK(std::string(pluginPermissionTierName(PluginPermissionTier::OrdinaryScript)) ==
          "OrdinaryScript");

    PluginHostInfo host{};
    host.engineVersion = {1, 0, 0};
    host.maxPermissionLevel = PluginPermissionLevel::Gameplay;
    host.allowedCapabilities = PluginCapability::All;
    host.maxPermissionTier = PluginPermissionTier::NativePlugin;
    CHECK(checkPluginCompatibility(script, host) == PluginCompatibility::Compatible);

    script.capabilities = script.capabilities | PluginCapability::Storage;
    CHECK(checkPluginCompatibility(script, host) == PluginCompatibility::CapabilityUnsupported);
    script.permissionLevel = PluginPermissionLevel::Gameplay;
    CHECK(pluginPermissionTierFor(script) == PluginPermissionTier::ExtendedScript);
    CHECK(checkPluginCompatibility(script, host) == PluginCompatibility::Compatible);
    script.capabilities = script.capabilities | PluginCapability::Rendering;
    CHECK(checkPluginCompatibility(script, host) == PluginCompatibility::CapabilityUnsupported);

    // Native 永远 Level 2，不能伪装成低权限脚本；宿主可用 maxPermissionTier 禁止原生层。
    script.runtimeKind = PluginRuntimeKind::Native;
    script.permissionLevel = PluginPermissionLevel::Sandboxed;
    script.capabilities = PluginCapability::Gameplay;
    CHECK(pluginPermissionTierFor(script) == PluginPermissionTier::NativePlugin);
    CHECK(checkPluginCompatibility(script, host) == PluginCompatibility::Compatible);
    PluginHostInfo scriptOnlyHost = host;
    scriptOnlyHost.maxPermissionTier = PluginPermissionTier::ExtendedScript;
    CHECK(checkPluginCompatibility(script, scriptOnlyHost) ==
          PluginCompatibility::PermissionUnsupported);

    // allowNativePlugins=false 明确拒绝登记原生 DLL 插件，但脚本插件仍可加载。
    {
        PluginManagerConfig noNativeConfig;
        noNativeConfig.allowNativePlugins = false;
        PluginManager noNative(noNativeConfig);
        auto& nativeState = FakePluginKit<20>::state;
        resetKitState(nativeState);
        nativeState.id = "native_disabled";
        nativeState.prepare();
        const G2PluginEntry nativeEntry = FakePluginKit<20>::entry();
        CHECK(noNative.addPluginEntry(&nativeEntry) == E_ACCESSDENIED);
        CHECK(noNative.getLastError().code == PluginErrorCode::PermissionDenied);
        CHECK(noNative.getPluginCount() == 0);

        auto& scriptState = FakePluginKit<21>::state;
        resetKitState(scriptState);
        scriptState.id = "script_enabled";
        scriptState.runtimeKind = PluginRuntimeKind::Script;
        scriptState.permission = PluginPermissionLevel::Sandboxed;
        scriptState.capabilities = PluginCapability::Gameplay;
        scriptState.prepare();
        const G2PluginEntry scriptEntry = FakePluginKit<21>::entry();
        CHECK(SUCCEEDED(noNative.addPluginEntry(&scriptEntry)));
        CHECK(SUCCEEDED(noNative.activatePending()));
        CHECK(noNative.getActivePluginCount() == 1);
        PluginInfo scriptInfo;
        CHECK(noNative.getPluginInfo("script_enabled", scriptInfo));
        CHECK(scriptInfo.permissionTier == PluginPermissionTier::OrdinaryScript);
        noNative.unloadAll();
    }

    // 显式 Load Order 策略：IdLexicographic 决定同级插件初始化顺序并暴露顺序元数据。
    {
        PluginManagerConfig orderConfig;
        orderConfig.loadOrderPolicy = PluginLoadOrderPolicy::IdLexicographic;
        PluginManager orderManager(orderConfig);
        auto& zState = FakePluginKit<22>::state;
        auto& aState = FakePluginKit<23>::state;
        resetKitState(zState);
        resetKitState(aState);
        zState.id = "z_plugin";
        zState.prepare();
        aState.id = "a_plugin";
        aState.prepare();
        const G2PluginEntry zEntry = FakePluginKit<22>::entry();
        const G2PluginEntry aEntry = FakePluginKit<23>::entry();
        CHECK(SUCCEEDED(orderManager.addPluginEntry(&zEntry)));
        CHECK(SUCCEEDED(orderManager.addPluginEntry(&aEntry)));
        const auto registrationOrder = orderManager.listPluginIds();
        CHECK(registrationOrder.size() == 2 &&
              registrationOrder[0] == "z_plugin" && registrationOrder[1] == "a_plugin");
        const auto loadOrder = orderManager.listLoadOrder();
        CHECK(loadOrder.size() == 2 &&
              loadOrder[0] == "a_plugin" && loadOrder[1] == "z_plugin");

        std::vector<std::string> initLog;
        gInitLog = &initLog;
        CHECK(SUCCEEDED(orderManager.activatePending()));
        gInitLog = nullptr;
        CHECK(initLog.size() == 2 && initLog[0] == "a_plugin" && initLog[1] == "z_plugin");
        const auto activationOrder = orderManager.listActivationOrder();
        CHECK(activationOrder.size() == 2 &&
              activationOrder[0] == "a_plugin" && activationOrder[1] == "z_plugin");
        PluginInfo aInfo;
        PluginInfo zInfo;
        CHECK(orderManager.getPluginInfo("a_plugin", aInfo));
        CHECK(orderManager.getPluginInfo("z_plugin", zInfo));
        CHECK(aInfo.loadOrder == 2 && aInfo.activationOrder == 1);
        CHECK(zInfo.loadOrder == 1 && zInfo.activationOrder == 2);
        orderManager.unloadAll();
    }
}

void testPermissionTierServiceGating() {
    PluginManager manager;
    int dummyService = 99;
    PluginServiceDescriptor extendedService;
    extendedService.serviceId = "tier.extended";
    extendedService.serviceVersion = 1;
    extendedService.interfaceId = "tier.extended.v1";
    extendedService.interfaceVersion = 1;
    extendedService.requiredCapability = PluginCapability::Gameplay;
    extendedService.minimumPermission = PluginPermissionLevel::Sandboxed;
    extendedService.minimumTier = PluginPermissionTier::ExtendedScript;
    extendedService.service = &dummyService;
    CHECK(SUCCEEDED(manager.getServices().registerService(extendedService)));

    PluginServiceDescriptor nativeService = extendedService;
    nativeService.serviceId = "tier.native";
    nativeService.interfaceId = "tier.native.v1";
    nativeService.minimumTier = PluginPermissionTier::NativePlugin;
    CHECK(SUCCEEDED(manager.getServices().registerService(nativeService)));

    auto configure = [](FakePluginState& state, const char* id, PluginRuntimeKind runtime,
                        PluginPermissionLevel permission, const char* serviceId,
                        const char* interfaceId) {
        resetKitState(state);
        state.id = id;
        state.runtimeKind = runtime;
        state.permission = permission;
        state.capabilities = PluginCapability::Gameplay;
        state.queryServiceInCreate = true;
        state.queryServiceId = serviceId;
        state.queryMinimumVersion = 1;
        state.queryInterfaceId = interfaceId;
        state.queryInterfaceVersion = 1;
        state.prepare();
    };

    auto& ordinary = FakePluginKit<24>::state;
    configure(ordinary, "tier_ordinary_script", PluginRuntimeKind::Script,
              PluginPermissionLevel::Sandboxed, "tier.extended", "tier.extended.v1");
    const G2PluginEntry ordinaryEntry = FakePluginKit<24>::entry();
    CHECK(SUCCEEDED(manager.addPluginEntry(&ordinaryEntry)));
    CHECK(SUCCEEDED(manager.activatePending()));
    CHECK(ordinary.lastQueryStatus == G2_PLUGIN_STATUS_PERMISSION_DENIED);
    CHECK(ordinary.lastQueriedService == nullptr);

    auto& extended = FakePluginKit<25>::state;
    configure(extended, "tier_extended_script", PluginRuntimeKind::Script,
              PluginPermissionLevel::Gameplay, "tier.extended", "tier.extended.v1");
    const G2PluginEntry extendedEntry = FakePluginKit<25>::entry();
    CHECK(SUCCEEDED(manager.addPluginEntry(&extendedEntry)));
    CHECK(SUCCEEDED(manager.activatePending()));
    CHECK(extended.lastQueryStatus == G2_PLUGIN_STATUS_OK);
    CHECK(extended.lastQueriedService == &dummyService);

    auto& extendedNative = FakePluginKit<26>::state;
    configure(extendedNative, "tier_extended_native_denied", PluginRuntimeKind::Script,
              PluginPermissionLevel::Gameplay, "tier.native", "tier.native.v1");
    const G2PluginEntry extendedNativeEntry = FakePluginKit<26>::entry();
    CHECK(SUCCEEDED(manager.addPluginEntry(&extendedNativeEntry)));
    CHECK(SUCCEEDED(manager.activatePending()));
    CHECK(extendedNative.lastQueryStatus == G2_PLUGIN_STATUS_PERMISSION_DENIED);
    CHECK(extendedNative.lastQueriedService == nullptr);

    auto& native = FakePluginKit<27>::state;
    configure(native, "tier_native_plugin", PluginRuntimeKind::Native,
              PluginPermissionLevel::Sandboxed, "tier.native", "tier.native.v1");
    const G2PluginEntry nativeEntry = FakePluginKit<27>::entry();
    CHECK(SUCCEEDED(manager.addPluginEntry(&nativeEntry)));
    CHECK(SUCCEEDED(manager.activatePending()));
    CHECK(native.lastQueryStatus == G2_PLUGIN_STATUS_OK);
    CHECK(native.lastQueriedService == &dummyService);
    CHECK(manager.getServices().getActiveLeaseCount() == 2);
}

void testUnloadValidationAndLifetime() {
    // 依赖占用：仍被其他已加载插件依赖时拒绝卸载。
    {
        PluginManager manager;
        auto& dep = FakePluginKit<30>::state;
        auto& user = FakePluginKit<31>::state;
        resetKitState(dep);
        resetKitState(user);
        dep.id = "unload_dep";
        dep.prepare();
        user.id = "unload_user";
        user.addDependency("unload_dep", {1, 0, 0}, false);
        user.prepare();
        const G2PluginEntry depEntry = FakePluginKit<30>::entry();
        const G2PluginEntry userEntry = FakePluginKit<31>::entry();
        CHECK(SUCCEEDED(manager.addPluginEntry(&depEntry)));
        CHECK(SUCCEEDED(manager.addPluginEntry(&userEntry)));
        CHECK(SUCCEEDED(manager.activatePending()));
        CHECK(manager.unloadPlugin("unload_dep") ==
              HRESULT_FROM_WIN32(ERROR_DEPENDENT_SERVICES_RUNNING));
        CHECK(manager.getLastError().code == PluginErrorCode::DependencyInUse);
        CHECK(manager.getStats().unloadValidationFailures == 1);
        CHECK(manager.getPluginCount() == 2 && manager.getActivePluginCount() == 2);
        CHECK(SUCCEEDED(manager.unloadPlugin("unload_user")));
        CHECK(user.shutdownCalls == 1 && user.destroyCalls == 1);
        CHECK(manager.getPluginCount() == 1);
        CHECK(SUCCEEDED(manager.unloadPlugin("unload_dep")));
        CHECK(manager.getPluginCount() == 0 && manager.getActivePluginCount() == 0);
        CHECK(manager.listActivationOrder().empty());
        CHECK(manager.unloadPlugin("missing_plugin") == HRESULT_FROM_WIN32(ERROR_NOT_FOUND));
    }

    // 事件订阅生命周期：分发中禁止卸载；正常卸载时按 owner 精确退订回调。
    {
        PluginManager manager;
        auto& state = FakePluginKit<32>::state;
        resetKitState(state);
        state.id = "unload_event_plugin";
        state.capabilities = PluginCapability::Gameplay;
        state.permission = PluginPermissionLevel::Sandboxed;
        state.queryServiceInCreate = true;
        state.queryServiceId = G2_PLUGIN_SERVICE_EVENTS;
        state.queryMinimumVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
        state.queryInterfaceId = G2_PLUGIN_SERVICE_EVENTS_V1;
        state.queryInterfaceVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
        state.subscribeEventInCreate = true;
        state.subscribeEventName = "unload_event";
        state.prepare();
        const G2PluginEntry entry = FakePluginKit<32>::entry();
        CHECK(SUCCEEDED(manager.addPluginEntry(&entry)));
        CHECK(SUCCEEDED(manager.activatePending()));
        CHECK(manager.getEvents().getSubscriberCount() == 1);
        CHECK(manager.getEvents().getSubscriberCountForOwner("unload_event_plugin") == 1);

        state.unloadManager = &manager;
        state.unloadTargetId = "unload_event_plugin";
        CHECK(manager.publishEvent("unload_event", "dispatch"));
        CHECK(state.eventReceived == 1 && state.unloadAttempts == 1);
        CHECK(FAILED(state.lastUnloadDuringEventResult));
        CHECK(manager.getStats().unloadValidationFailures >= 1);
        CHECK(manager.getActivePluginCount() == 1);
        state.unloadManager = nullptr;
        state.unloadTargetId.clear();

        CHECK(SUCCEEDED(manager.unloadPlugin("unload_event_plugin")));
        CHECK(manager.getPluginCount() == 0);
        CHECK(manager.getEvents().getSubscriberCount() == 0);
        CHECK(manager.getEvents().getSubscriberCountForOwner("unload_event_plugin") == 0);
        CHECK(manager.getStats().eventSubscriptionsPurged >= 1);
        CHECK(state.shutdownCalls == 1 && state.destroyCalls == 1);
        CHECK(!manager.publishEvent("unload_event", "after-unload"));
        CHECK(state.eventReceived == 1);
    }

    // Service Lifetime：unregister 后 owner 延迟到最后一个 lease 释放；插件卸载强制回收。
    {
        PluginManager manager;
        int destroyed = 0;
        auto owner = std::make_shared<CountingOwner>();
        owner->destroyCounter = &destroyed;
        void* rawService = &owner->value;
        PluginServiceDescriptor service;
        service.serviceId = "lifetime.service";
        service.serviceVersion = 1;
        service.interfaceId = "lifetime.service.v1";
        service.interfaceVersion = 1;
        service.requiredCapability = PluginCapability::Gameplay;
        service.minimumPermission = PluginPermissionLevel::Sandboxed;
        service.service = rawService;
        service.owner = std::move(owner);
        CHECK(SUCCEEDED(manager.getServices().registerService(std::move(service))));

        auto& state = FakePluginKit<33>::state;
        resetKitState(state);
        state.id = "lifetime_plugin";
        state.capabilities = PluginCapability::Gameplay;
        state.permission = PluginPermissionLevel::Sandboxed;
        state.queryServiceInCreate = true;
        state.queryServiceId = "lifetime.service";
        state.queryMinimumVersion = 1;
        state.queryInterfaceId = "lifetime.service.v1";
        state.queryInterfaceVersion = 1;
        state.prepare();
        const G2PluginEntry entry = FakePluginKit<33>::entry();
        CHECK(SUCCEEDED(manager.addPluginEntry(&entry)));
        CHECK(SUCCEEDED(manager.activatePending()));
        CHECK(state.lastQueryStatus == G2_PLUGIN_STATUS_OK);
        CHECK(state.lastQueriedService == rawService);
        CHECK(manager.getServices().getActiveLeaseCount() == 1);

        CHECK(manager.getServices().unregisterService("lifetime.service", "lifetime.service.v1"));
        CHECK(!manager.getServices().hasService("lifetime.service", "lifetime.service.v1"));
        CHECK(manager.getServices().getRetiredServiceCount() == 1);
        CHECK(destroyed == 0); // lease 尚未归还，owner 保持存活

        CHECK(SUCCEEDED(manager.unloadPlugin("lifetime_plugin")));
        CHECK(manager.getServices().getActiveLeaseCount() == 0);
        CHECK(manager.getServices().getRetiredServiceCount() == 0);
        CHECK(destroyed == 1);
        CHECK(manager.getStats().serviceLeasesForcedReleased >= 1);
    }

    // 插件归属服务未注销时拒绝卸载，避免服务表残留指向 DLL 的指针。
    {
        PluginManager manager;
        int dummy = 7;
        PluginServiceDescriptor service;
        service.serviceId = "owned.service";
        service.serviceVersion = 1;
        service.interfaceId = "owned.service.v1";
        service.interfaceVersion = 1;
        service.requiredCapability = PluginCapability::Gameplay;
        service.minimumPermission = PluginPermissionLevel::Sandboxed;
        service.service = &dummy;
        service.ownerPluginId = "owner_service_plugin";
        CHECK(SUCCEEDED(manager.getServices().registerService(service)));

        auto& state = FakePluginKit<34>::state;
        resetKitState(state);
        state.id = "owner_service_plugin";
        state.prepare();
        const G2PluginEntry entry = FakePluginKit<34>::entry();
        CHECK(SUCCEEDED(manager.addPluginEntry(&entry)));
        CHECK(SUCCEEDED(manager.activatePending()));
        CHECK(manager.unloadPlugin("owner_service_plugin") == E_UNEXPECTED);
        CHECK(manager.getLastError().code == PluginErrorCode::UnloadValidationFailed);
        CHECK(manager.getPluginCount() == 1 && manager.getActivePluginCount() == 1);
        CHECK(manager.getServices().unregisterServicesOwnedBy("owner_service_plugin") == 1);
        CHECK(SUCCEEDED(manager.unloadPlugin("owner_service_plugin")));
        CHECK(manager.getPluginCount() == 0);
    }
}

void testVersionCompatibilityAndCrashDiagnostics() {
    // 已存在的可选依赖仍必须满足最低版本（可选只表示缺失可忽略）。
    {
        PluginManager manager;
        auto& oldDep = FakePluginKit<36>::state;
        auto& optionalUser = FakePluginKit<37>::state;
        resetKitState(oldDep);
        resetKitState(optionalUser);
        oldDep.id = "ver_old_dep";
        oldDep.version = {1, 0, 0};
        oldDep.prepare();
        optionalUser.id = "ver_optional_user";
        optionalUser.addDependency("ver_old_dep", {2, 0, 0}, true);
        optionalUser.prepare();
        const G2PluginEntry oldEntry = FakePluginKit<36>::entry();
        const G2PluginEntry userEntry = FakePluginKit<37>::entry();
        CHECK(SUCCEEDED(manager.addPluginEntry(&oldEntry)));
        CHECK(SUCCEEDED(manager.addPluginEntry(&userEntry)));
        CHECK(FAILED(manager.activatePending()));
        CHECK(manager.getLastError().code == PluginErrorCode::DependencyVersionMismatch);
        CHECK(manager.getLastErrorPluginId() == "ver_optional_user");
        CHECK(oldDep.createCalls == 0 && optionalUser.createCalls == 0);
        PluginCrashDiagnostic diagnostic;
        CHECK(manager.getLastCrashDiagnostic(diagnostic));
        CHECK(diagnostic.pluginId == "ver_optional_user");
        CHECK(diagnostic.stage == PluginOperationStage::DependencyResolution);
        CHECK(diagnostic.errorCode == PluginErrorCode::DependencyVersionMismatch);
        manager.unloadAll();
    }

    // 崩溃诊断：tick 失败记录插件/阶段/错误码/tick 序号，同时清理事件订阅与服务 lease。
    {
        PluginManager manager;
        auto& state = FakePluginKit<35>::state;
        resetKitState(state);
        state.id = "crash_plugin";
        state.capabilities = PluginCapability::Gameplay;
        state.permission = PluginPermissionLevel::Sandboxed;
        state.queryServiceInCreate = true;
        state.queryServiceId = G2_PLUGIN_SERVICE_EVENTS;
        state.queryMinimumVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
        state.queryInterfaceId = G2_PLUGIN_SERVICE_EVENTS_V1;
        state.queryInterfaceVersion = G2_PLUGIN_SERVICE_ABI_VERSION;
        state.subscribeEventInCreate = true;
        state.subscribeEventName = "crash_event";
        state.failTick = true;
        state.reportErrorInTick = true;
        state.tickErrorMessage = "tick crashed hard";
        state.prepare();
        const G2PluginEntry entry = FakePluginKit<35>::entry();
        CHECK(SUCCEEDED(manager.addPluginEntry(&entry)));
        CHECK(SUCCEEDED(manager.activatePending()));
        CHECK(manager.getEvents().getSubscriberCountForOwner("crash_plugin") == 1);
        CHECK(manager.publishEvent("crash_event", "before-crash"));
        CHECK(state.eventReceived == 1);

        CHECK(FAILED(manager.tick(0.016f)));
        CHECK(state.tickCalls == 1);
        CHECK(manager.getActivePluginCount() == 0);
        CHECK(manager.getStats().pluginsCrashed == 1);
        CHECK(manager.getStats().crashDiagnosticsCaptured >= 1);
        PluginCrashDiagnostic diagnostic;
        CHECK(manager.getLastCrashDiagnostic(diagnostic));
        CHECK(diagnostic.pluginId == "crash_plugin");
        CHECK(diagnostic.stage == PluginOperationStage::Tick);
        CHECK(diagnostic.errorCode == PluginErrorCode::RuntimeFailure);
        CHECK(diagnostic.hr == E_FAIL);
        CHECK(diagnostic.tickCount == 1);
        CHECK(diagnostic.message.find("tick crashed hard") != std::string::npos);
        CHECK(std::string(pluginOperationStageName(diagnostic.stage)) == "Tick");
        CHECK(manager.getCrashDiagnostics().size() >= 1);
        CHECK(manager.getEvents().getSubscriberCountForOwner("crash_plugin") == 0);
        CHECK(!manager.publishEvent("crash_event", "after-crash"));
        CHECK(state.eventReceived == 1);
        CHECK(manager.getStats().serviceLeasesForcedReleased >= 1);

        PluginInfo info;
        CHECK(manager.getPluginInfo("crash_plugin", info));
        CHECK(info.failureCount == 1 && !info.activated);
        CHECK(info.lifecycleState == PluginLifecycleState::Failed);
        manager.unloadAll();
        CHECK(manager.getPluginCount() == 0);
        CHECK(state.shutdownCalls == 1 && state.destroyCalls == 1);
    }
}

void testFileLoadErrors() {
    PluginManager manager;
    const HRESULT missing = manager.loadPluginFileUtf8("Z:/definitely_missing_plugin.dll");
    CHECK(FAILED(missing));
    CHECK(manager.getLastError().code == PluginErrorCode::InitializationFailed);
    CHECK(!manager.getLastError().ok());
    CHECK(manager.getPluginCount() == 0);
}

} // namespace

int main() {
    testDependencyOrderingAndLifecycle();
    testDependencyFailures();
    testInitializationFailureAndRollback();
    testServiceGatingAndEvents();
    testPermissionTiersAndLoadOrder();
    testPermissionTierServiceGating();
    testUnloadValidationAndLifetime();
    testVersionCompatibilityAndCrashDiagnostics();
    testFileLoadErrors();
    std::printf("PluginRuntimeCheck: %d passed, %d failed\n", gPassed, gFailed);
    return gFailed == 0 ? 0 : 1;
}
