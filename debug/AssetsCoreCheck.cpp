// gge/core/assets 一揽子独立检查：IAsset 生命周期、Audio/Font/Shader/GpuBuffer 接口、
// Texture 更新策略 / GPU 同步 / UpdateBatch、TextureView 生命周期、TextureAtlas 碎片率。
// 仅依赖头文件 + TextureAtlas.cpp（无 ABI / 图形后端）。
#include "assets/Audio.h"
#include "assets/Font.h"
#include "assets/GpuBuffer.h"
#include "assets/IAsset.h"
#include "assets/IndexBuffer.h"
#include "assets/Shader.h"
#include "assets/Texture.h"
#include "assets/TextureAtlas.h"
#include "assets/TextureView.h"
#include "assets/VertexBuffer.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <limits>
#include <memory>
#include <string>
#include <utility>
#include <vector>

using namespace G2E;

namespace {
class MockAsset : public IAsset {
public:
    AssetLifecycle Life;
    bool valid = false;
    int  releases = 0;

    explicit MockAsset(AssetDomain domain = AssetDomain::Cpu) : Life(domain) {}

    void Release() noexcept override {
        ++releases;
        valid = false;
        Life.markReleased();
    }
    [[nodiscard]] bool isValid() const noexcept override { return valid; }
    [[nodiscard]] AssetKind getAssetKind() const noexcept override { return AssetKind::Texture; }
    [[nodiscard]] AssetState getAssetState() const noexcept override { return Life.getState(); }
    [[nodiscard]] AssetDomain getAssetDomain() const noexcept override { return Life.getDomain(); }
};

// ---------------------------------------------------------------- IAsset / AssetLifecycle
void testAssetLifecycle() {
    AssetLifecycle life(AssetDomain::CpuAndGpu);
    assert(life.getState() == AssetState::Uninitialized);
    assert(life.getDomain() == AssetDomain::CpuAndGpu);
    assert(life.getGeneration() == 0 && life.getTransitionCount() == 0);
    assert(!life.isAlive() && !life.hasCpuData() && life.requiresGpu());

    // 非法迁移保持原状。
    assert(!life.markDirty());
    assert(!life.markDeviceLost());
    assert(life.getState() == AssetState::Uninitialized && life.getTransitionCount() == 0);

    assert(life.markReady());
    assert(life.isReady() && life.isAlive() && life.hasCpuData());
    assert(life.getGeneration() == 1 && life.getTransitionCount() == 1);
    assert(!life.markReady()); // 同状态不算迁移

    assert(life.markDirty());
    assert(life.isDirty() && life.getGeneration() == 1);
    assert(life.markDeviceLost());
    assert(life.isDeviceLost() && !life.isAlive());
    assert(life.hasCpuData()); // CPU 数据在设备丢失后保留
    assert(life.markReady());
    assert(life.isReady() && life.getGeneration() == 2); // 恢复产生新代次

    assert(life.markFailed(-5));
    assert(life.isFailed() && life.getLastError() == -5);
    assert(!life.markDirty());
    assert(life.markReady());
    assert(life.getLastError() == 0 && life.getGeneration() == 3);
    assert(life.markReleased());
    assert(life.isReleased() && !life.isAlive());
    assert(!life.markReleased());
    assert(life.markReady()); // Released -> Ready 允许重建（新代次）
    assert(life.getGeneration() == 4);

    assert(AssetLifecycle::isTransitionAllowed(AssetState::Uninitialized, AssetState::Ready));
    assert(!AssetLifecycle::isTransitionAllowed(AssetState::Uninitialized, AssetState::Dirty));
    assert(!AssetLifecycle::isTransitionAllowed(AssetState::Ready, AssetState::Ready));
    assert(AssetLifecycle::isTransitionAllowed(AssetState::DeviceLost, AssetState::Ready));
    assert(!AssetLifecycle::isTransitionAllowed(AssetState::Released, AssetState::Dirty));
    assert(!AssetLifecycle::isTransitionAllowed(AssetState::Failed, AssetState::Dirty));
    assert(isValidAssetStateValue(static_cast<std::uint8_t>(AssetState::Released)));
    assert(!isValidAssetStateValue(255));
    assert(isValidAssetDomainValue(static_cast<std::uint8_t>(AssetDomain::CpuAndGpu)));
    assert(!isValidAssetDomainValue(255));

    AssetLifecycle cpu(AssetDomain::Cpu);
    assert(!cpu.requiresGpu() && !cpu.hasCpuData());
    cpu.markReady();
    assert(cpu.hasCpuData() && !cpu.requiresGpu());
    AssetLifecycle gpu(AssetDomain::Gpu);
    gpu.markReady();
    assert(gpu.requiresGpu() && !gpu.hasCpuData());
    gpu.reset();
    assert(gpu.getState() == AssetState::Uninitialized && gpu.getDomain() == AssetDomain::Gpu &&
           gpu.getGeneration() == 0 && gpu.getTransitionCount() == 0);

    // IAsset 便捷状态查询与旧式只重写 isValid() 的兼容路径。
    MockAsset asset(AssetDomain::CpuAndGpu);
    IAsset* base = &asset;
    assert(base->getAssetState() == AssetState::Uninitialized);
    assert(asset.Life.markReady());
    asset.valid = true;
    assert(base->isReady() && !base->isDirty() && !base->isDeviceLost() && !base->isReleased());
    assert(base->isGpuBacked() && base->getAssetKind() == AssetKind::Texture);
    assert(asset.Life.markDeviceLost());
    assert(base->isDeviceLost());
    asset.Release();
    assert(base->isReleased() && asset.releases == 1 && !base->isValid());

    class LegacyAsset : public IAsset {
    public:
        void Release() noexcept override { valid = false; }
        [[nodiscard]] bool isValid() const noexcept override { return valid; }
        bool valid = true;
    } legacy;
    assert(legacy.getAssetState() == AssetState::Ready && legacy.isReady());
    legacy.valid = false;
    assert(legacy.getAssetState() == AssetState::Uninitialized);
}

// ---------------------------------------------------------------- Audio 资源 / 播放源关系
class MockAudioAsset : public IAudioAsset {
public:
    std::uint32_t rate = 48000;
    std::uint32_t channels = 2;
    std::uint64_t frames = 48000;

    void Release() noexcept override {
        rate = 0;
        channels = 0;
        frames = 0;
    }
    [[nodiscard]] bool isValid() const noexcept override {
        return frames > 0 && rate > 0 && channels > 0 && hasData;
    }
    [[nodiscard]] std::uint32_t getSampleRate() const noexcept override { return rate; }
    [[nodiscard]] std::uint32_t getChannelCount() const noexcept override { return channels; }
    [[nodiscard]] std::uint64_t getFrameCount() const noexcept override { return frames; }
    [[nodiscard]] double getDurationSeconds() const noexcept override {
        return rate > 0 ? static_cast<double>(frames) / static_cast<double>(rate) : 0.0;
    }
    [[nodiscard]] AudioSampleFormat getSampleFormat() const noexcept override {
        return AudioSampleFormat::Int16;
    }
    [[nodiscard]] std::size_t getDecodedBytes() const noexcept override {
        return static_cast<std::size_t>(frames) * channels * 2u;
    }

    bool hasData = true;
};

class MockAudioSource : public IAudioSource {
public:
    std::shared_ptr<const IAudioAsset> asset;
    AudioSourceState state = AudioSourceState::Stopped;
    AudioPlaybackParams params;

    explicit MockAudioSource(std::shared_ptr<const IAudioAsset> source)
        : asset(std::move(source)) {}

    [[nodiscard]] std::shared_ptr<const IAudioAsset> getAsset() const override { return asset; }
    [[nodiscard]] AudioSourceState getPlaybackState() const noexcept override { return state; }
    [[nodiscard]] AudioPlaybackParams getPlaybackParams() const noexcept override { return params; }
    void play() override { state = AudioSourceState::Playing; }
    void pause() override {
        if(state == AudioSourceState::Playing) state = AudioSourceState::Paused;
    }
    void stop() override {
        state = AudioSourceState::Stopped;
        params.positionSeconds = 0.0;
    }
    void seek(double seconds) override { params.positionSeconds = seconds; }
    void setVolume(float volume) override { params.volume = volume; }
    void setPan(float pan) override { params.pan = pan; }
    void setLoop(bool looped) override { params.loop = looped; }
    void setLoopStart(double seconds) override { params.loopStartSeconds = seconds; }
    [[nodiscard]] double getPositionSeconds() const noexcept override { return params.positionSeconds; }
    [[nodiscard]] double getDurationSeconds() const noexcept override {
        return asset ? asset->getDurationSeconds() : 0.0;
    }
    [[nodiscard]] bool consumeFinished() noexcept override {
        if(state != AudioSourceState::Finished) return false;
        state = AudioSourceState::Stopped;
        return true;
    }
};

void testAudioAssetSourceRelationship() {
    auto asset = std::make_shared<MockAudioAsset>();
    IAudioAsset* audioAsset = asset.get();
    assert(audioAsset->getAssetKind() == AssetKind::Audio);
    assert(audioAsset->getAssetDomain() == AssetDomain::Cpu);
    assert(audioAsset->getAssetState() == AssetState::Ready);
    assert(!audioAsset->isGpuBacked() && audioAsset->isValid());
    assert(audioAsset->getSampleRate() == 48000 && audioAsset->getChannelCount() == 2);
    assert(audioAsset->getFrameCount() == 48000);
    assert(std::fabs(audioAsset->getDurationSeconds() - 1.0) < 1e-12);
    assert(audioAsset->getSampleFormat() == AudioSampleFormat::Int16);
    assert(audioAsset->getDecodedBytes() == 48000u * 2u * 2u);

    // 1 个资源 -> N 个独立播放源；源强引用资源，即使外部 shared_ptr 释放资源仍有效。
    auto first = std::make_unique<MockAudioSource>(asset);
    auto second = std::make_unique<MockAudioSource>(asset);
    assert(first->getAsset().get() == audioAsset);
    assert(second->getAsset().get() == audioAsset);
    // getAsset() 返回临时 shared_ptr：use_count = 外部 asset + 2 sources + 临时引用。
    assert(first->getAsset().use_count() == 4);
    asset.reset();
    assert(first->getAsset().use_count() == 3);
    assert(first->getDurationSeconds() == 1.0);

    first->play();
    second->play();
    first->seek(0.25);
    first->setVolume(0.5f);
    second->setPan(-1.0f);
    first->setLoop(true);
    first->setLoopStart(0.5);
    assert(first->getPlaybackState() == AudioSourceState::Playing);
    assert(second->getPlaybackState() == AudioSourceState::Playing);
    assert(first->getPositionSeconds() == 0.25 && second->getPositionSeconds() == 0.0);
    first->pause();
    assert(first->getPlaybackState() == AudioSourceState::Paused);
    assert(second->getPlaybackState() == AudioSourceState::Playing); // 播放状态互不影响
    const AudioPlaybackParams params = first->getPlaybackParams();
    assert(params.volume == 0.5f && params.loop && params.loopStartSeconds == 0.5 &&
           params.positionSeconds == 0.25);
    assert(second->getPlaybackParams().pan == -1.0f);
    first->state = AudioSourceState::Finished;
    assert(first->consumeFinished());
    assert(first->getPlaybackState() == AudioSourceState::Stopped);
    assert(!first->consumeFinished());
    first->stop();
    second->stop();
    assert(second->getPositionSeconds() == 0.0);

    // 空音频资源：帧数为 0 → isEmpty / 非有效 / 未初始化状态。
    MockAudioAsset empty;
    empty.frames = 0;
    assert(!empty.isValid() && empty.isEmpty());
    assert(empty.getAssetState() == AssetState::Uninitialized);
    assert(empty.getDurationSeconds() == 0.0);
}

// ---------------------------------------------------------------- Font 缓存与句柄
class MockFont : public IFontAsset {
public:
    explicit MockFont(FontDescriptor descriptor) : Descriptor(std::move(descriptor)) {}

    void Release() noexcept override {}
    [[nodiscard]] bool isValid() const noexcept override { return Descriptor.isValid(); }
    [[nodiscard]] const FontDescriptor& getDescriptor() const noexcept override { return Descriptor; }
    [[nodiscard]] FontMetrics getMetrics() const noexcept override {
        const float size = Descriptor.pixelSize;
        return FontMetrics{size * 0.8f, size * 0.2f, size, size * 0.7f, size * 0.5f};
    }
    [[nodiscard]] GlyphMetrics getGlyphMetrics(std::uint32_t codePoint) const noexcept override {
        if(codePoint == 'A') return GlyphMetrics{8.0f, 1.0f, 2.0f, 7.0f, 8.0f};
        return {};
    }

    FontDescriptor Descriptor;
};

void testFontCache() {
    assert(normalizeFontFamily("  Microsoft   YaHei  ") == "microsoft yahei");
    assert(normalizeFontFamily("Arial") == "arial");
    assert(normalizeFontFamily("   ") == "");

    const FontDescriptor desc{"Microsoft YaHei", 16.0f, 700, false};
    const FontDescriptor variant{"  microsoft   yahei ", 16.0f, 700, false};
    assert(desc.isValid() && variant.isValid());
    const auto keyA = FontKey::fromDescriptor(desc);
    const auto keyB = FontKey::fromDescriptor(variant);
    assert(keyA.has_value() && keyB.has_value());
    assert(*keyA == *keyB && keyA->hash() == keyB->hash());
    assert(keyA->pixelSizeMilli == 16000 && keyA->family == "microsoft yahei");

    const FontDescriptor italic{"Microsoft YaHei", 16.0f, 700, true};
    const auto keyItalic = FontKey::fromDescriptor(italic);
    assert(keyItalic.has_value() && *keyItalic != *keyA);
    const FontDescriptor bold{"Microsoft YaHei", 16.0f, 800, false};
    assert(FontKey::fromDescriptor(bold).has_value());
    assert(*FontKey::fromDescriptor(bold) != *keyA);

    // 非法描述符。
    assert(!(FontDescriptor{"", 16.0f, 400, false}.isValid()));
    assert(!(FontDescriptor{"Arial", 0.0f, 400, false}.isValid()));
    assert(!(FontDescriptor{"Arial", -1.0f, 400, false}.isValid()));
    assert(!(FontDescriptor{"Arial", std::numeric_limits<float>::quiet_NaN(), 400, false}.isValid()));
    assert(!(FontDescriptor{"Arial", 16.0f, 0, false}.isValid()));
    assert(!FontKey::fromDescriptor(FontDescriptor{}).has_value());

    const GlyphKey glyphA{65, 16000, 700, false};
    const GlyphKey glyphA2{65, 16000, 700, false};
    const GlyphKey glyphB{66, 16000, 700, false};
    assert(glyphA == glyphA2 && glyphA != glyphB && glyphA.hash() == glyphA2.hash());
    assert(glyphA.hash() != glyphB.hash());

    const auto fontA = std::make_shared<MockFont>(desc);
    assert(fontA->getAssetKind() == AssetKind::Font && fontA->getAssetDomain() == AssetDomain::Cpu);
    assert(fontA->getAssetState() == AssetState::Ready);
    assert(fontA->isBold() && !fontA->isItalic());
    assert(fontA->getLineHeight() == 16.0f);
    assert(fontA->hasGlyph('A') && !fontA->hasGlyph('B'));

    FontCache cache;
    assert(cache.empty() && cache.size() == 0 && cache.getMaxEntries() == 0);
    assert(!cache.add(FontDescriptor{}, fontA).isValid());

    const FontHandle handle = cache.add(desc, fontA);
    assert(handle.isValid() && handle.index != 0 && handle.generation == 1);
    assert(cache.size() == 1);
    assert(cache.find(desc) == handle);
    assert(cache.find(variant) == handle);
    assert(cache.lookup(desc) == handle);
    assert(cache.getStats().hits == 1 && cache.getStats().misses == 0);
    assert(!cache.lookup(FontDescriptor{"Arial", 12.0f, 400, false}).isValid());
    assert(cache.getStats().misses == 1);
    assert(cache.isValidHandle(handle));
    assert(cache.acquire(handle) == fontA);

    // 同 key 再 add：复用句柄、替换资源引用。
    const auto fontB = std::make_shared<MockFont>(desc);
    const FontHandle sameHandle = cache.add(variant, fontB);
    assert(sameHandle == handle && cache.size() == 1);
    assert(cache.acquire(handle) == fontB);

    // 失效句柄查询。
    assert(!cache.acquire(FontHandle{999, 1}));
    assert(cache.getStats().staleHandleLookups == 1);

    // remove 失效句柄；槽位复用后 generation 递增，旧句柄不会命中新条目（防 ABA）。
    assert(cache.remove(handle));
    assert(cache.size() == 0 && !cache.isValidHandle(handle) && cache.find(desc) == FontHandle{});
    const auto fontC = std::make_shared<MockFont>(desc);
    const FontHandle nextHandle = cache.add(desc, fontC);
    assert(nextHandle.isValid() && nextHandle.index == handle.index);
    assert(nextHandle.generation == handle.generation + 1);
    assert(cache.isValidHandle(nextHandle) && !cache.isValidHandle(handle));
    assert(!cache.acquire(handle));
    assert(cache.acquire(nextHandle) == fontC);
    assert(cache.getStats().staleHandleLookups == 2);
    assert(!cache.remove(FontHandle{12345, 1}));

    // LRU 淘汰：maxEntries=2，访问 b1 后 b2 成为最久未使用。
    FontCache bounded(2);
    const FontDescriptor d1{"Alpha", 10.0f, 400, false};
    const FontDescriptor d2{"Beta", 10.0f, 400, false};
    const FontDescriptor d3{"Gamma", 10.0f, 400, false};
    const FontHandle h1 = bounded.add(d1, std::make_shared<MockFont>(d1));
    const FontHandle h2 = bounded.add(d2, std::make_shared<MockFont>(d2));
    assert(bounded.acquire(h1) != nullptr);
    const FontHandle h3 = bounded.add(d3, std::make_shared<MockFont>(d3));
    assert(h3.isValid() && bounded.size() == 2);
    assert(bounded.isValidHandle(h1) && !bounded.isValidHandle(h2) && bounded.isValidHandle(h3));
    assert(bounded.getStats().evictions == 1);
    assert(!bounded.acquire(h2));

    // GPU 代次失效：保留字体资源与句柄，只递增字形图集代次。
    const std::uint32_t gpuGeneration = bounded.getGpuGeneration();
    bounded.invalidateGpuResources();
    assert(bounded.getGpuGeneration() == gpuGeneration + 1);
    assert(bounded.size() == 2 && bounded.isValidHandle(h1) && bounded.isValidHandle(h3));
    assert(bounded.getStats().gpuGenerationInvalidations == 1);
    assert(bounded.getStats().gpuGeneration == gpuGeneration + 1);

    // 缩容 / 清空。
    bounded.setMaxEntries(1);
    assert(bounded.size() == 1);
    bounded.clear();
    assert(bounded.empty() && bounded.getStats().entries == 0);
    assert(!bounded.isValidHandle(h1) && !bounded.isValidHandle(h3));
    bounded.resetStats();
    assert(bounded.getStats().hits == 0 && bounded.getStats().evictions == 0);
}

// ---------------------------------------------------------------- GpuBuffer / VertexBuffer / IndexBuffer
class MockVertexBuffer : public IVertexBufferAsset {
public:
    VertexBufferDescriptor Desc;
    GpuBufferLifecycle     Life;

    MockVertexBuffer() {
        Desc.byteSize = 12 * 4;
        Desc.stride = 12;
        Desc.vertexCount = 4;
        Life.configure(GpuBufferUsage::Dynamic, BufferCapacityPolicy::GrowDouble, 48);
        Life.markCpuModified(Desc.byteSize);
    }

    void Release() noexcept override { Life.markReleased(); Desc.byteSize = 0; }
    [[nodiscard]] const VertexBufferDescriptor& getDescriptor() const noexcept override { return Desc; }
    [[nodiscard]] GpuBufferState getGpuBufferState() const noexcept override { return Life.getState(); }
    [[nodiscard]] std::uint64_t getContentRevision() const noexcept override { return Life.getContentRevision(); }
    [[nodiscard]] std::uint64_t getUploadedRevision() const noexcept override { return Life.getUploadedRevision(); }
    [[nodiscard]] std::uint32_t getDeviceGeneration() const noexcept override { return Life.getDeviceGeneration(); }
    [[nodiscard]] bool isGpuCurrent(std::uint32_t generation) const noexcept override {
        return Life.isGpuCurrent(generation);
    }
    [[nodiscard]] bool needsUpload() const noexcept override { return Life.needsUpload(); }
    [[nodiscard]] std::uint64_t getUploadCount() const noexcept override {
        return Life.getStats().uploadCount;
    }
    [[nodiscard]] GpuBufferUpdateMode getLastUpdateMode() const noexcept override {
        return Life.getLastUpdateMode();
    }
};

void testGpuBufferStrategy() {
    static_assert(nextBufferCapacity(0, 64, BufferCapacityPolicy::Exact) == 64);
    static_assert(nextBufferCapacity(64, 64, BufferCapacityPolicy::Fixed) == 64);
    static_assert(nextBufferCapacity(64, 65, BufferCapacityPolicy::Fixed) == 0);
    static_assert(nextBufferCapacity(64, 65, BufferCapacityPolicy::GrowDouble) == 128);
    static_assert(nextBufferCapacity(100, 101, BufferCapacityPolicy::GrowOneHalf) == 151);
    static_assert(nextBufferCapacity(64, 100, BufferCapacityPolicy::GrowOneHalf) == 100);
    static_assert(nextBufferCapacity(600, 700, BufferCapacityPolicy::GrowDouble, 1024) == 1024);
    static_assert(nextBufferCapacity(0, 0, BufferCapacityPolicy::Exact) == 0);
    static_assert(nextBufferCapacity(0, 2048, BufferCapacityPolicy::Exact, 1024) == 0);
    assert(assetStateFromGpuBuffer(GpuBufferState::Ready) == AssetState::Ready);
    assert(assetStateFromGpuBuffer(GpuBufferState::Dirty) == AssetState::Dirty);
    assert(assetStateFromGpuBuffer(GpuBufferState::DeviceLost) == AssetState::DeviceLost);
    assert(assetStateFromGpuBuffer(GpuBufferState::Failed) == AssetState::Failed);
    assert(assetStateFromGpuBuffer(GpuBufferState::Released) == AssetState::Released);

    GpuBufferLifecycle buffer;
    assert(buffer.getState() == GpuBufferState::Empty && !buffer.needsUpload());
    assert(buffer.ensureCapacity(0) == false);
    buffer.configure(GpuBufferUsage::Streaming, BufferCapacityPolicy::GrowDouble);
    assert(buffer.getUsage() == GpuBufferUsage::Streaming &&
           buffer.getCapacityPolicy() == BufferCapacityPolicy::GrowDouble);
    assert(buffer.ensureCapacity(100) && buffer.getCapacityBytes() == 100);
    assert(!buffer.ensureCapacity(50));
    assert(buffer.getStats().resizeCount == 1);

    buffer.markCpuModified(90);
    assert(buffer.getState() == GpuBufferState::CpuOnly);
    assert(buffer.getContentRevision() == 1 && buffer.getUsedBytes() == 90);
    assert(buffer.needsUpload() && buffer.needsUploadFor(1) && !buffer.isGpuCurrent(1));
    assert(buffer.markUploaded(1, GpuBufferUpdateMode::Discard));
    assert(buffer.getState() == GpuBufferState::Ready && buffer.isGpuCurrent(1));
    // 统一 GPU 资源元数据：首次上传分配 resourceId 并记录设备代次。
    const std::uint64_t bufferResourceId = buffer.getResourceId();
    assert(bufferResourceId != 0);
    assert(buffer.getGpuResourceMetadata().deviceGeneration == 1 &&
           buffer.getGpuResourceMetadata().resourceId == bufferResourceId &&
           buffer.getGpuResourceMetadata().matchesDevice(1) &&
           buffer.getGpuResourceMetadata().needsRecreate(2));
    assert(!buffer.isGpuCurrent(2) && !buffer.needsUpload() && !buffer.needsUploadFor(1));
    assert(buffer.needsUploadFor(2)); // 设备代次变化需要重新上传
    assert(buffer.getLastUpdateMode() == GpuBufferUpdateMode::Discard);

    buffer.markCpuModified(90);
    assert(buffer.getState() == GpuBufferState::Dirty && buffer.getContentRevision() == 2);
    assert(buffer.needsUpload() && buffer.needsUploadFor(1));
    assert(buffer.ensureCapacity(200) && buffer.getCapacityBytes() == 200);
    assert(buffer.setCapacity(256) && buffer.getCapacityBytes() == 256);
    assert(!buffer.setCapacity(10)); // 小于已用字节

    // 设备丢失：CPU 版本保留，新代次重新上传。
    buffer.markDeviceLost();
    assert(buffer.getState() == GpuBufferState::DeviceLost);
    assert(buffer.getContentRevision() == 2 && buffer.needsUploadFor(2));
    assert(buffer.markUploaded(2, GpuBufferUpdateMode::Replace));
    assert(buffer.isGpuCurrent(2) && buffer.getState() == GpuBufferState::Ready);
    // 新设备代次重新上传：deviceGeneration 更新，逻辑 resourceId 保持不变。
    assert(buffer.getResourceId() == bufferResourceId);
    assert(buffer.getGpuResourceMetadata().deviceGeneration == 2 &&
           buffer.getGpuResourceMetadata().resourceId == bufferResourceId);

    // 上传失败可重试。
    buffer.markCpuModified(120);
    buffer.markUploadFailed();
    assert(buffer.getState() == GpuBufferState::Failed && buffer.needsUpload() &&
           buffer.needsUploadFor(2));
    assert(buffer.markUploaded(2, GpuBufferUpdateMode::NoOverwrite));
    assert(buffer.isGpuCurrent(2) && buffer.getLastUpdateMode() == GpuBufferUpdateMode::NoOverwrite);

    const GpuBufferSyncStats stats = buffer.getStats();
    assert(stats.contentRevision == 3 && stats.uploadedRevision == 3);
    assert(stats.deviceGeneration == 2);
    assert(stats.resourceId == bufferResourceId);
    assert(stats.uploadCount == 3 && stats.failedUploadCount == 1);
    assert(stats.resizeCount == 3 && stats.deviceLostCount == 1);
    assert(stats.capacityBytes == 256 && stats.usedBytes == 120);

    buffer.markReleased();
    assert(buffer.getState() == GpuBufferState::Released && !buffer.needsUpload() &&
           !buffer.markUploaded(2, GpuBufferUpdateMode::Replace));
    buffer.reset();
    assert(buffer.getState() == GpuBufferState::Empty && buffer.getContentRevision() == 0 &&
           buffer.getCapacityBytes() == 0 && buffer.getStats().uploadCount == 0);
    assert(buffer.getResourceId() == 0 && buffer.getGpuResourceMetadata().resourceId == 0 &&
           buffer.getGpuResourceMetadata().deviceGeneration == 0);

    // 顶点缓冲描述符 / 资源接口。
    VertexBufferDescriptor vd;
    assert(!vd.isValid() && vd.getCapacityBytes() == 0);
    vd.byteSize = 48;
    vd.stride = 12;
    vd.vertexCount = 4;
    assert(vd.isValid() && vd.getCapacityBytes() == 48 && !vd.isDynamic());
    vd.usage = GpuBufferUsage::Dynamic;
    assert(vd.isDynamic());
    vd.capacityBytes = 96;
    assert(vd.isValid() && vd.getCapacityBytes() == 96);
    vd.capacityBytes = 16;
    assert(!vd.isValid());
    vd.capacityBytes = 96;
    vd.stride = 8;
    assert(!vd.isValid()); // stride * vertexCount 与 byteSize 不一致

    MockVertexBuffer vertexBuffer;
    IVertexBufferAsset* vbBase = &vertexBuffer;
    assert(vbBase->getAssetKind() == AssetKind::VertexBuffer);
    assert(vbBase->getAssetDomain() == AssetDomain::CpuAndGpu);
    assert(vbBase->getAssetState() == AssetState::Dirty);
    assert(vbBase->isValid() && vbBase->needsUpload() && vbBase->isGpuBacked());
    assert(vertexBuffer.Life.markUploaded(5, GpuBufferUpdateMode::Replace));
    assert(vbBase->getAssetState() == AssetState::Ready && vbBase->isGpuCurrent(5));
    assert(vbBase->getUploadCount() == 1 && vbBase->getDeviceGeneration() == 5);
    vertexBuffer.Life.markDeviceLost();
    assert(vbBase->getAssetState() == AssetState::DeviceLost && !vbBase->isValid());
    vertexBuffer.Release();
    assert(vbBase->getAssetState() == AssetState::Released);

    // 索引缓冲描述符。
    IndexBufferDescriptor id;
    assert(!id.isValid() && indexFormatBytes(IndexFormat::UInt16) == 2 &&
           indexFormatBytes(IndexFormat::UInt32) == 4);
    id.byteSize = 12;
    id.indexCount = 6;
    assert(id.isValid());
    id.format = IndexFormat::UInt32;
    assert(!id.isValid());
    id.byteSize = 24;
    assert(id.isValid() && id.getCapacityBytes() == 24);
    id.capacityBytes = 64;
    id.usage = GpuBufferUsage::Streaming;
    assert(id.isValid() && id.isDynamic() && id.getCapacityBytes() == 64);
    id.capacityBytes = 8;
    assert(!id.isValid());
    assert(!isValidIndexFormatValue(2));
    assert(isValidIndexFormatValue(static_cast<std::uint8_t>(IndexFormat::UInt32)));
}

// ---------------------------------------------------------------- Shader 编译键 / 结果 / 缓存
class MockShader : public IShaderAsset {
public:
    ShaderCompileOptions Options;
    ShaderCompileResult  Result;
    ShaderStage          Stage = ShaderStage::Pixel;

    void Release() noexcept override {}
    [[nodiscard]] bool isValid() const noexcept override { return Result.succeeded(); }
    [[nodiscard]] ShaderStage getStage() const noexcept override { return Stage; }
    [[nodiscard]] const std::string& getEntryPoint() const noexcept override { return Options.entryPoint; }
    [[nodiscard]] ShaderCompileStatus getCompileStatus() const noexcept override { return Result.status; }
    [[nodiscard]] const ShaderCompileKey& getCompileKey() const noexcept override { return Result.key; }
    [[nodiscard]] const ShaderCompileOptions& getCompileOptions() const noexcept override { return Options; }
    [[nodiscard]] const ShaderCompileResult& getCompileResult() const noexcept override { return Result; }
};

void testShaderCompileKeyAndCache() {
    const std::string source = "float4 main() : SV_Target { return 0; }";
    ShaderCompileOptions options;
    options.entryPoint = "main";
    options.target = "ps_5_0";
    options.flags = 0x0001u;
    options.compilerVersion = 47;
    options.macros = {{"QUALITY", "1"}, {"USE_NORMAL_MAP", ""}};

    const ShaderCompileKey key = makeShaderCompileKey(source.data(), source.size(), options);
    assert(key.isValid() && key.formatVersion == ShaderCompileKey::kFormatVersion);
    assert(key.sourceHash == computeShaderSourceHash(source.data(), source.size()));
    assert(key.optionsHash == computeShaderOptionsHash(options));
    assert(computeShaderSourceHash(source.data(), source.size()) ==
           computeShaderSourceHash(source.data(), source.size()));
    assert(makeShaderCompileKey(source.data(), source.size(), options) == key);

    // 源码 / 每个编译参数 / 每个宏定义都必须是 key 的一部分。
    const std::string sourceChanged = source + " // changed";
    assert(makeShaderCompileKey(sourceChanged.data(), sourceChanged.size(), options) != key);
    {
        ShaderCompileOptions changed = options;
        changed.entryPoint = "main2";
        assert(makeShaderCompileKey(source.data(), source.size(), changed) != key);
    }
    {
        ShaderCompileOptions changed = options;
        changed.target = "ps_5_1";
        assert(makeShaderCompileKey(source.data(), source.size(), changed) != key);
    }
    {
        ShaderCompileOptions changed = options;
        changed.flags = 0x0002u;
        assert(makeShaderCompileKey(source.data(), source.size(), changed) != key);
    }
    {
        ShaderCompileOptions changed = options;
        changed.compilerVersion = 48;
        assert(makeShaderCompileKey(source.data(), source.size(), changed) != key);
    }
    {
        ShaderCompileOptions changed = options;
        changed.macros[0].value = "2";
        assert(makeShaderCompileKey(source.data(), source.size(), changed) != key);
    }
    {
        ShaderCompileOptions changed = options;
        changed.macros[1].name = "USE_SPECULAR_MAP";
        assert(makeShaderCompileKey(source.data(), source.size(), changed) != key);
    }
    {
        ShaderCompileOptions changed = options;
        std::swap(changed.macros[0], changed.macros[1]);
        assert(makeShaderCompileKey(source.data(), source.size(), changed) != key);
    }
    {
        ShaderCompileOptions changed = options;
        changed.macros.push_back({"EXTRA", ""});
        assert(makeShaderCompileKey(source.data(), source.size(), changed) != key);
    }

    // 编译结果与错误信息。
    ShaderCompileResult failedResult;
    failedResult.key = key;
    failedResult.status = ShaderCompileStatus::Failed;
    failedResult.diagnostics.push_back(ShaderCompileDiagnostic{
        ShaderDiagnosticSeverity::Warning, 0, 3, 1, "unused variable"});
    failedResult.diagnostics.push_back(ShaderCompileDiagnostic{
        ShaderDiagnosticSeverity::Error, 0x80004005u, 12, 4, "undeclared identifier"});
    assert(failedResult.failed() && failedResult.hasErrors() && failedResult.errorCount() == 1);
    const std::string formatted = failedResult.formatErrors();
    assert(formatted.find("line 12:4") != std::string::npos);
    assert(formatted.find("undeclared identifier") != std::string::npos);
    assert(formatted.find("unused variable") == std::string::npos);
    assert(formatted.find("0x80004005") != std::string::npos);

    ShaderCompileResult compiledResult;
    compiledResult.key = key;
    compiledResult.status = ShaderCompileStatus::Compiled;
    compiledResult.byteCodeHash = 1234;
    compiledResult.byteCodeSize = 512;
    assert(compiledResult.succeeded() && !compiledResult.hasErrors() &&
           compiledResult.errorCount() == 0 && compiledResult.formatErrors().empty());
    compiledResult.clear();
    assert(compiledResult.status == ShaderCompileStatus::NotCompiled && !compiledResult.key.isValid());

    // 编译结果缓存（LRU + 统计）。
    ShaderCompileCache cache(2);
    assert(cache.empty() && cache.getMaxEntries() == 2);
    assert(!cache.find(key));
    assert(cache.getStats().misses == 1);
    assert(cache.store(failedResult));
    assert(cache.size() == 1 && cache.getStats().stores == 1);
    const auto cached = cache.find(key);
    assert(cached && cached->key == key && cached->failed());
    assert(cache.getStats().hits == 1);

    ShaderCompileOptions changed = options;
    changed.flags = 99;
    const ShaderCompileKey keyB = makeShaderCompileKey(source.data(), source.size(), changed);
    ShaderCompileResult resultB = compiledResult;
    resultB.key = keyB;
    resultB.status = ShaderCompileStatus::Compiled;
    assert(cache.store(resultB));

    changed.flags = 100;
    const ShaderCompileKey keyC = makeShaderCompileKey(source.data(), source.size(), changed);
    ShaderCompileResult resultC = compiledResult;
    resultC.key = keyC;
    resultC.status = ShaderCompileStatus::Compiled;
    assert(cache.find(key) != nullptr); // 触碰 key，keyB 成为最久未使用
    assert(cache.store(resultC));       // 淘汰 keyB
    assert(cache.size() == 2);
    assert(cache.find(key) != nullptr && cache.find(keyC) != nullptr);
    assert(!cache.find(keyB));
    assert(cache.getStats().evictions == 1);

    // 同 key 覆盖不触发淘汰。
    ShaderCompileResult replaced = failedResult;
    replaced.status = ShaderCompileStatus::Compiled;
    assert(cache.store(replaced) && cache.size() == 2);
    assert(cache.find(key)->succeeded());
    assert(cache.erase(key) && cache.size() == 1 && !cache.find(key));
    cache.clear();
    assert(cache.empty());

    ShaderCompileCache zeroCapacity(0);
    assert(!zeroCapacity.store(failedResult) && zeroCapacity.empty());
    assert(!ShaderCompileCache(4).store(ShaderCompileResult{})); // 无效 key 拒绝

    // IShaderAsset 状态映射。
    MockShader shader;
    shader.Options = options;
    shader.Result = failedResult;
    IShaderAsset* shaderBase = &shader;
    assert(shaderBase->getAssetKind() == AssetKind::Shader);
    assert(shaderBase->getAssetDomain() == AssetDomain::Gpu);
    assert(shaderBase->getAssetState() == AssetState::Failed);
    assert(shaderBase->getCompileStatus() == ShaderCompileStatus::Failed);
    assert(shaderBase->hasErrors() && !shaderBase->isCompiled() && !shaderBase->isValid());
    assert(shaderBase->getEntryPoint() == "main" && shaderBase->getStage() == ShaderStage::Pixel);
    assert(shaderBase->formatErrors().find("undeclared identifier") != std::string::npos);
    ShaderCompileResult compiledForAsset;
    compiledForAsset.key = key;
    compiledForAsset.status = ShaderCompileStatus::Compiled;
    compiledForAsset.byteCodeSize = 128;
    shader.Result = compiledForAsset;
    assert(shaderBase->getAssetState() == AssetState::Ready && shaderBase->isCompiled() &&
           !shaderBase->hasErrors() && shaderBase->isValid() && shaderBase->isGpuBacked());
    shader.Result = ShaderCompileResult{};
    assert(shaderBase->getAssetState() == AssetState::Uninitialized);
}

// ---------------------------------------------------------------- Texture 更新策略 / GPU 同步 / 批处理
void testTexturePoliciesAndGpuSync() {
    auto created = Texture::create(8, 8, BitmapAlphaMode::Premultiplied);
    assert(created.has_value());
    Texture texture = std::move(*created);
    IAsset* asset = &texture;
    assert(asset->isValid() && asset->getAssetKind() == AssetKind::Texture);
    assert(asset->getAssetDomain() == AssetDomain::CpuAndGpu && asset->isGpuBacked());
    assert(asset->getAssetState() == AssetState::Ready);

    // 初始无 GPU 副本；统一 GPU 资源元数据尚未绑定代次 / resourceId。
    assert(!texture.hasGpuCopy() && texture.getGpuState() == TextureGpuState::None);
    assert(texture.needsGpuUpload(3) && !texture.isGpuCopyCurrent(3));
    assert(texture.getGpuSyncStatus().uploadCount == 0 &&
           texture.getGpuSyncStatus().resourceId == 0);
    assert(!texture.getGpuResourceMetadata().isValid() &&
           texture.getGpuResourceMetadata().deviceGeneration == 0);

    // 上传完成 → Current；首次成功上传分配 resourceId 并记录设备代次。
    texture.markGpuUploaded(3);
    assert(texture.hasGpuCopy() && texture.isGpuCopyCurrent(3) && !texture.isGpuCopyCurrent(4));
    assert(!texture.needsGpuUpload(3) && texture.needsGpuUpload(4));
    assert(texture.getGpuState() == TextureGpuState::Current);
    const std::uint64_t textureResourceId = texture.getGpuResourceMetadata().resourceId;
    assert(textureResourceId != 0);
    assert(texture.getGpuResourceMetadata().deviceGeneration == 3 &&
           texture.getGpuResourceMetadata().matchesDevice(3) &&
           texture.getGpuResourceMetadata().needsRecreate(4));
    const TextureSyncStatus synced = texture.getGpuSyncStatus();
    assert(synced.gpuState == TextureGpuState::Current && synced.deviceGeneration == 3);
    assert(synced.uploadedRevision == texture.getRevision() &&
           synced.uploadedUpdateVersion == texture.getUpdateVersion());
    assert(synced.uploadCount == 1 && synced.failedUploadCount == 0);
    assert(synced.resourceId == textureResourceId);

    // 内容修改 → Stale / Dirty。
    const std::vector<std::uint8_t> pixelBlock(4 * 4 * 4, 0x7F);
    assert(texture.updatePixels(0, 0, 2, 2, pixelBlock.data()) == 16);
    assert(texture.getGpuState() == TextureGpuState::Stale);
    assert(texture.getAssetState() == AssetState::Dirty);
    assert(texture.needsGpuUpload(3) && !texture.isGpuCopyCurrent(3));
    texture.markGpuUploaded(3);
    assert(texture.getGpuState() == TextureGpuState::Current &&
           texture.getAssetState() == AssetState::Ready &&
           texture.getGpuSyncStatus().uploadCount == 2);

    // 设备丢失：只丢弃 GPU 镜像，CPU 数据 / revision / 增量历史保留。
    const std::uint64_t revisionBefore = texture.getRevision();
    const std::uint64_t updateVersionBefore = texture.getUpdateVersion();
    texture.markGpuDeviceLost();
    assert(texture.getGpuState() == TextureGpuState::DeviceLost);
    assert(texture.getAssetState() == AssetState::DeviceLost && asset->isDeviceLost());
    assert(texture.isValid() && texture.getBitmapData().isValid());
    assert(texture.getRevision() == revisionBefore && texture.getUpdateVersion() == updateVersionBefore);
    assert(texture.needsGpuUpload(3) && texture.needsGpuUpload(4));
    assert(!texture.isGpuCopyCurrent(3));
    std::vector<TextureUpdateRegion> regions;
    assert(texture.getUpdateRegionsSince(updateVersionBefore - 1, regions) && regions.size() == 1);

    // 新设备代次重新上传后恢复；resourceId 跨设备代次保持稳定。
    texture.markGpuUploaded(4);
    assert(texture.isGpuCopyCurrent(4) && !texture.isGpuCopyCurrent(3));
    assert(texture.getGpuState() == TextureGpuState::Current &&
           texture.getAssetState() == AssetState::Ready);
    assert(texture.getGpuResourceMetadata().deviceGeneration == 4 &&
           texture.getGpuResourceMetadata().resourceId == textureResourceId &&
           texture.getGpuResourceMetadata().matchesDevice(4));

    // 上传失败可重试。
    assert(texture.updatePixels(0, 0, 1, 1, pixelBlock.data()) == 4);
    texture.markGpuUploadFailed();
    assert(texture.getGpuState() == TextureGpuState::Failed);
    assert(texture.getAssetState() == AssetState::Failed);
    assert(texture.getGpuSyncStatus().failedUploadCount == 1);
    assert(texture.needsGpuUpload(4) && !texture.isGpuCopyCurrent(4));
    texture.markGpuUploaded(4);
    assert(texture.getGpuState() == TextureGpuState::Current &&
           texture.getAssetState() == AssetState::Ready);

    // 清除 GPU 跟踪：设备代次归零、逻辑 resourceId 保留。
    texture.clearGpuState();
    assert(!texture.hasGpuCopy() && texture.getGpuState() == TextureGpuState::None &&
           texture.needsGpuUpload(4));
    assert(texture.getGpuResourceMetadata().deviceGeneration == 0 &&
           texture.getGpuResourceMetadata().resourceId == textureResourceId);

    // FullUpload 策略：任意修改都要求整张上传（不保留脏矩形历史）。
    Texture full = *Texture::create(8, 8, BitmapAlphaMode::Premultiplied);
    assert(full.getUpdatePolicy() == TextureUpdatePolicy::Incremental);
    full.setUpdatePolicy(TextureUpdatePolicy::FullUpload);
    assert(full.getUpdatePolicy() == TextureUpdatePolicy::FullUpload);
    const std::uint64_t fullStart = full.getUpdateVersion();
    assert(full.updatePixels(1, 1, 2, 2, pixelBlock.data()) != 0);
    assert(full.getUpdateVersion() == fullStart + 1);
    assert(!full.getUpdateRegionsSince(fullStart, regions));
    assert(full.getPendingUpdateCount() == 0);
    assert(full.getGpuState() == TextureGpuState::None); // 无 GPU 副本时仍为 None
    assert(full.getAssetState() == AssetState::Ready);

    // 更新策略在共享状态上，所有副本一致。
    Texture fullCopy = full;
    assert(fullCopy.getUpdatePolicy() == TextureUpdatePolicy::FullUpload);
    fullCopy.setUpdatePolicy(TextureUpdatePolicy::Incremental);
    assert(full.getUpdatePolicy() == TextureUpdatePolicy::Incremental);
    const std::uint64_t incrementalStart = full.getUpdateVersion();
    assert(full.updatePixels(0, 0, 1, 1, pixelBlock.data()) != 0);
    assert(full.getUpdateRegionsSince(incrementalStart, regions) && regions.size() == 1);

    // UpdateBatch：累积多个小更新，最外层结束时合并（相邻取并集）后只提交一个版本。
    Texture batched = *Texture::create(16, 16, BitmapAlphaMode::Premultiplied);
    const std::uint64_t batchStart = batched.getUpdateVersion();
    {
        auto batch = batched.beginUpdateBatch();
        assert(batch.valid());
        assert(batched.updatePixels(0, 0, 2, 2, pixelBlock.data()) != 0);
        assert(batched.updatePixels(2, 0, 2, 2, pixelBlock.data()) != 0);   // 与上一区域相邻
        assert(batched.updatePixels(12, 12, 2, 2, pixelBlock.data()) != 0); // 独立区域
        assert(batched.getUpdateVersion() == batchStart); // 批处理结束前不提交版本
        assert(batched.getPendingUpdateCount() == 0);
    }
    assert(batched.getUpdateVersion() == batchStart + 1);
    std::vector<TextureUpdateRegion> batchRegions;
    assert(batched.getUpdateRegionsSince(batchStart, batchRegions));
    assert(batchRegions.size() == 2);
    bool foundWide = false;
    bool foundCorner = false;
    for(const TextureUpdateRegion& region : batchRegions) {
        assert(region.version == batchStart + 1);
        if(region.rect.x == 0 && region.rect.y == 0 && region.rect.width == 4 &&
           region.rect.height == 2) foundWide = true;
        if(region.rect.x == 12 && region.rect.y == 12 && region.rect.width == 2 &&
           region.rect.height == 2) foundCorner = true;
    }
    assert(foundWide && foundCorner);

    // 嵌套批处理：内层结束时外层仍未提交。
    const std::uint64_t nestedStart = batched.getUpdateVersion();
    {
        auto outer = batched.beginUpdateBatch();
        auto inner = batched.beginUpdateBatch();
        assert(batched.updatePixels(4, 4, 1, 1, pixelBlock.data()) != 0);
        inner.finish();
        assert(batched.getUpdateVersion() == nestedStart);
        outer.finish();
        assert(batched.getUpdateVersion() == nestedStart + 1);
    }
    assert(batched.getUpdateRegionsSince(nestedStart, batchRegions) &&
           batchRegions.size() == 1 && batchRegions[0].rect.width == 1 &&
           batchRegions[0].rect.height == 1);

    // 释放后的资源状态。
    texture.Release();
    assert(texture.getAssetState() == AssetState::Released && asset->isReleased());
    assert(!texture.isValid() && !texture.needsGpuUpload(4) && texture.getGpuState() == TextureGpuState::None);
}

// ---------------------------------------------------------------- TextureView 引用生命周期
void testTextureViewLifetime() {
    Texture source = *Texture::create(8, 8, BitmapAlphaMode::Premultiplied);
    TextureView view(source);
    assert(view.getState() == TextureViewState::Valid && view.isValid() && view.isAttached());
    assert(view.getTexture() == &source && view.getSourceLifetimeId() == source.getLifetimeId());
    assert(view.getSourceLifetimeId() != 0);

    // rebind / reset。
    Texture other = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
    assert(view.rebind(other));
    assert(view.getState() == TextureViewState::Valid && view.getTexture() == &other);
    assert(view.getSourceLifetimeId() == other.getLifetimeId());
    assert(view.rebind(other, TextureRegion{1, 1, 2, 2}));
    assert(view.getRegion().x == 1 && view.getRegion().width == 2);
    assert(!view.rebind(other, TextureRegion{10, 10, 1, 1})); // 越界裁剪为空 → 解绑
    assert(view.getState() == TextureViewState::Unbound && !view.isAttached());
    view.reset();
    assert(view.getState() == TextureViewState::Unbound && view.getTexture() == nullptr);

    // SourceReleased。
    assert(view.rebind(other));
    other.Release();
    assert(view.getState() == TextureViewState::SourceReleased);
    assert(!view.isValid() && view.getTexture() == nullptr && view.getBitmapData() == nullptr);
    assert(view.getU0() == 0.0f && view.getV0() == 0.0f && view.getU1() == 0.0f && view.getV1() == 0.0f);

    // SourceMoved。
    Texture movable = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
    TextureView movedView(movable);
    Texture movedTarget = std::move(movable);
    assert(movedView.getState() == TextureViewState::SourceMoved && !movedView.isValid());
    assert(movedView.getTexture() == nullptr);
    assert(movedTarget.isValid());

    // SourceReplaced。
    Texture replaceTarget = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
    TextureView replacedView(replaceTarget);
    replaceTarget = movedTarget;
    assert(replacedView.getState() == TextureViewState::SourceReplaced && !replacedView.isValid());
    assert(replaceTarget.isValid());

    // SourceDestroyed（令牌保证源析构后视图不访问悬空指针）。
    TextureView destroyedView;
    {
        Texture temporary = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
        assert(destroyedView.rebind(temporary));
        assert(destroyedView.getState() == TextureViewState::Valid);
    }
    assert(destroyedView.getState() == TextureViewState::SourceDestroyed);
    assert(!destroyedView.isValid() && destroyedView.getTexture() == nullptr &&
           destroyedView.getBitmapData() == nullptr && destroyedView.getU0() == 0.0f);

    // Invalid：源纹理无效 / 空区域。
    Texture emptyTexture;
    TextureView invalidView(emptyTexture);
    assert(!invalidView.isValid() && invalidView.getState() == TextureViewState::Invalid);
    assert(!TextureView::create(emptyTexture, TextureRegion{0, 0, 1, 1}).has_value());
    Texture validTexture = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
    assert(!TextureView::create(validTexture, TextureRegion{0, 0, 0, 0}).has_value());
    assert(!TextureView::create(validTexture, TextureRegion{
        std::numeric_limits<float>::quiet_NaN(), 0, 1, 1}).has_value());

    // 生命周期令牌 ID 在复制 / 移动时更换。
    Texture original = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
    const std::uint64_t originalId = original.getLifetimeId();
    Texture copied = original;
    assert(copied.getLifetimeId() != originalId && copied.getLifetimeId() != 0);
    Texture moved = std::move(copied);
    assert(moved.getLifetimeId() != 0);
}

// ---------------------------------------------------------------- TextureAtlas 碎片率 / 批处理合并
BitmapData makeSolidBitmap(std::uint32_t width, std::uint32_t height, std::uint8_t value) {
    auto created = BitmapData::create(width, height, BitmapAlphaMode::Premultiplied);
    assert(created.has_value());
    BitmapData bitmap = std::move(*created);
    {
        auto writer = bitmap.lockPixels();
        assert(writer.valid());
        for(std::size_t i = 0; i < writer.size(); ++i) writer.data()[i] = value;
    }
    return bitmap;
}

void testTextureAtlasFragmentationAndBatch() {
    TextureAtlas atlas;
    assert(!atlas.isBuilt() && !atlas.shouldRepack());
    assert(!atlas.shouldRepack(-1.0));

    TextureAtlasOptions options;
    options.maxSize = 8;
    options.powerOfTwo = true;
    options.padding = 0;
    options.border = 0;
    assert(atlas.setOptions(options));
    assert(atlas.add("a", makeSolidBitmap(3, 3, 0x11)));
    assert(atlas.add("b", makeSolidBitmap(3, 3, 0x22)));
    assert(atlas.build());
    // 统一 GPU 资源元数据透传：图集纹理首次上传前未绑定设备代次。
    assert(!atlas.isGpuCopyCurrent(1) && atlas.getGpuResourceMetadata().deviceGeneration == 0);
    atlas.getTexture().markGpuUploaded(1);
    const GpuResourceMetadata atlasMetadata = atlas.getGpuResourceMetadata();
    assert(atlasMetadata.deviceGeneration == 1 && atlasMetadata.resourceId != 0 &&
           atlas.isGpuCopyCurrent(1) && !atlas.isGpuCopyCurrent(2));

    // 两个 3x3 条目：使用 6x3 → POT 8x4 = 32 像素；有效 18，浪费 14。
    const TextureAtlasStats stats = atlas.getStats();
    assert(stats.width == 8 && stats.height == 4);
    assert(stats.sourcePixels == 18 && stats.usedPixels == 18);
    assert(stats.packedPixels == 32 && stats.packedBytes == 128);
    assert(stats.wastePixels == 14);
    assert(std::fabs(stats.wasteRatio - 14.0 / 32.0) < 1e-12);
    assert(std::fabs(stats.fillRatio - 18.0 / 32.0) < 1e-12);
    assert(stats.freeRectCount > 0);
    assert(stats.freeAreaPixels > 0 && stats.freeAreaPixels <= 8u * 8u - 18u);
    assert(stats.largestFreeRectPixels > 0 &&
           stats.largestFreeRectPixels <= stats.freeAreaPixels);
    assert(stats.freeFragmentation >= 0.0 && stats.freeFragmentation < 1.0);
    assert(atlas.shouldRepack(0.4));
    assert(!atlas.shouldRepack(0.5));
    assert(!atlas.shouldRepack(1.0));

    // 空条目图集不产生碎片统计。
    TextureAtlas emptyAtlas;
    assert(emptyAtlas.build());
    const TextureAtlasStats emptyStats = emptyAtlas.getStats();
    assert(emptyStats.packedPixels == 0 && emptyStats.wastePixels == 0 &&
           emptyStats.wasteRatio == 0.0 && emptyStats.freeRectCount == 0 &&
           emptyStats.freeAreaPixels == 0 && emptyStats.freeFragmentation == 0.0);

    // updateDirtyEntries 批处理：两个相邻条目同时更新 → 只提交一个 UpdateVersion 且合并为一个矩形。
    TextureAtlas dynamicAtlas;
    assert(dynamicAtlas.setOptions(options));
    Texture texA = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
    Texture texB = *Texture::create(4, 4, BitmapAlphaMode::Premultiplied);
    assert(dynamicAtlas.add("a", texA) && dynamicAtlas.add("b", texB));
    assert(dynamicAtlas.build());
    const TextureAtlasEntry* entryA = dynamicAtlas.findEntry("a");
    const TextureAtlasEntry* entryB = dynamicAtlas.findEntry("b");
    assert(entryA != nullptr && entryB != nullptr);
    // 4x4 + 4x4 在 8x8 画布内应水平相邻（y 相同、x 相差 4）。
    assert(entryA->y == entryB->y &&
           ((entryA->x + 4 == entryB->x) || (entryB->x + 4 == entryA->x)));

    const std::vector<std::uint8_t> block(4 * 4 * 4, 0x33);
    assert(texA.updatePixels(0, 0, 2, 2, block.data()) != 0);
    assert(texB.updatePixels(0, 0, 2, 2, block.data()) != 0);
    assert(dynamicAtlas.isContentDirty());

    const std::uint64_t versionBefore = dynamicAtlas.getTexture().getUpdateVersion();
    const std::uint32_t updatesBefore = dynamicAtlas.getStats().updateCount;
    assert(dynamicAtlas.updateDirtyEntries() == 2);
    const std::uint64_t versionAfter = dynamicAtlas.getTexture().getUpdateVersion();
    assert(versionAfter == versionBefore + 1); // 两个条目合并为一个版本
    assert(dynamicAtlas.getStats().updateCount == updatesBefore + 2);
    assert(!dynamicAtlas.isContentDirty());

    std::vector<TextureUpdateRegion> regions;
    assert(dynamicAtlas.getTexture().getUpdateRegionsSince(versionBefore, regions));
    assert(regions.size() == 1);
    const TextureDirtyRect merged = regions[0].rect;
    assert(merged.width == 8 && merged.height == 4 && merged.y == 0);

    // 单个条目局部更新仍只记录该子矩形。
    const std::uint64_t regionVersionBefore = dynamicAtlas.getRegionVersion("a");
    const std::uint64_t updateVersionBeforeRegion = dynamicAtlas.getTexture().getUpdateVersion();
    assert(dynamicAtlas.updateRegion("a", 1, 1, 1, 1));
    assert(dynamicAtlas.getRegionVersion("a") == regionVersionBefore + 1);
    assert(dynamicAtlas.getTexture().getUpdateVersion() == updateVersionBeforeRegion + 1);
    assert(dynamicAtlas.getTexture().getUpdateRegionsSince(updateVersionBeforeRegion, regions));
    assert(regions.size() == 1 && regions[0].rect.width == 1 && regions[0].rect.height == 1);

    // clear 重置碎片统计。
    dynamicAtlas.clear();
    const TextureAtlasStats cleared = dynamicAtlas.getStats();
    assert(cleared.entryCount == 0 && cleared.wastePixels == 0 &&
           cleared.freeRectCount == 0 && cleared.freeAreaPixels == 0 &&
           cleared.largestFreeRectPixels == 0 && cleared.freeFragmentation == 0.0);
}
} // namespace

int main() {
    testAssetLifecycle();
    testAudioAssetSourceRelationship();
    testFontCache();
    testGpuBufferStrategy();
    testShaderCompileKeyAndCache();
    testTexturePoliciesAndGpuSync();
    testTextureViewLifetime();
    testTextureAtlasFragmentationAndBatch();
    return 0;
}
