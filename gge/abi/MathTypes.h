#pragma once

#include <cstdint>

// ABI 层共用的 POD 数学结构体。
// 所有结构体都是扁平的基本类型字段，Haxe 侧可用
// `@:structAccess` + `@:native` 直接映射。

struct ABIPoint2F {
    float x;
    float y;
};

struct ABIRectF {
    float x;
    float y;
    float width;
    float height;
};

// 行主序：m01 表示第 0 行第 1 列。
struct ABIMatrix4x4 {
    float m00;
    float m01;
    float m02;
    float m03;
    float m10;
    float m11;
    float m12;
    float m13;
    float m20;
    float m21;
    float m22;
    float m23;
    float m30;
    float m31;
    float m32;
    float m33;
};
