#ifndef GENSOKYO_GENERAL_ENGINE_IUPDATABLE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IUPDATABLE_INTERFACE
#pragma once
namespace G2E {
class IUpdatable {
public:
    virtual ~IUpdatable() = default;
    virtual void update(float deltaTime) = 0;
};

class IFixedUpdatable {
public:
    virtual ~IFixedUpdatable() = default;
    virtual void fixedUpdate(float fixedDeltaTime) = 0;
};
}
#endif