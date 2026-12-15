package gge.abi;

/**
 * `src/abi/MathTypes.h` 中 POD 数学结构体的 Haxe 映射。
 *
 * 这些结构体按值跨 ABI 边界传递，因此加 `@:structAccess`，
 * 字段位宽必须与 C++ 侧严格一致（`float` -> `cpp.Float32`）。
 */

/** 二维点。 */
@:include("abi/MathTypes.h")
@:native("ABIPoint2F")
@:structAccess
extern class ABIPoint2F {
    public var x:cpp.Float32;
    public var y:cpp.Float32;
}

/** 二维矩形（左上角 + 尺寸）。 */
@:include("abi/MathTypes.h")
@:native("ABIRectF")
@:structAccess
extern class ABIRectF {
    public var x:cpp.Float32;
    public var y:cpp.Float32;
    public var width:cpp.Float32;
    public var height:cpp.Float32;
}

/** 行主序 4x4 矩阵，`m01` 表示第 0 行第 1 列。 */
@:include("abi/MathTypes.h")
@:native("ABIMatrix4x4")
@:structAccess
extern class ABIMatrix4x4 {
    public var m00:cpp.Float32;
    public var m01:cpp.Float32;
    public var m02:cpp.Float32;
    public var m03:cpp.Float32;
    public var m10:cpp.Float32;
    public var m11:cpp.Float32;
    public var m12:cpp.Float32;
    public var m13:cpp.Float32;
    public var m20:cpp.Float32;
    public var m21:cpp.Float32;
    public var m22:cpp.Float32;
    public var m23:cpp.Float32;
    public var m30:cpp.Float32;
    public var m31:cpp.Float32;
    public var m32:cpp.Float32;
    public var m33:cpp.Float32;
}
