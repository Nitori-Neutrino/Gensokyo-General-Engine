#ifndef GENSOKYO_GENERAL_ENGINE_RESOURCE_HANDLE_HEADER
#define GENSOKYO_GENERAL_ENGINE_RESOURCE_HANDLE_HEADER
#pragma once

#include "resource/AssetDescriptor.h"
#include "resource/ResourceKey.h"

#include <cstdint>
#include <memory>
#include <utility>

namespace G2E::resource {
// 统一资源句柄：把资源对象、资源键、当前阶段与代次/版本绑定在一起。
// 强引用语义：句柄存活期间资源对象不会被释放；reset() 释放本句柄引用。
// 缓存/注册表/管线仍各自持有自己的引用，句柄不改变 ResourceManager 的缓存所有权规则。
template <typename T>
class ResourceHandle {
public:
    using element_type = T;

    ResourceHandle() noexcept = default;
    ResourceHandle(ResourceKey key,
                   std::shared_ptr<T> resource,
                   ResourceStage stage = ResourceStage::Unloaded,
                   std::uint64_t generation = 0,
                   std::uint64_t version = 0) noexcept
        : Key(std::move(key)),
          Resource(std::move(resource)),
          Stage(stage),
          Generation(generation),
          Version(version) {}

    [[nodiscard]] bool valid() const noexcept { return Resource != nullptr; }
    explicit operator bool() const noexcept { return valid(); }

    [[nodiscard]] const ResourceKey& getKey() const noexcept { return Key; }
    [[nodiscard]] ResourceStage getStage() const noexcept { return Stage; }
    [[nodiscard]] std::uint64_t getGeneration() const noexcept { return Generation; }
    [[nodiscard]] std::uint64_t getVersion() const noexcept { return Version; }

    [[nodiscard]] T* get() const noexcept { return Resource.get(); }
    [[nodiscard]] T& operator*() const noexcept { return *Resource; }
    [[nodiscard]] T* operator->() const noexcept { return Resource.get(); }
    [[nodiscard]] const std::shared_ptr<T>& shared() const noexcept { return Resource; }

    void reset() noexcept {
        Resource.reset();
        Stage = ResourceStage::Unloaded;
        Generation = 0;
        Version = 0;
    }

    [[nodiscard]] ResourceHandle<T> withStage(ResourceStage stage,
                                              std::uint64_t generation = 0,
                                              std::uint64_t version = 0) const noexcept {
        return ResourceHandle<T>(Key, Resource, stage, generation, version);
    }

    template <typename U>
    [[nodiscard]] ResourceHandle<U> staticCast() const noexcept {
        return ResourceHandle<U>(Key, std::static_pointer_cast<U>(Resource),
                                 Stage, Generation, Version);
    }

private:
    ResourceKey Key{};
    std::shared_ptr<T> Resource;
    ResourceStage Stage = ResourceStage::Unloaded;
    std::uint64_t Generation = 0;
    std::uint64_t Version = 0;
};
} // namespace G2E::resource
#endif
