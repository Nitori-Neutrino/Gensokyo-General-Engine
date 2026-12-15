#ifndef GENSOKYO_GENERAL_ENGINE_BASIC_OBJECT
#define GENSOKYO_GENERAL_ENGINE_BASIC_OBJECT
#pragma once

#include "interface/IDEnumerator.h"
#include "interface/UUID.h"

namespace G2E {
class Basic {
public:
    // 构造函数与纯虚析构必须在 DLL 内有唯一定义：
    // 否则使用方在栈上创建派生对象时会因为内联构造 / 缺失的析构符号而链接失败，
    // 同时 RuntimeEnumerator 也会在 DLL 与使用方各有一份。
    Basic();
    Basic(const Basic&)            = delete;
    Basic& operator=(const Basic&) = delete;
    Basic(Basic&&)                 = delete;
    Basic& operator=(Basic&&)      = delete;

    virtual ~Basic() = 0;

    bool Active = true;
    bool Visible = true;

    // 惰性生成：构造对象时不再调用 mt19937 生成 16 字节 UUID；
    // 只有真正查询持久 ID（序列化 / 调试）时才产生随机值。
    const UUID& getID() const;
    uint32_t getRuntimeID() const noexcept {return RuntimeID;}
    bool getExists()        const noexcept {return Exists;}
protected:
    bool Exists = true;
private:
    mutable UUID  PersistentID; // 默认构造为 nil，首次 getID() 时填充
    uint32_t RuntimeID;

    inline static IDEnumerator RuntimeEnumerator{};
};
}
#endif