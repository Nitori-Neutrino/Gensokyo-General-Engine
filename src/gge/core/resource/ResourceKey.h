#ifndef GENSOKYO_GENERAL_ENGINE_RESOURCE_KEY_HEADER
#define GENSOKYO_GENERAL_ENGINE_RESOURCE_KEY_HEADER
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <string>

namespace G2E {
// 资源类别：只用于命名空间隔离与统计，不限制实际 payload 类型。
enum class ResourceType:std::uint8_t {
    Generic = 0,
    Texture,
    Shader,
    VertexBuffer,
    IndexBuffer,
    Font,
    Audio,
    RenderTarget,
    Other
};

inline constexpr std::size_t kResourceTypeCount = 9;

[[nodiscard]] constexpr std::size_t ResourceTypeIndex(ResourceType type) noexcept {
    return static_cast<std::size_t>(type);
}

// Per-Key 加载状态：Empty → Loading → Ready / Failed。
// Failed 状态会被缓存到显式清除 / 代次失效 / Remove 为止；Loading 期间的并发请求共享同一次 loader。
enum class ResourceLoadState:std::uint8_t {
    Empty = 0,
    Loading,
    Ready,
    Failed
};

// 公共资源标识（用于缓存、注册表、依赖关系与管线 API）。
struct ResourceKey {
    ResourceType type = ResourceType::Generic;
    std::string  name;

    bool operator==(const ResourceKey& other) const noexcept {
        return type == other.type && name == other.name;
    }
    bool operator!=(const ResourceKey& other) const noexcept {return !(*this == other);}
};

struct ResourceKeyHash {
    [[nodiscard]] std::size_t operator()(const ResourceKey& key) const noexcept {
        const std::size_t nameHash = std::hash<std::string>{}(key.name);
        const std::size_t typeHash = static_cast<std::size_t>(key.type);
        return nameHash ^ (typeHash * 0x9e3779b9u + (nameHash << 6) + (nameHash >> 2));
    }
};

// 资源是否绑定渲染设备：设备相关资源（Texture/Shader/VertexBuffer/
// IndexBuffer/RenderTarget）在旧设备代次创建后不能在新代次继续使用。
// Generic/Font/Audio/Other 默认视为 CPU 资源；若通过其他类型承载设备资源，
// 请在 Acquire/RegisterForGeneration 显式传入 DeviceDependent 策略。
[[nodiscard]] constexpr bool IsDeviceDependentResourceType(ResourceType type) noexcept {
    switch(type) {
        case ResourceType::Texture:
        case ResourceType::Shader:
        case ResourceType::VertexBuffer:
        case ResourceType::IndexBuffer:
        case ResourceType::RenderTarget:
            return true;
        case ResourceType::Generic:
        case ResourceType::Font:
        case ResourceType::Audio:
        case ResourceType::Other:
            return false;
    }
    return false;
}

// 加载/登记期间的设备代次处理策略。
enum class ResourceGenerationPolicy:std::uint8_t {
    // 按 ResourceType 自动判定：设备相关类型要求代次一致，CPU 类型允许沿用。
    Auto = 0,
    // 总是允许沿用加载结果并登记到当前代次（代次变化不重载）。
    DeviceIndependent,
    // 总是要求加载代次与当前代次一致；不一致时丢弃并重新加载。
    DeviceDependent
};
} // namespace G2E
#endif
