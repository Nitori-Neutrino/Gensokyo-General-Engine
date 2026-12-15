#ifndef GENSOKYO_GENERAL_ENGINE_IDENUMERATOR_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_IDENUMERATOR_INTERFACE
#pragma once

#include <cstdint>
#include <atomic>

namespace G2E {
class IDEnumerator {
public:
    uint32_t Next() noexcept {return NextID.fetch_add(1,std::memory_order_relaxed);}
private:
    std::atomic<uint32_t> NextID{0};
};
}
#endif