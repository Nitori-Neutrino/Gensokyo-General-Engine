#include "interface/Camera.h"
#include "interface/IBitmap.h"
#include "interface/IDEnumerator.h"
#include "interface/IDestroyable.h"
#include "interface/IDrawable.h"
#include "interface/IG2Plugin.h"
#include "interface/IUpdatable.h"
#include "interface/UUID.h"
#include "data/BitmapData.h"
#include "graphic/image/PngBitmap.h"
#include "object/Basic.h"
#include "object/Camera2D.h"

// 公共接口头不得传递包含第三方库头文件（UUID.h 等必须保持隔离）。
#if defined(STDUUID_H) || defined(GSL_GSL_H) || defined(GSL_SPAN_H) || defined(STB_VORBIS_INCLUDE_STB_VORBIS_H)
#error "third-party header leaked into public engine interface headers"
#endif

#include <cassert>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <iostream>
#include <limits>
#include <memory>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <vector>

using G2E::Basic;
using G2E::Camera;
using G2E::Camera2D;
using G2E::CameraViewport;
using G2E::checkPluginCompatibility;
using G2E::DrawContext;
using G2E::G2PluginInstance;
using G2E::IDrawable;
using G2E::IFixedUpdatable;
using G2E::IUpdatable;
using G2E::IVariableUpdatable;
using G2E::PluginLifecycleState;
using G2E::UpdateContext;
using G2E::UpdateKind;
using G2E::hasCapability;
using G2E::ICamera;
using G2E::IDestroyable;
using G2E::IDEnumerator;
using G2E::IBitmap;
using G2E::isValidPluginDescriptor;
using G2E::kPluginAbiVersion;
using G2E::kPluginAbiVersionCom;
using G2E::kPluginAbiVersionLegacy;
using G2E::makePluginError;
using G2E::PluginCapability;
using G2E::PluginCompatibility;
using G2E::PluginDependency;
using G2E::PluginDescriptor;
using G2E::PluginEngineRequirement;
using G2E::PluginErrorCode;
using G2E::PluginErrorStatus;
using G2E::PluginHostInfo;
using G2E::PluginPermissionLevel;
using G2E::PluginRuntimeKind;
using G2E::PluginVersion;
using G2E::RuntimeId;
using G2E::UUIDGenerator;

struct TestBasic : Basic {};

static_assert(std::is_base_of_v<ICamera, Camera>, "Camera should implement ICamera");
static_assert(std::is_base_of_v<ICamera, Camera2D>, "Camera2D should implement ICamera");
static_assert(!std::is_abstract_v<Camera2D>, "Camera2D must implement ICamera::apply");
static_assert(std::is_base_of_v<G2E::IDestroyable, Camera>, "Camera should remain destroyable");
static_assert(!std::is_same_v<RuntimeId, UUID>, "Runtime ID and persistent UUID must be distinct types");
static_assert(!std::is_same_v<G2E::PersistentId, RuntimeId>, "Persistent ID must be UUID, not RuntimeId");
static_assert(!std::is_abstract_v<G2E::PngBitmap>, "PngBitmap must implement unified IBitmap access");
static_assert(std::is_base_of_v<IBitmap, G2E::PngBitmap>, "PngBitmap must derive IBitmap");
static_assert(!std::is_base_of_v<IUpdatable, ICamera>, "ICamera must stay independent of update interfaces");
static_assert(!std::is_base_of_v<IDestroyable, ICamera>, "ICamera must stay independent of destroy interfaces");
static_assert(!std::is_base_of_v<IDrawable, ICamera>, "ICamera must stay independent of draw interfaces");
static_assert(!std::is_base_of_v<IDrawable, Camera>, "Camera is a render view, not an IDrawable scene object");
static_assert(std::is_base_of_v<IUpdatable, IVariableUpdatable>, "IVariableUpdatable is an IUpdatable alias");
static_assert(std::is_same_v<IVariableUpdatable, IUpdatable>, "IVariableUpdatable must alias IUpdatable");
static_assert(std::is_abstract_v<IUpdatable>);
static_assert(std::is_abstract_v<IFixedUpdatable>);
static_assert(std::is_abstract_v<IDestroyable>);
static_assert(std::is_abstract_v<IDrawable>);
static_assert(std::is_abstract_v<IBitmap>);
static_assert(noexcept(std::declval<IDestroyable&>().destroy()), "IDestroyable::destroy must be noexcept");
static_assert(noexcept(std::declval<IDestroyable&>().destroyIfNeeded()), "destroyIfNeeded must be noexcept");
static_assert(std::is_same_v<decltype(std::declval<IDrawable&>().draw(std::declval<DrawContext&>())), void>);
static_assert(std::is_same_v<decltype(std::declval<IDrawable&>().draw(std::declval<G2E::Render2D&>())), void>);
static_assert(std::is_aggregate_v<DrawContext>, "DrawContext must be an aggregate context");
static_assert(std::is_same_v<decltype(std::declval<DrawContext&>().renderer), G2E::Render2D&>);
static_assert(std::is_same_v<decltype(std::declval<DrawContext&>().interpolationAlpha), float>);
static_assert(std::is_same_v<decltype(std::declval<DrawContext&>().renderDeltaSeconds), double>);
static_assert(std::is_same_v<decltype(std::declval<DrawContext&>().frameIndex), std::uint64_t>);
using BracedDrawContext = decltype(DrawContext{std::declval<G2E::Render2D&>()});
static_assert(std::is_same_v<BracedDrawContext, DrawContext>);
static_assert(static_cast<std::uint32_t>(G2_PLUGIN_STATUS_RUNTIME_FAILURE) ==
              static_cast<std::uint32_t>(PluginErrorCode::RuntimeFailure));
static_assert(G2_PLUGIN_ABI_VERSION == 3u);
static_assert(kPluginAbiVersion == G2_PLUGIN_ABI_VERSION);
static_assert(std::is_standard_layout_v<G2PluginDescriptor>);
static_assert(std::is_standard_layout_v<G2PluginDependency>);
static_assert(std::is_standard_layout_v<G2PluginHostInfo>);
static_assert(std::is_standard_layout_v<G2PluginErrorStatus>);
static_assert(std::is_standard_layout_v<G2PluginAPI>);
static_assert(std::is_standard_layout_v<G2PluginEntry>);
static_assert(std::is_standard_layout_v<G2PluginLoggerService>);
static_assert(std::is_standard_layout_v<G2PluginEventService>);
static_assert(offsetof(G2PluginLoggerService, structSize) == 0);
static_assert(offsetof(G2PluginEventService, structSize) == 0);
static_assert(G2_PLUGIN_SERVICE_ABI_VERSION == 1u);

class TestCamera final : public Camera {
public:
    void destroy() noexcept override {destroyed = true;}
    [[nodiscard]] bool isDestroyed() const noexcept override {return destroyed;}
    void update(float deltaTime) override {
        lastUpdate = deltaTime;
        ++updateCalls;
    }
    void apply(G2E::Renderer&) override {}
    void updateMatrices() override {
        ++matrixSyncCalls;
        if(viewIsDirty) (void)updateViewMatrix();
        if(projectionIsDirty) (void)updateProjectionMatrix();
    }

    bool destroyed = false;
    float lastUpdate = 0.0f;
    int updateCalls = 0;
    int matrixSyncCalls = 0;
    int viewUpdateCalls = 0;
    int projectionUpdateCalls = 0;

protected:
    HRESULT updateViewMatrix() override {
        ++viewUpdateCalls;
        DirectX::XMStoreFloat4x4(&viewMatrix, DirectX::XMMatrixIdentity());
        viewIsDirty = false;
        return S_OK;
    }
    HRESULT updateProjectionMatrix() override {
        ++projectionUpdateCalls;
        DirectX::XMStoreFloat4x4(&projectionMatrix, DirectX::XMMatrixTranslation(1.0f, 2.0f, 3.0f));
        projectionIsDirty = false;
        return S_OK;
    }
};
static_assert(!std::is_abstract_v<TestCamera>);

struct CountingDestroyable final : IDestroyable {
    void destroy() noexcept override {
        if(destroyed) return;
        ++destroyCalls;
        destroyed = true;
    }
    [[nodiscard]] bool isDestroyed() const noexcept override {return destroyed;}
    int destroyCalls = 0;
    bool destroyed = false;
};

struct RecordingUpdatable final : IUpdatable {
    void update(float deltaTime) override {
        lastDelta = deltaTime;
        ++calls;
    }
    float lastDelta = 0.0f;
    int calls = 0;
};

struct RecordingFixedUpdatable final : IFixedUpdatable {
    void fixedUpdate(float fixedDeltaTime) override {
        lastDelta = fixedDeltaTime;
        ++calls;
    }
    float lastDelta = 0.0f;
    int calls = 0;
};

struct FakeBitmap final : IBitmap {
    [[nodiscard]] bool isValid() const noexcept override {return valid;}
    [[nodiscard]] std::uint32_t getWidth() const noexcept override {return width;}
    [[nodiscard]] std::uint32_t getHeight() const noexcept override {return height;}
    [[nodiscard]] G2E::BitmapPixelFormat getFormat() const noexcept override {return format;}
    [[nodiscard]] G2E::BitmapAlphaMode getAlphaMode() const noexcept override {return alphaMode;}
    [[nodiscard]] std::size_t getRowPitch() const noexcept override {return rowPitch;}
    [[nodiscard]] const std::uint8_t* getPixelData(
        std::size_t* outByteSize = nullptr) const noexcept override {
        if(!valid || pixels.empty()) {
            if(outByteSize) *outByteSize = 0;
            return nullptr;
        }
        if(outByteSize) *outByteSize = pixels.size();
        return pixels.data();
    }
    [[nodiscard]] bool convertTo(G2E::BitmapData&) const override {
        ++convertCalls;
        return false;
    }

    bool valid = true;
    std::uint32_t width = 2;
    std::uint32_t height = 2;
    G2E::BitmapPixelFormat format = G2E::BitmapPixelFormat::BGRA8;
    G2E::BitmapAlphaMode alphaMode = G2E::BitmapAlphaMode::Premultiplied;
    std::size_t rowPitch = 8;
    std::vector<std::uint8_t> pixels = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16};
    mutable int convertCalls = 0;
};

struct DrawableProbe final : IDrawable {
    void draw(DrawContext& context) override {
        ++drawCalls;
        lastAlpha = context.interpolationAlpha;
        lastDelta = context.renderDeltaSeconds;
        lastFrame = context.frameIndex;
    }
    int drawCalls = 0;
    float lastAlpha = 0.0f;
    double lastDelta = 0.0;
    std::uint64_t lastFrame = 0;
};
static_assert(!std::is_abstract_v<DrawableProbe>);

struct FakePluginState {
    G2PluginDescriptor descriptor{};
    G2PluginDependency dependencies[2]{};
    std::uint32_t dependencyCount = 0;

    int createCalls = 0;
    int destroyCalls = 0;
    int initializeCalls = 0;
    int shutdownCalls = 0;
    int tickCalls = 0;
    int getDescriptorCalls = 0;
    int getDependencyCountCalls = 0;
    int getDependencyCalls = 0;
    int getErrorCalls = 0;
    int clearErrorCalls = 0;
    int hostInfoCalls = 0;
    int queryServiceCalls = 0;
    int releaseServiceCalls = 0;
    int reportErrorCalls = 0;

    std::int32_t createStatus = G2_PLUGIN_STATUS_OK;
    std::int32_t initializeStatus = G2_PLUGIN_STATUS_OK;
    std::int32_t tickStatus = G2_PLUGIN_STATUS_OK;
    std::int32_t shutdownStatus = G2_PLUGIN_STATUS_OK;
    std::int32_t destroyStatus = G2_PLUGIN_STATUS_OK;
    std::int32_t descriptorStatus = G2_PLUGIN_STATUS_OK;

    bool returnNullDescriptor = false;
    bool returnNullInstance = false;
    bool throwOnGetDescriptor = false;
    bool throwOnCreate = false;
    bool throwOnInitialize = false;
    bool throwOnTick = false;
    bool throwOnShutdown = false;
    bool throwOnDestroy = false;

    bool hasReportedError = false;
    G2PluginErrorStatus reportedError{};

    float lastTickDelta = 0.0f;
    const G2PluginAPI* lastApi = nullptr;
    void* lastHostUserData = nullptr;
};

FakePluginState* gFakePlugin = nullptr;

std::int32_t G2_PLUGIN_CALL fakeGetDescriptor(const G2PluginDescriptor** outDescriptor) {
    FakePluginState& state = *gFakePlugin;
    ++state.getDescriptorCalls;
    if(state.throwOnGetDescriptor) throw std::runtime_error("descriptor threw");
    if(outDescriptor == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
    if(state.descriptorStatus != G2_PLUGIN_STATUS_OK) return state.descriptorStatus;
    if(state.returnNullDescriptor) {
        *outDescriptor = nullptr;
        return G2_PLUGIN_STATUS_OK;
    }
    *outDescriptor = &state.descriptor;
    return G2_PLUGIN_STATUS_OK;
}

std::uint32_t G2_PLUGIN_CALL fakeGetDependencyCount() {
    ++gFakePlugin->getDependencyCountCalls;
    return gFakePlugin->dependencyCount;
}

std::int32_t G2_PLUGIN_CALL fakeGetDependency(
    std::uint32_t index, G2PluginDependency* outDependency) {
    FakePluginState& state = *gFakePlugin;
    ++state.getDependencyCalls;
    if(outDependency == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
    if(index >= state.dependencyCount) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
    *outDependency = state.dependencies[index];
    outDependency->structSize = static_cast<std::uint32_t>(sizeof(G2PluginDependency));
    return G2_PLUGIN_STATUS_OK;
}

std::int32_t G2_PLUGIN_CALL fakeCreate(const G2PluginAPI* api, void** outInstance) {
    FakePluginState& state = *gFakePlugin;
    ++state.createCalls;
    state.lastApi = api;
    state.lastHostUserData = api != nullptr ? api->hostUserData : nullptr;
    if(state.throwOnCreate) throw std::runtime_error("create threw");
    if(state.createStatus != G2_PLUGIN_STATUS_OK) return state.createStatus;
    if(outInstance == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
    *outInstance = state.returnNullInstance ? nullptr : static_cast<void*>(&state);
    return G2_PLUGIN_STATUS_OK;
}

std::int32_t G2_PLUGIN_CALL fakeDestroy(void* instance) {
    FakePluginState& state = *gFakePlugin;
    ++state.destroyCalls;
    (void)instance;
    if(state.throwOnDestroy) throw std::runtime_error("destroy threw");
    return state.destroyStatus;
}

std::int32_t G2_PLUGIN_CALL fakeInitialize(void* instance) {
    FakePluginState& state = *gFakePlugin;
    ++state.initializeCalls;
    (void)instance;
    if(state.throwOnInitialize) throw std::runtime_error("initialize threw");
    return state.initializeStatus;
}

std::int32_t G2_PLUGIN_CALL fakeTick(void* instance, float deltaSeconds) {
    FakePluginState& state = *gFakePlugin;
    ++state.tickCalls;
    state.lastTickDelta = deltaSeconds;
    (void)instance;
    if(state.throwOnTick) throw std::runtime_error("tick threw");
    return state.tickStatus;
}

std::int32_t G2_PLUGIN_CALL fakeShutdown(void* instance) {
    FakePluginState& state = *gFakePlugin;
    ++state.shutdownCalls;
    (void)instance;
    if(state.throwOnShutdown) throw std::runtime_error("shutdown threw");
    return state.shutdownStatus;
}

std::int32_t G2_PLUGIN_CALL fakeGetErrorStatus(
    void* instance, G2PluginErrorStatus* outStatus) {
    FakePluginState& state = *gFakePlugin;
    ++state.getErrorCalls;
    (void)instance;
    if(outStatus == nullptr) return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
    *outStatus = G2PluginErrorStatus{};
    outStatus->structSize = static_cast<std::uint32_t>(sizeof(G2PluginErrorStatus));
    if(state.hasReportedError) {
        *outStatus = state.reportedError;
        outStatus->structSize = static_cast<std::uint32_t>(sizeof(G2PluginErrorStatus));
    }
    return G2_PLUGIN_STATUS_OK;
}

std::int32_t G2_PLUGIN_CALL fakeClearErrorStatus(void* instance) {
    FakePluginState& state = *gFakePlugin;
    ++state.clearErrorCalls;
    (void)instance;
    state.hasReportedError = false;
    return G2_PLUGIN_STATUS_OK;
}

std::int32_t G2_PLUGIN_CALL fakeHostGetHostInfo(
    void* hostUserData, G2PluginHostInfo* outInfo) {
    FakePluginState& state = *gFakePlugin;
    ++state.hostInfoCalls;
    if(hostUserData == nullptr || outInfo == nullptr) {
        return G2_PLUGIN_STATUS_INVALID_ARGUMENT;
    }
    *outInfo = G2PluginHostInfo{};
    outInfo->structSize = static_cast<std::uint32_t>(sizeof(G2PluginHostInfo));
    outInfo->engineVersion = G2PluginVersion{1, 5, 0};
    outInfo->abiVersion = G2_PLUGIN_ABI_VERSION;
    outInfo->maxPermissionLevel = G2_PLUGIN_PERMISSION_GAMEPLAY;
    outInfo->allowedCapabilities = G2_PLUGIN_CAPABILITY_ALL;
    outInfo->reserved = 0;
    return G2_PLUGIN_STATUS_OK;
}

std::int32_t G2_PLUGIN_CALL fakeHostQueryService(
    void* hostUserData, const char* serviceId, std::uint32_t minimumVersion,
    const char* interfaceId, std::uint32_t interfaceVersion, void** outService) {
    (void)hostUserData;
    (void)serviceId;
    (void)minimumVersion;
    (void)interfaceId;
    (void)interfaceVersion;
    ++gFakePlugin->queryServiceCalls;
    if(outService) *outService = nullptr;
    return G2_PLUGIN_STATUS_SERVICE_UNAVAILABLE;
}

void G2_PLUGIN_CALL fakeHostReleaseService(void* hostUserData, void* service) {
    (void)hostUserData;
    (void)service;
    ++gFakePlugin->releaseServiceCalls;
}

std::int32_t G2_PLUGIN_CALL fakeHostReportError(
    void* hostUserData, const char* pluginId, const G2PluginErrorStatus* status) {
    (void)hostUserData;
    (void)pluginId;
    (void)status;
    ++gFakePlugin->reportErrorCalls;
    return G2_PLUGIN_STATUS_OK;
}

G2PluginEntry makeFakeEntry() {
    G2PluginEntry entry{};
    entry.header.structSize = static_cast<std::uint32_t>(sizeof(G2PluginEntry));
    entry.header.abiVersion = G2_PLUGIN_ABI_VERSION;
    entry.getDescriptor = &fakeGetDescriptor;
    entry.getDependencyCount = &fakeGetDependencyCount;
    entry.getDependency = &fakeGetDependency;
    entry.create = &fakeCreate;
    entry.destroy = &fakeDestroy;
    entry.initialize = &fakeInitialize;
    entry.tick = &fakeTick;
    entry.shutdown = &fakeShutdown;
    entry.getErrorStatus = &fakeGetErrorStatus;
    entry.clearErrorStatus = &fakeClearErrorStatus;
    return entry;
}

G2PluginAPI makeFakeApi(void* hostUserData) {
    G2PluginAPI api{};
    api.header.structSize = static_cast<std::uint32_t>(sizeof(G2PluginAPI));
    api.header.abiVersion = G2_PLUGIN_ABI_VERSION;
    api.hostUserData = hostUserData;
    api.getHostInfo = &fakeHostGetHostInfo;
    api.queryService = &fakeHostQueryService;
    api.releaseService = &fakeHostReleaseService;
    api.reportError = &fakeHostReportError;
    return api;
}

void resetFakePluginState(FakePluginState& state) {
    state = FakePluginState{};
    gFakePlugin = &state;
    state.descriptor.structSize = static_cast<std::uint32_t>(sizeof(G2PluginDescriptor));
    state.descriptor.id = "g2e.test.native";
    state.descriptor.displayName = "Native Test Plugin";
    state.descriptor.pluginVersion = G2PluginVersion{1, 0, 0};
    state.descriptor.abiVersion = G2_PLUGIN_ABI_VERSION;
    state.descriptor.engineRequirement.minimum = G2PluginVersion{1, 0, 0};
    state.descriptor.engineRequirement.maximum = G2PluginVersion{2, 0, 0};
    state.descriptor.engineRequirement.hasMaximum = 1;
    state.descriptor.capabilities =
        G2_PLUGIN_CAPABILITY_GAMEPLAY | G2_PLUGIN_CAPABILITY_ASSET_READ;
    state.descriptor.permissionLevel = G2_PLUGIN_PERMISSION_SANDBOXED;
    state.descriptor.runtimeKind = G2_PLUGIN_RUNTIME_NATIVE;
    state.descriptor.reserved = 0;

    state.dependencies[0].structSize = static_cast<std::uint32_t>(sizeof(G2PluginDependency));
    state.dependencies[0].id = "g2e.core";
    state.dependencies[0].minimumVersion = G2PluginVersion{1, 0, 0};
    state.dependencies[0].isOptional = 0;
    state.dependencies[0].reserved = 0;
    state.dependencies[1].structSize = static_cast<std::uint32_t>(sizeof(G2PluginDependency));
    state.dependencies[1].id = "g2e.optional";
    state.dependencies[1].minimumVersion = G2PluginVersion{0, 5, 0};
    state.dependencies[1].isOptional = 1;
    state.dependencies[1].reserved = 0;
    state.dependencyCount = 2;
}

PluginHostInfo makeTestHostInfo() {
    PluginHostInfo host{};
    host.engineVersion = PluginVersion{1, 5, 0};
    host.abiVersion = kPluginAbiVersion;
    host.maxPermissionLevel = PluginPermissionLevel::Gameplay;
    host.allowedCapabilities = PluginCapability::All;
    return host;
}

int main() {
    // ------------------------------------------------------------ 标识语义
    {
        IDEnumerator ids;
        const RuntimeId first = ids.Next();
        const RuntimeId second = ids.Next();
        assert(first != G2E::kInvalidRuntimeId);
        assert(second != G2E::kInvalidRuntimeId);
        assert(second > first);

        const G2E::UUID uuidA = UUIDGenerator::Generate();
        const G2E::UUID uuidB = UUIDGenerator::Generate();
        assert(!UUIDGenerator::isNull(uuidA));
        assert(!UUIDGenerator::isNull(uuidB));
        assert(uuidA != uuidB);
        const std::string text = UUIDGenerator::toString(uuidA);
        assert(text.size() == 36);
        const auto parsed = UUIDGenerator::fromString(text);
        assert(parsed.has_value() && *parsed == uuidA);
        assert(std::hash<G2E::UUID>{}(uuidA) == std::hash<G2E::UUID>{}(*parsed));

        TestBasic a;
        TestBasic b;
        assert(a.getRuntimeID() != 0);
        assert(b.getRuntimeID() != 0);
        assert(a.getRuntimeID() != b.getRuntimeID());
        assert(!UUIDGenerator::isNull(a.getID()));
        assert(!UUIDGenerator::isNull(b.getID()));
        assert(a.getID() != b.getID());
    }

    // ------------------------------------------------------------ Plugin 元数据
    {
        PluginVersion v1{1, 2, 3};
        PluginVersion v2{1, 2, 4};
        PluginVersion v3{2, 0, 0};
        PluginVersion zero{};
        assert(v1.isValid() && v2.isValid() && v3.isValid());
        assert(!zero.isValid());
        assert(v1 < v2 && v2 < v3 && v1 != v2 && v1 == v1);
        assert(v2 >= v1 && v1 <= v2 && v3 > v2);

        PluginEngineRequirement requirement{};
        requirement.minimum = PluginVersion{1, 0, 0};
        requirement.maximum = PluginVersion{2, 0, 0};
        requirement.hasMaximum = true;
        assert((requirement.allows(PluginVersion{1, 0, 0})));
        assert((requirement.allows(PluginVersion{1, 9, 9})));
        assert((requirement.allows(PluginVersion{2, 0, 0})));
        assert((!requirement.allows(PluginVersion{0, 9, 9})));
        assert((!requirement.allows(PluginVersion{2, 0, 1})));

        const PluginCapability capabilities = PluginCapability::Gameplay | PluginCapability::AssetRead;
        assert(hasCapability(capabilities, PluginCapability::Gameplay));
        assert(hasCapability(capabilities, PluginCapability::AssetRead));
        assert(!hasCapability(capabilities, PluginCapability::Rendering));

        PluginDescriptor descriptor{};
        descriptor.id = "g2e.test.mod";
        descriptor.displayName = "Test Mod";
        descriptor.pluginVersion = PluginVersion{1, 0, 0};
        descriptor.abiVersion = kPluginAbiVersion;
        descriptor.engineRequirement.minimum = PluginVersion{1, 0, 0};
        descriptor.capabilities = capabilities;
        descriptor.permissionLevel = PluginPermissionLevel::Sandboxed;
        descriptor.runtimeKind = PluginRuntimeKind::Native;
        assert(isValidPluginDescriptor(descriptor));

        PluginHostInfo host{};
        host.engineVersion = PluginVersion{1, 5, 0};
        host.abiVersion = kPluginAbiVersion;
        host.maxPermissionLevel = PluginPermissionLevel::Gameplay;
        assert(checkPluginCompatibility(descriptor, host) == PluginCompatibility::Compatible);

        descriptor.abiVersion = kPluginAbiVersion + 1;
        assert(checkPluginCompatibility(descriptor, host) == PluginCompatibility::AbiMismatch);
        descriptor.abiVersion = kPluginAbiVersion;

        host.engineVersion = PluginVersion{0, 9, 0};
        assert(checkPluginCompatibility(descriptor, host) == PluginCompatibility::EngineVersionUnsupported);
        host.engineVersion = PluginVersion{1, 5, 0};

        descriptor.permissionLevel = PluginPermissionLevel::Trusted;
        assert(checkPluginCompatibility(descriptor, host) == PluginCompatibility::PermissionUnsupported);
        descriptor.permissionLevel = PluginPermissionLevel::Sandboxed;

        descriptor.id = "";
        assert(checkPluginCompatibility(descriptor, host) == PluginCompatibility::InvalidDescriptor);
        descriptor.id = "g2e.test.mod";

        const PluginDependency dependency{"g2e.core", PluginVersion{1, 0, 0}, false};
        assert(!dependency.optional);
        const PluginVersion expectedMinimum{1, 0, 0};
        assert(dependency.minimumVersion == expectedMinimum);

        const PluginErrorStatus ok = makePluginError(PluginErrorCode::None, S_OK);
        assert(ok.ok());
        const PluginErrorStatus failed = makePluginError(PluginErrorCode::InitializationFailed, E_FAIL, "init failed");
        assert(!failed.ok());
        assert(failed.code == PluginErrorCode::InitializationFailed);
        assert(failed.hr == E_FAIL);
        assert(failed.message != nullptr && std::string(failed.message) == "init failed");
    }

    // ------------------------------------------------------------ 接口抽象性
    {
        static_assert(std::is_abstract_v<G2E::IUpdatable>);
        static_assert(std::is_abstract_v<G2E::IDestroyable>);
        static_assert(std::is_abstract_v<G2E::IDrawable>);
        static_assert(std::is_abstract_v<Camera>);
    }

    // ------------------------------------------------------------ IDEnumerator 回收/耗尽规则
    {
        static_assert(!IDEnumerator::kRecyclesIds, "Runtime IDs must never be recycled");
        static_assert(!IDEnumerator::kReusesIds, "Runtime IDs must never be reused");
        static_assert(IDEnumerator::kFirstRuntimeId == 1u);
        IDEnumerator ids;
        assert(ids.peekNext() == 1u);
        assert(!ids.isExhausted());
        assert(ids.getAllocatedCount() == 0u);
        assert(ids.Next() == 1u);
        assert(ids.Next() == 2u);
        assert(ids.peekNext() == 3u);
        assert(ids.getAllocatedCount() == 2u);
        assert(!ids.isExhausted());

        const RuntimeId maxId = (std::numeric_limits<RuntimeId>::max)();
        IDEnumerator nearMax(maxId - 1u);
        assert(nearMax.Next() == maxId - 1u);
        assert(nearMax.peekNext() == maxId);
        assert(!nearMax.isExhausted());
        assert(nearMax.Next() == maxId);
        assert(nearMax.isExhausted());
        assert(nearMax.peekNext() == G2E::kInvalidRuntimeId);
        assert(nearMax.getAllocatedCount() == 2u);
        assert(nearMax.Next() == G2E::kInvalidRuntimeId);
        assert(nearMax.Next() == G2E::kInvalidRuntimeId);
        assert(nearMax.getAllocatedCount() == 2u);

        IDEnumerator exhausted(0);
        assert(exhausted.isExhausted());
        assert(exhausted.Next() == G2E::kInvalidRuntimeId);
        assert(exhausted.getAllocatedCount() == 0u);

        IDEnumerator startAt(42u);
        assert(startAt.Next() == 42u);
        assert(startAt.peekNext() == 43u);
    }

    // ------------------------------------------------------------ UUID v4 / 序列化一致性
    {
        const G2E::UUID generated = UUIDGenerator::Generate();
        assert(!generated.isNil());
        assert(generated.version() == 4u);
        assert(generated.hasRfc4122Variant());
        assert(generated.isVersion4());
        assert(!UUIDGenerator::isNull(generated));

        const std::string canonical = UUIDGenerator::toString(generated);
        assert(canonical.size() == 36u);
        assert(canonical[8] == '-' && canonical[13] == '-' &&
               canonical[18] == '-' && canonical[23] == '-');
        for(const char c : canonical) {
            assert(c == '-' || (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f'));
        }

        G2E::UUID parsedOut{};
        assert(UUIDGenerator::tryParse(canonical, parsedOut));
        assert(parsedOut == generated);
        const auto parsedFromString = UUIDGenerator::fromString(canonical);
        assert(parsedFromString.has_value() && *parsedFromString == generated);
        assert(std::hash<G2E::UUID>{}(generated) == std::hash<G2E::UUID>{}(*parsedFromString));

        std::string upper = canonical;
        for(char& c : upper) {
            if(c >= 'a' && c <= 'f') c = static_cast<char>(c - 'a' + 'A');
        }
        const auto parsedUpper = UUIDGenerator::fromString(upper);
        assert(parsedUpper.has_value() && *parsedUpper == generated);
        const auto parsedBraced = UUIDGenerator::fromString("{" + canonical + "}");
        assert(parsedBraced.has_value() && *parsedBraced == generated);

        const std::string noHyphens =
            canonical.substr(0, 8) + canonical.substr(9, 4) +
            canonical.substr(14, 4) + canonical.substr(19, 4) +
            canonical.substr(24, 12);
        const std::vector<std::string> invalidInputs = {
            "", "not-a-uuid", noHyphens, "urn:uuid:" + canonical,
            " " + canonical, canonical + " ", "{" + canonical,
            canonical.substr(0, 35), canonical + "0",
            "00000000-0000-0000-0000-00000000000g",
            "00000000_0000-0000-0000-000000000000"
        };
        const G2E::UUID sentinel = generated;
        for(const auto& input : invalidInputs) {
            assert(!UUIDGenerator::fromString(input).has_value());
            G2E::UUID out = sentinel;
            assert(!UUIDGenerator::tryParse(input, out));
            assert(out == sentinel);
        }

        G2E::UUID known{};
        for(std::size_t i = 0; i < 16u; ++i) {
            known.bytes[i] = static_cast<std::uint8_t>(i + 1u);
        }
        assert(UUIDGenerator::toString(known) == "01020304-0506-0708-090a-0b0c0d0e0f10");
        const auto knownBytes = UUIDGenerator::toBytes(known);
        assert(knownBytes == known.bytes);
        const auto fromBytes = UUIDGenerator::fromBytes(knownBytes.data(), knownBytes.size());
        assert(fromBytes.has_value() && *fromBytes == known);
        assert(!UUIDGenerator::fromBytes(knownBytes.data(), 15u).has_value());
        assert(!UUIDGenerator::fromBytes(knownBytes.data(), 17u).has_value());
        assert(!UUIDGenerator::fromBytes(nullptr, 16u).has_value());

        const G2E::UUID nil = G2E::UUID::nil();
        assert(nil.isNil() && nil.is_nil());
        assert(UUIDGenerator::isNull(nil));
        assert(nil.version() == 0u);
        assert(!nil.hasRfc4122Variant());
        assert(!nil.isVersion4());
        assert(UUIDGenerator::toString(nil) == "00000000-0000-0000-0000-000000000000");
        const auto nilParsed = UUIDGenerator::fromString(UUIDGenerator::toString(nil));
        assert(nilParsed.has_value() && nilParsed->isNil());
        const auto zeroBytes = UUIDGenerator::toBytes(nil);
        for(const auto byte : zeroBytes) assert(byte == 0u);
        const auto nilFromBytes = UUIDGenerator::fromBytes(zeroBytes.data(), zeroBytes.size());
        assert(nilFromBytes.has_value() && nilFromBytes->isNil());
        assert(std::hash<G2E::UUID>{}(nil) ==
               std::hash<G2E::UUID>{}(*UUIDGenerator::fromString(UUIDGenerator::toString(nil))));
    }

    // ------------------------------------------------------------ IBitmap 统一访问
    {
        FakeBitmap bitmap;
        assert(bitmap.isValid());
        assert(bitmap.getWidth() == 2u && bitmap.getHeight() == 2u);
        assert(bitmap.getFormat() == G2E::BitmapPixelFormat::BGRA8);
        assert(bitmap.getAlphaMode() == G2E::BitmapAlphaMode::Premultiplied);
        assert(bitmap.getRowPitch() == 8u);
        std::size_t byteSize = 0u;
        const std::uint8_t* pixels = bitmap.getPixelData(&byteSize);
        assert(pixels != nullptr && byteSize == 16u);
        assert(pixels[0] == 1u && pixels[15] == 16u);
        assert(bitmap.getPixelData(nullptr) == pixels);

        G2E::BitmapData output;
        assert(!output.isValid());
        assert(!bitmap.copyTo(output));
        assert(bitmap.convertCalls == 1);
        assert(!bitmap.convertTo(output));
        assert(bitmap.convertCalls == 2);

        bitmap.valid = false;
        std::size_t invalidSize = 123u;
        assert(bitmap.getPixelData(&invalidSize) == nullptr);
        assert(invalidSize == 0u);
    }

    // ------------------------------------------------------------ IDestroyable 幂等契约
    {
        CountingDestroyable object;
        assert(object.isAlive());
        assert(!object.isDestroyed());
        assert(object.destroyIfNeeded());
        assert(object.isDestroyed());
        assert(!object.isAlive());
        assert(object.destroyCalls == 1);
        assert(!object.destroyIfNeeded());
        object.destroy();
        assert(object.destroyCalls == 1);
        static_assert(noexcept(object.destroy()));
        static_assert(noexcept(object.destroyIfNeeded()));
    }

    // ------------------------------------------------------------ IUpdatable 固定/可变步长语义
    {
        static_assert(static_cast<std::uint8_t>(UpdateKind::Variable) == 0u);
        static_assert(static_cast<std::uint8_t>(UpdateKind::Fixed) == 1u);

        RecordingUpdatable variable;
        IUpdatable& variableInterface = variable;
        variableInterface.update(0.25f);
        assert(variable.calls == 1 && variable.lastDelta == 0.25f);
        UpdateContext variableContext{};
        variableContext.kind = UpdateKind::Variable;
        variableContext.deltaSeconds = 0.5f;
        variableContext.elapsedSeconds = 2.0;
        variableContext.stepIndex = 7u;
        variableInterface.update(variableContext);
        assert(variable.calls == 2 && variable.lastDelta == 0.5f);

        RecordingFixedUpdatable fixed;
        IFixedUpdatable& fixedInterface = fixed;
        fixedInterface.fixedUpdate(1.0f / 60.0f);
        assert(fixed.calls == 1);
        assert(fixed.lastDelta == 1.0f / 60.0f);
        UpdateContext fixedContext{};
        fixedContext.kind = UpdateKind::Fixed;
        fixedContext.deltaSeconds = 0.02f;
        fixedContext.elapsedSeconds = 1.0;
        fixedContext.stepIndex = 50u;
        fixedInterface.fixedUpdate(fixedContext);
        assert(fixed.calls == 2 && fixed.lastDelta == 0.02f);
    }

    // ------------------------------------------------------------ ICamera / Camera 视图契约
    {
        TestCamera camera;
        ICamera& view = camera;
        const CameraViewport initial = view.getViewport();
        assert(initial.isValid());
        assert(initial.x == 0.0f && initial.y == 0.0f);
        assert(initial.width == 640.0f && initial.height == 480.0f);
        assert(camera.matrixSyncCalls == 0);

        const auto& viewMatrix = view.getViewMatrix();
        const auto& projectionMatrix = view.getProjectionMatrix();
        assert(camera.matrixSyncCalls >= 2);
        assert(camera.viewUpdateCalls == 1);
        assert(camera.projectionUpdateCalls == 1);
        assert(viewMatrix._11 == 1.0f);
        assert(projectionMatrix._41 == 1.0f);

        view.setViewport(10.0f, -20.0f, 1280.0f, 720.0f);
        const CameraViewport updated = view.getViewport();
        assert(updated.isValid());
        assert(updated.x == 10.0f && updated.y == -20.0f);
        assert(updated.width == 1280.0f && updated.height == 720.0f);

        view.setViewport(std::numeric_limits<float>::quiet_NaN(), 0.0f, 100.0f, 100.0f);
        view.setViewport(0.0f, 0.0f, 0.0f, 100.0f);
        view.setViewport(0.0f, 0.0f, 100.0f, -1.0f);
        view.setViewport(std::numeric_limits<float>::infinity(), 0.0f, 100.0f, 100.0f);
        assert(view.getViewport().x == 10.0f);
        assert(view.getViewport().width == 1280.0f);

        CameraViewport invalidViewport{};
        invalidViewport.width = 0.0f;
        assert(!invalidViewport.isValid());
        invalidViewport.width = 10.0f;
        invalidViewport.x = std::numeric_limits<float>::quiet_NaN();
        assert(!invalidViewport.isValid());
        invalidViewport.x = 0.0f;
        invalidViewport.height = std::numeric_limits<float>::infinity();
        assert(!invalidViewport.isValid());

        view.Update(0.125f);
        assert(camera.updateCalls == 1 && camera.lastUpdate == 0.125f);
        IUpdatable& updatable = camera;
        UpdateContext context{};
        context.deltaSeconds = 0.25f;
        updatable.update(context);
        assert(camera.updateCalls == 2 && camera.lastUpdate == 0.25f);

        IDestroyable& destroyable = camera;
        destroyable.destroy();
        assert(camera.isDestroyed());
        assert(!destroyable.destroyIfNeeded());
    }

    // ------------------------------------------------------------ Plugin C ABI 元数据/转换/兼容性
    {
        const PluginVersion version{1, 2, 3};
        const G2PluginVersion abiVersion = G2E::toAbiVersion(version);
        assert(abiVersion.major == 1u && abiVersion.minor == 2u && abiVersion.patch == 3u);
        assert(G2E::fromAbiVersion(abiVersion) == version);

        PluginEngineRequirement requirement{};
        requirement.minimum = PluginVersion{1, 0, 0};
        requirement.maximum = PluginVersion{2, 0, 0};
        requirement.hasMaximum = true;
        const G2PluginEngineRequirement abiRequirement =
            G2E::toAbiEngineRequirement(requirement);
        assert(abiRequirement.hasMaximum == 1u);
        assert(abiRequirement.minimum.major == 1u && abiRequirement.maximum.major == 2u);
        const PluginEngineRequirement requirementBack =
            G2E::fromAbiEngineRequirement(abiRequirement);
        assert(requirementBack.hasMaximum);
        assert(requirementBack.minimum == requirement.minimum);
        assert(requirementBack.maximum == requirement.maximum);

        PluginDescriptor descriptor{};
        descriptor.id = "g2e.test.mod";
        descriptor.displayName = "Test Mod";
        descriptor.pluginVersion = PluginVersion{1, 0, 0};
        descriptor.abiVersion = kPluginAbiVersion;
        descriptor.engineRequirement.minimum = PluginVersion{1, 0, 0};
        descriptor.engineRequirement.maximum = PluginVersion{2, 0, 0};
        descriptor.engineRequirement.hasMaximum = true;
        descriptor.capabilities = PluginCapability::Gameplay | PluginCapability::AssetRead;
        descriptor.permissionLevel = PluginPermissionLevel::Sandboxed;
        descriptor.runtimeKind = PluginRuntimeKind::Native;

        const G2PluginDescriptor abiDescriptor = G2E::toAbiDescriptor(descriptor);
        assert(abiDescriptor.structSize == sizeof(G2PluginDescriptor));
        assert(abiDescriptor.abiVersion == kPluginAbiVersion);
        assert(abiDescriptor.engineRequirement.hasMaximum == 1u);
        assert(G2E::isValidPluginDescriptor(abiDescriptor));
        const PluginDescriptor descriptorBack = G2E::fromAbiDescriptor(abiDescriptor);
        assert(descriptorBack.pluginVersion == descriptor.pluginVersion);
        assert(descriptorBack.engineRequirement.hasMaximum);
        assert(descriptorBack.engineRequirement.maximum == descriptor.engineRequirement.maximum);
        assert(descriptorBack.capabilities == descriptor.capabilities);
        assert(descriptorBack.permissionLevel == descriptor.permissionLevel);
        assert(descriptorBack.runtimeKind == descriptor.runtimeKind);

        G2PluginDescriptor badAbiDescriptor = abiDescriptor;
        badAbiDescriptor.structSize = sizeof(G2PluginDescriptor) - 1u;
        assert(!G2E::isValidPluginDescriptor(badAbiDescriptor));
        badAbiDescriptor = abiDescriptor;
        badAbiDescriptor.id = nullptr;
        assert(!G2E::isValidPluginDescriptor(badAbiDescriptor));
        badAbiDescriptor = abiDescriptor;
        badAbiDescriptor.displayName = "";
        assert(!G2E::isValidPluginDescriptor(badAbiDescriptor));
        badAbiDescriptor = abiDescriptor;
        badAbiDescriptor.capabilities = 1u << 20;
        assert(!G2E::isValidPluginDescriptor(badAbiDescriptor));
        badAbiDescriptor = abiDescriptor;
        badAbiDescriptor.permissionLevel = 99u;
        assert(!G2E::isValidPluginDescriptor(badAbiDescriptor));
        badAbiDescriptor = abiDescriptor;
        badAbiDescriptor.runtimeKind = 99u;
        assert(!G2E::isValidPluginDescriptor(badAbiDescriptor));
        badAbiDescriptor = abiDescriptor;
        badAbiDescriptor.engineRequirement.hasMaximum = 2u;
        assert(!G2E::isValidPluginDescriptor(badAbiDescriptor));
        badAbiDescriptor = abiDescriptor;
        badAbiDescriptor.engineRequirement.hasMaximum = 1u;
        badAbiDescriptor.engineRequirement.minimum = G2PluginVersion{2, 0, 0};
        badAbiDescriptor.engineRequirement.maximum = G2PluginVersion{1, 0, 0};
        assert(!G2E::isValidPluginDescriptor(badAbiDescriptor));

        PluginDescriptor badDescriptor = descriptor;
        badDescriptor.runtimeKind = static_cast<PluginRuntimeKind>(2);
        assert(!isValidPluginDescriptor(badDescriptor));
        badDescriptor = descriptor;
        badDescriptor.capabilities = static_cast<PluginCapability>(1u << 20);
        assert(!isValidPluginDescriptor(badDescriptor));
        badDescriptor = descriptor;
        badDescriptor.capabilities = PluginCapability::All;
        assert(!isValidPluginDescriptor(badDescriptor));
        badDescriptor = descriptor;
        badDescriptor.engineRequirement.hasMaximum = true;
        badDescriptor.engineRequirement.minimum = PluginVersion{2, 0, 0};
        badDescriptor.engineRequirement.maximum = PluginVersion{1, 0, 0};
        assert(!isValidPluginDescriptor(badDescriptor));

        PluginHostInfo host = makeTestHostInfo();
        assert(host.allowedCapabilities == PluginCapability::All);
        assert(checkPluginCompatibility(descriptor, host) == PluginCompatibility::Compatible);
        PluginHostInfo restrictedHost = host;
        restrictedHost.allowedCapabilities = PluginCapability::Gameplay;
        assert(checkPluginCompatibility(descriptor, restrictedHost) ==
               PluginCompatibility::CapabilityUnsupported);
        restrictedHost = host;
        restrictedHost.abiVersion = kPluginAbiVersion + 1u;
        assert(checkPluginCompatibility(descriptor, restrictedHost) ==
               PluginCompatibility::AbiMismatch);
        restrictedHost = host;
        restrictedHost.maxPermissionLevel = static_cast<PluginPermissionLevel>(42);
        assert(checkPluginCompatibility(descriptor, restrictedHost) ==
               PluginCompatibility::PermissionUnsupported);

        const G2PluginHostInfo abiHost = G2E::toAbiHostInfo(host);
        assert(abiHost.structSize == sizeof(G2PluginHostInfo));
        assert(abiHost.abiVersion == host.abiVersion);
        assert(abiHost.allowedCapabilities == G2_PLUGIN_CAPABILITY_ALL);
        const PluginHostInfo hostBack = G2E::fromAbiHostInfo(abiHost);
        assert(hostBack.engineVersion == host.engineVersion);
        assert(hostBack.maxPermissionLevel == host.maxPermissionLevel);
        assert(hostBack.allowedCapabilities == host.allowedCapabilities);

        const PluginDependency dependency{"g2e.core", PluginVersion{1, 0, 0}, true};
        const G2PluginDependency abiDependency = G2E::toAbiDependency(dependency);
        assert(abiDependency.structSize == sizeof(G2PluginDependency));
        assert(abiDependency.isOptional == 1u);
        const PluginDependency dependencyBack = G2E::fromAbiDependency(abiDependency);
        assert(dependencyBack.id != nullptr && std::string(dependencyBack.id) == "g2e.core");
        assert(dependencyBack.optional);
        assert(dependencyBack.minimumVersion == dependency.minimumVersion);

        const PluginErrorStatus errorStatus =
            makePluginError(PluginErrorCode::InitializationFailed, E_FAIL, "boom");
        const G2PluginErrorStatus abiErrorStatus = G2E::toAbiErrorStatus(errorStatus);
        assert(abiErrorStatus.structSize == sizeof(G2PluginErrorStatus));
        assert(abiErrorStatus.code ==
               static_cast<std::int32_t>(G2_PLUGIN_STATUS_INITIALIZATION_FAILED));
        assert(abiErrorStatus.result == static_cast<std::int32_t>(E_FAIL));
        const PluginErrorStatus errorStatusBack = G2E::fromAbiErrorStatus(abiErrorStatus);
        assert(errorStatusBack.code == errorStatus.code);
        assert(errorStatusBack.hr == errorStatus.hr);
        assert(errorStatusBack.message == errorStatus.message);

        assert(G2E::pluginErrorCodeFromAbiStatus(G2_PLUGIN_STATUS_OK) ==
               PluginErrorCode::None);
        assert(G2E::pluginErrorCodeFromAbiStatus(G2_PLUGIN_STATUS_RUNTIME_FAILURE) ==
               PluginErrorCode::RuntimeFailure);
        assert(G2E::pluginErrorCodeFromAbiStatus(999) == PluginErrorCode::RuntimeFailure);
        assert(G2E::pluginErrorCodeFromCompatibility(PluginCompatibility::PermissionUnsupported) ==
               PluginErrorCode::PermissionDenied);
        assert(G2E::pluginErrorCodeFromCompatibility(PluginCompatibility::CapabilityUnsupported) ==
               PluginErrorCode::CapabilityDenied);

        assert(G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Unloaded, PluginLifecycleState::Loaded));
        assert(G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Unloaded, PluginLifecycleState::Failed));
        assert(!G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Unloaded, PluginLifecycleState::Initialized));
        assert(G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Loaded, PluginLifecycleState::Initialized));
        assert(!G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Loaded, PluginLifecycleState::Running));
        assert(G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Initialized, PluginLifecycleState::Running));
        assert(G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Running, PluginLifecycleState::Shutdown));
        assert(G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Shutdown, PluginLifecycleState::Unloaded));
        assert(G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Failed, PluginLifecycleState::Unloaded));
        assert(!G2E::canTransitionPluginLifecycle(
            PluginLifecycleState::Shutdown, PluginLifecycleState::Running));

        FakePluginState state;
        resetFakePluginState(state);
        G2PluginEntry entry = makeFakeEntry();
        G2PluginAPI api = makeFakeApi(&state);
        assert(G2E::isG2PluginEntryCompatible(&entry));
        assert(G2E::isG2PluginApiCompatible(&api));
        assert(!G2E::isG2PluginEntryCompatible(nullptr));
        assert(!G2E::isG2PluginApiCompatible(nullptr));
        G2PluginEntry badEntry = entry;
        badEntry.header.abiVersion = kPluginAbiVersionLegacy;
        assert(!G2E::isG2PluginEntryCompatible(&badEntry));
        badEntry = entry;
        badEntry.header.structSize = 4u;
        assert(!G2E::isG2PluginEntryCompatible(&badEntry));
        badEntry = entry;
        badEntry.create = nullptr;
        assert(!G2E::isG2PluginEntryCompatible(&badEntry));
        badEntry = entry;
        badEntry.tick = nullptr;
        assert(G2E::isG2PluginEntryCompatible(&badEntry)); // tick 可空
        badEntry = entry;
        badEntry.getDependency = nullptr;
        assert(!G2E::isG2PluginEntryCompatible(&badEntry)); // 依赖回调必须成对
        badEntry = entry;
        badEntry.getDependency = nullptr;
        badEntry.getDependencyCount = nullptr;
        assert(G2E::isG2PluginEntryCompatible(&badEntry)); // 都为空表示无依赖
        G2PluginAPI badApi = api;
        badApi.header.abiVersion = kPluginAbiVersionLegacy;
        assert(!G2E::isG2PluginApiCompatible(&badApi));
        badApi = api;
        badApi.header.structSize = 4u;
        assert(!G2E::isG2PluginApiCompatible(&badApi));
        badApi = api;
        badApi.reportError = nullptr;
        assert(!G2E::isG2PluginApiCompatible(&badApi));

        G2PluginHostInfo hostInfoOut{};
        assert(api.getHostInfo(api.hostUserData, &hostInfoOut) == G2_PLUGIN_STATUS_OK);
        assert(hostInfoOut.abiVersion == G2_PLUGIN_ABI_VERSION);
        assert(state.hostInfoCalls == 1);
        void* service = reinterpret_cast<void*>(0x1);
        assert(api.queryService(api.hostUserData, "svc", 1u, "iface", 1u, &service) ==
               G2_PLUGIN_STATUS_SERVICE_UNAVAILABLE);
        assert(service == nullptr && state.queryServiceCalls == 1);
        api.releaseService(api.hostUserData, nullptr);
        assert(state.releaseServiceCalls == 1);
        G2PluginErrorStatus reported{};
        reported.structSize = static_cast<std::uint32_t>(sizeof(reported));
        assert(api.reportError(api.hostUserData, "g2e.test.mod", &reported) ==
               G2_PLUGIN_STATUS_OK);
        assert(state.reportErrorCalls == 1);
    }

    // ------------------------------------------------------------ G2PluginInstance 完整生命周期
    {
        FakePluginState state;
        resetFakePluginState(state);
        G2PluginEntry entry = makeFakeEntry();
        int hostToken = 0;
        G2PluginAPI api = makeFakeApi(&hostToken);
        const PluginHostInfo host = makeTestHostInfo();
        {
            G2PluginInstance plugin;
            assert(plugin.getState() == PluginLifecycleState::Unloaded);
            assert(plugin.initialize() == PluginErrorCode::NotInitialized);
            assert(plugin.getErrorStatus().code == PluginErrorCode::NotInitialized);
            assert(plugin.tick(0.016f) == PluginErrorCode::NotInitialized);
            assert(!plugin.getErrorStatus().ok());
            assert(plugin.getDependencyCount() == 0u);
            PluginDependency dependency{};
            assert(!plugin.getDependency(0u, dependency));
            plugin.clearErrorStatus();
            assert(plugin.getErrorStatus().ok());
            assert(plugin.getEntry() == nullptr && plugin.getApi() == nullptr);
            assert(plugin.getInstance() == nullptr);

            assert(plugin.bind(&entry, &api, host) == PluginErrorCode::None);
            assert(plugin.getState() == PluginLifecycleState::Loaded);
            assert(state.createCalls == 1);
            assert(state.lastApi == &api);
            assert(state.lastHostUserData == &hostToken);
            assert(plugin.getInstance() == &state);
            assert(plugin.getEntry() == &entry);
            assert(plugin.getApi() == &api);
            assert((plugin.getDescriptor().pluginVersion == PluginVersion{1, 0, 0}));
            assert(plugin.getDescriptor().capabilities ==
                   (PluginCapability::Gameplay | PluginCapability::AssetRead));
            assert(plugin.getHostInfo().engineVersion == host.engineVersion);
            assert(plugin.getDependencyCount() == 2u);
            assert(state.getDependencyCountCalls == 1);
            dependency = {};
            assert(plugin.getDependency(0u, dependency));
            assert(dependency.id != nullptr && std::string(dependency.id) == "g2e.core");
            assert((dependency.minimumVersion == PluginVersion{1, 0, 0}));
            assert(!dependency.optional);
            assert(plugin.getDependency(1u, dependency));
            assert(dependency.optional);
            assert((dependency.minimumVersion == PluginVersion{0, 5, 0}));
            dependency.id = "stale";
            dependency.optional = false;
            assert(!plugin.getDependency(2u, dependency));
            assert(dependency.id == nullptr && !dependency.optional);

            // 已绑定后拒绝重复 bind，且不改变既有状态
            assert(plugin.bind(&entry, &api, host) == PluginErrorCode::AlreadyInitialized);
            assert(plugin.getState() == PluginLifecycleState::Loaded);
            assert(!plugin.getErrorStatus().ok());
            plugin.clearErrorStatus();
            assert(state.clearErrorCalls == 1);
            assert(plugin.getErrorStatus().ok());

            assert(plugin.initialize() == PluginErrorCode::None);
            assert(plugin.getState() == PluginLifecycleState::Initialized);
            assert(state.initializeCalls == 1);
            assert(plugin.initialize() == PluginErrorCode::AlreadyInitialized);
            assert(plugin.getState() == PluginLifecycleState::Initialized);
            assert(!plugin.getErrorStatus().ok());
            plugin.clearErrorStatus();

            assert(plugin.tick(0.016f) == PluginErrorCode::None);
            assert(plugin.getState() == PluginLifecycleState::Running);
            assert(state.tickCalls == 1);
            assert(state.lastTickDelta == 0.016f);
            assert(plugin.tick(-1.0f) == PluginErrorCode::InvalidArgument);
            assert(plugin.getState() == PluginLifecycleState::Running);
            assert(!plugin.getErrorStatus().ok());
            assert(plugin.tick(std::numeric_limits<float>::quiet_NaN()) ==
                   PluginErrorCode::InvalidArgument);
            assert(plugin.tick(0.016f) == PluginErrorCode::None);
            assert(plugin.getErrorStatus().ok());

            state.tickStatus = G2_PLUGIN_STATUS_RUNTIME_FAILURE;
            state.hasReportedError = true;
            G2PluginErrorStatus reported{};
            reported.structSize = static_cast<std::uint32_t>(sizeof(reported));
            reported.code = G2_PLUGIN_STATUS_RUNTIME_FAILURE;
            reported.result = static_cast<std::int32_t>(E_FAIL);
            reported.message = "tick exploded";
            state.reportedError = reported;

            assert(plugin.tick(0.016f) == PluginErrorCode::RuntimeFailure);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            const PluginErrorStatus error = plugin.getErrorStatus();
            assert(!error.ok());
            assert(error.code == PluginErrorCode::RuntimeFailure);
            assert(error.message != nullptr && std::string(error.message) == "tick exploded");

            const int shutdownBefore = state.shutdownCalls;
            plugin.shutdown();
            assert(plugin.getState() == PluginLifecycleState::Shutdown);
            assert(state.shutdownCalls == shutdownBefore + 1);
            plugin.shutdown();
            assert(state.shutdownCalls == shutdownBefore + 1);
            plugin.destroy();
            assert(plugin.getState() == PluginLifecycleState::Unloaded);
            assert(state.destroyCalls == 1);
            assert(plugin.getEntry() == nullptr && plugin.getApi() == nullptr &&
                   plugin.getInstance() == nullptr);
            assert(plugin.getErrorStatus().ok());
            assert(plugin.getDependencyCount() == 0u);
            plugin.destroy();
            assert(state.destroyCalls == 1);
        }
        assert(state.shutdownCalls == 1);
        assert(state.destroyCalls == 1);
    }

    // ------------------------------------------------------------ G2PluginInstance 无 tick / 析构清理
    {
        FakePluginState state;
        resetFakePluginState(state);
        G2PluginEntry entry = makeFakeEntry();
        entry.tick = nullptr;
        G2PluginAPI api = makeFakeApi(&state);
        const PluginHostInfo host = makeTestHostInfo();
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&entry, &api, host) == PluginErrorCode::None);
            assert(plugin.initialize() == PluginErrorCode::None);
            assert(plugin.getState() == PluginLifecycleState::Initialized);
            assert(plugin.tick(0.016f) == PluginErrorCode::None);
            assert(plugin.getState() == PluginLifecycleState::Initialized);
            assert(state.tickCalls == 0);
            assert(plugin.getErrorStatus().ok());
        }
        assert(state.shutdownCalls == 1);
        assert(state.destroyCalls == 1);
    }

    // ------------------------------------------------------------ G2PluginInstance bind/初始化失败路径
    {
        FakePluginState state;
        G2PluginEntry validEntry = makeFakeEntry();
        G2PluginAPI validApi = makeFakeApi(&state);
        const PluginHostInfo host = makeTestHostInfo();

        auto tryBindFailure = [&](const G2PluginEntry* entry, const G2PluginAPI* api,
                                  const PluginHostInfo& hostInfo,
                                  PluginErrorCode expected) {
            resetFakePluginState(state);
            G2PluginInstance plugin;
            assert(plugin.bind(entry, api, hostInfo) == expected);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            assert(!plugin.getErrorStatus().ok());
            plugin.destroy();
            assert(plugin.getState() == PluginLifecycleState::Unloaded);
            assert(plugin.getErrorStatus().ok());
        };

        tryBindFailure(nullptr, &validApi, host, PluginErrorCode::InvalidArgument);
        tryBindFailure(&validEntry, nullptr, host, PluginErrorCode::InvalidArgument);

        PluginHostInfo badHost = host;
        badHost.abiVersion = kPluginAbiVersion + 1u;
        tryBindFailure(&validEntry, &validApi, badHost, PluginErrorCode::AbiMismatch);

        G2PluginEntry badEntry = validEntry;
        badEntry.header.abiVersion = kPluginAbiVersionCom;
        tryBindFailure(&badEntry, &validApi, host, PluginErrorCode::AbiMismatch);

        badEntry = validEntry;
        badEntry.header.structSize = sizeof(G2PluginEntry) - 1u;
        tryBindFailure(&badEntry, &validApi, host, PluginErrorCode::AbiMismatch);

        G2PluginAPI badApi = validApi;
        badApi.header.abiVersion = kPluginAbiVersionCom;
        tryBindFailure(&validEntry, &badApi, host, PluginErrorCode::AbiMismatch);

        badApi = validApi;
        badApi.header.structSize = sizeof(G2PluginAPI) - 1u;
        tryBindFailure(&validEntry, &badApi, host, PluginErrorCode::AbiMismatch);

        badApi = validApi;
        badApi.reportError = nullptr;
        tryBindFailure(&validEntry, &badApi, host, PluginErrorCode::InvalidArgument);

        badEntry = validEntry;
        badEntry.create = nullptr;
        tryBindFailure(&badEntry, &validApi, host, PluginErrorCode::InvalidArgument);

        badEntry = validEntry;
        badEntry.getDependency = nullptr;
        tryBindFailure(&badEntry, &validApi, host, PluginErrorCode::InvalidArgument);

        resetFakePluginState(state);
        state.descriptor.id = "";
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::InvalidDescriptor);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.returnNullDescriptor = true;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::InvalidDescriptor);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.descriptorStatus = G2_PLUGIN_STATUS_INVALID_DESCRIPTOR;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::InvalidDescriptor);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.throwOnGetDescriptor = true;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::RuntimeFailure);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.descriptor.abiVersion = kPluginAbiVersionCom;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) == PluginErrorCode::AbiMismatch);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.descriptor.engineRequirement.minimum = G2PluginVersion{2, 0, 0};
        state.descriptor.engineRequirement.maximum = G2PluginVersion{3, 0, 0};
        state.descriptor.engineRequirement.hasMaximum = 1;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::EngineVersionUnsupported);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.descriptor.permissionLevel = G2_PLUGIN_PERMISSION_TRUSTED;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::PermissionDenied);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.descriptor.capabilities = G2_PLUGIN_CAPABILITY_RENDERING;
        {
            PluginHostInfo restrictedHost = host;
            restrictedHost.allowedCapabilities = PluginCapability::Gameplay;
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, restrictedHost) ==
                   PluginErrorCode::CapabilityDenied);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.createStatus = G2_PLUGIN_STATUS_INITIALIZATION_FAILED;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::InitializationFailed);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            assert(plugin.getInstance() == nullptr);
            plugin.destroy();
            assert(plugin.getState() == PluginLifecycleState::Unloaded);
        }

        resetFakePluginState(state);
        state.returnNullInstance = true;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::InitializationFailed);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.throwOnCreate = true;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) ==
                   PluginErrorCode::InitializationFailed);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
        }

        resetFakePluginState(state);
        state.initializeStatus = G2_PLUGIN_STATUS_INITIALIZATION_FAILED;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) == PluginErrorCode::None);
            assert(plugin.initialize() == PluginErrorCode::InitializationFailed);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.shutdown();
            assert(plugin.getState() == PluginLifecycleState::Shutdown);
            assert(state.shutdownCalls == 1);
            plugin.destroy();
            assert(state.destroyCalls == 1);
        }

        resetFakePluginState(state);
        state.throwOnInitialize = true;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) == PluginErrorCode::None);
            assert(plugin.initialize() == PluginErrorCode::RuntimeFailure);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
            assert(state.shutdownCalls == 1);
            assert(state.destroyCalls == 1);
        }

        resetFakePluginState(state);
        state.throwOnTick = true;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) == PluginErrorCode::None);
            assert(plugin.initialize() == PluginErrorCode::None);
            assert(plugin.tick(0.016f) == PluginErrorCode::RuntimeFailure);
            assert(plugin.getState() == PluginLifecycleState::Failed);
            plugin.destroy();
            assert(state.shutdownCalls == 1);
            assert(state.destroyCalls == 1);
        }

        resetFakePluginState(state);
        state.throwOnShutdown = true;
        state.throwOnDestroy = true;
        {
            G2PluginInstance plugin;
            assert(plugin.bind(&validEntry, &validApi, host) == PluginErrorCode::None);
            assert(plugin.initialize() == PluginErrorCode::None);
            plugin.shutdown();
            assert(plugin.getState() == PluginLifecycleState::Shutdown);
            assert(state.shutdownCalls == 1);
            const PluginErrorStatus error = plugin.getErrorStatus();
            assert(!error.ok());
            assert(error.code == PluginErrorCode::ShutdownFailed);
            plugin.destroy();
            assert(plugin.getState() == PluginLifecycleState::Unloaded);
            assert(state.destroyCalls == 1);
            assert(plugin.getErrorStatus().ok());
        }
    }

    std::cout << "InterfaceCoreCheck passed\n";
    return 0;
}
