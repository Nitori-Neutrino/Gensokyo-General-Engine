package gge.abi;

/**
 * `src/gge/abi/Error.h` 的统一 ABI 错误码与 LastError 绑定。
 *
 * 约定：
 * - 状态类 ABI 返回 `ABIErrorCode`：`>= 0` 成功（`Ok == 0`，`S_FALSE == 1` 也算成功）；
 *   `< 0` 失败，取值与 Win32 HRESULT 兼容；
 * - 句柄类 ABI 失败返回 `0`，具体原因通过 `ABIError.getLastError()` 查询；
 * - 谓词/查询类接口返回安全默认值，无效句柄同样写入 LastError。
 */
@:include("abi/Error.h")
extern class ABIError {
    /** 当前线程最近一次失败的错误码（成功不会隐式清零）。 */
    @:native("abiGetLastError")
    static function getLastError():Int;

    /** 清零当前线程的 LastError。 */
    @:native("abiClearLastError")
    static function clearLastError():Void;

    /** 错误码的稳定英文名称；未知码返回 `"unknown"`。 */
    public static inline function errorName(code:Int):String {
        final value:String = rawErrorName(code);
        return value == null ? '' : value;
    }

    // const char* 返回值必须经 cpp.ConstCharStar 再转 String；
    // 直接声明为 String 会被 hxcpp 当作对象引用，运行时得到错误结果。
    @:native("abiErrorName")
    static function rawErrorName(code:Int):cpp.ConstCharStar;

    /** 状态码是否表示成功（>= 0，包含 ABI_OK 与 S_FALSE）。 */
    public static inline function succeeded(code:Int):Bool {
        return code >= 0;
    }

    /** 状态码是否表示失败（< 0）。 */
    public static inline function failed(code:Int):Bool {
        return code < 0;
    }

    /** 是否精确等于指定错误码。 */
    public static inline function is(code:Int, expected:ABIErrorCode):Bool {
        return code == expected;
    }

    /** LastError 是否为指定错误码。 */
    public static inline function lastIs(expected:ABIErrorCode):Bool {
        return getLastError() == expected;
    }
}

/** 与 C++ `ABIErrorCode` 数值完全一致（Win32 HRESULT 兼容）。 */
enum abstract ABIErrorCode(Int) from Int to Int {
    var Ok = 0;

    var InvalidHandle = -2147024890;       // 0x80070006 E_HANDLE
    var InvalidArgument = -2147024809;     // 0x80070057 E_INVALIDARG
    var NullPointer = -2147467261;         // 0x80004003 E_POINTER
    var WrongHandleType = -2147467262;     // 0x80004002 E_NOINTERFACE
    var AccessDenied = -2147024891;        // 0x80070005 E_ACCESSDENIED

    var NotInitialized = -2147221008;      // 0x800401F0 CO_E_NOTINITIALIZED
    var InvalidState = -2147483634;        // 0x8000000E E_ILLEGAL_METHOD_CALL
    var AlreadyExists = -2147024713;       // 0x800700B7 ERROR_ALREADY_EXISTS
    var NotFound = -2147023728;            // 0x80070490 ERROR_NOT_FOUND
    var BufferTooSmall = -2147024774;      // 0x8007007A ERROR_INSUFFICIENT_BUFFER
    var Cancelled = -2147023673;           // 0x800704C7 ERROR_CANCELLED
    var DecodeFailed = -2147024883;        // 0x8007000D ERROR_INVALID_DATA 图像损坏/无法识别
    var UnsupportedFormat = -2147024846;   // 0x80070032 ERROR_NOT_SUPPORTED 格式/像素格式不支持
    var NotImplemented = -2147467263;      // 0x80004001 E_NOTIMPL
    var OutOfMemory = -2147024882;         // 0x8007000E E_OUTOFMEMORY
    var Unexpected = -2147418113;          // 0x8000FFFF E_UNEXPECTED
    var Failed = -2147467259;              // 0x80004005 E_FAIL
}
