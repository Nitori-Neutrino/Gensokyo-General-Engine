#ifndef GENSOKYO_GENERAL_ENGINE_GAME_LOOP_INSTANCE
#define GENSOKYO_GENERAL_ENGINE_GAME_LOOP_INSTANCE
#pragma once

#include "win32/FrameScheduler.h"
#include "GameInstance.h"

namespace G2E {
class GameLoop {
public:
    HRESULT run(GameInstance& game);
    void requestExit(HRESULT reason) noexcept;
    void stop() noexcept;

    
private:
    FrameScheduler Scheduler;
};}
#endif