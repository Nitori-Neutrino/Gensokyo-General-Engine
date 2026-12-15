#ifndef GENSOKYO_GENERAL_ENGINE_IDRAWABLE_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IDRAWABLE_INTERFACE
#pragma once
namespace G2E {
class IDrawable {
public:
    virtual ~IDrawable() = default;
    virtual void draw() = 0;
};
}
#endif