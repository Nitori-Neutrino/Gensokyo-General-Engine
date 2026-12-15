#ifndef GENSOKYO_GENERAL_ENGINE_UUID_INTERFACE
#define GENSOKYO_GENERAL_ENGINE_UUID_INTERFACE
#pragma once

#include "library/uuid.h"

#include <array>
#include <functional>
#include <random>
#include <string>
#include <optional>

namespace G2E {
using UUID = uuids::uuid;
class UUIDGenerator {
public:
    static UUID Generate() {return GetGenerator()();}

    static std::optional<UUID> fromString(const std::string& str) {return uuids::uuid::from_string(str);}
    static std::string toString(const UUID& id)                   {return uuids::to_string(id);}
    static bool isNull(const UUID& id)                            {return id.is_nil();}
private:
    static std::mt19937& GetEngine() {
        // 必须让引擎与生成器拥有相同的线程局部生命周期。
        // uuid_random_generator 只保存引擎指针；如果把临时 std::mt19937{seq}
        // 直接传给它，表达式结束后引擎被销毁，生成器会持有悬空指针。
        thread_local std::mt19937 engine = [] {
            std::random_device rd;
            std::array<int,std::mt19937::state_size> seed_data{};
            std::generate(seed_data.begin(),seed_data.end(),std::ref(rd));
            std::seed_seq seq(seed_data.begin(),seed_data.end());
            return std::mt19937{seq};
        }();
        return engine;
    }

    static uuids::uuid_random_generator& GetGenerator() {
        thread_local uuids::uuid_random_generator gen{GetEngine()};
        return gen;
    }
};
}
#endif