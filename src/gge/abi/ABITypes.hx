package gge.abi;

/**
 * 与 `src/gge/abi/ABITypes.h` 对齐的统一 C ABI 标量映射。
 *
 * 约定：
 * - `ABIHandle` / `ABIWin32Handle` 固定映射为 `cpp.UInt64`（不透明 64 位整数），
 *   不依赖具体 C++ 类大小、指针宽度或平台，禁止用 `Int` / `cpp.SizeT` 等猜测；
 * - `ABIHandle` 编码必须与 C++ 完全一致：低 32 位 `index`（槽位索引，0 无效），
 *   高 32 位 `generation`（槽位复用时递增，0 保留），0 整体表示无效句柄。
 *   Haxe 必须保存/比较完整 64 位句柄，不能用低 32 位 `toInt()` 作为句柄身份或
 *   仅凭旧 index 判断有效；过期句柄由原生注册表 generation 校验拒绝；
 * - `ABIResult` 固定映射为 32 位有符号 `Int`（hxcpp `Int` 为 int32），
 *   对应 C++ `std::int32_t` / `ABIErrorCode` / HRESULT 语义；
 * - 所有 C ABI 导出函数统一使用 `GENSOKYO_ABI_EXPORT`（含 `__cdecl` 调用约定），
 *   回调函数指针同样使用 `GENSOKYO_ABI_CALL`，与 C++ 侧保持一致。
 */
typedef ABIHandle = cpp.UInt64;
typedef ABIWin32Handle = cpp.UInt64;
typedef ABIHandleLease = cpp.UInt64;
typedef ABIResult = Int;

/** 与 C++ `ABIHandleParts` 布局一致（8 字节 POD）。 */
@:include("abi/ABITypes.h")
@:native("ABIHandleParts")
@:structAccess
extern class ABIHandleParts {
    public var index:cpp.UInt32;
    public var generation:cpp.UInt32;
}

/** 句柄 Generation 编解码 C ABI 辅助函数。 */
@:include("abi/ABITypes.h")
extern class ABIHandleCodec {
    @:native("abiHandleMake")
    static function make(index:cpp.UInt32, generation:cpp.UInt32):ABIHandle;

    @:native("abiHandleDecode")
    static function decode(handle:ABIHandle):ABIHandleParts;

    @:native("abiHandleIsValid")
    static function isValid(handle:ABIHandle):Bool;
}

class ABITypes {
    /** C++ `ABI_HANDLE_INVALID`。 */
    public static inline final HANDLE_INVALID:ABIHandle = 0;

    /** C++ `ABI_WIN32_HANDLE_NULL`。 */
    public static inline final WIN32_HANDLE_NULL:ABIWin32Handle = 0;

    /** C++ `ABI_HANDLE_LEASE_INVALID`。 */
    public static inline final HANDLE_LEASE_INVALID:ABIHandleLease = 0;
}
