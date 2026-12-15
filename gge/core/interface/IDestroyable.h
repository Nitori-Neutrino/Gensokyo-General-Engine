#ifndef GENSOKYO_GENERAL_ENGINE_IDESTROYABLE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IDESTROYABLE_INTERFACE
#pragma once
namespace G2E {
class IDestroyable {
public:
    virtual ~IDestroyable() = default;
    virtual void destroy() = 0;

    [[nodiscard]] virtual bool isDestroyed() const noexcept = 0;
};
}
#endif