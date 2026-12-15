package gge.abi.win32;

/**
 * `src/abi/win32/ABIDisplay.h` 的 Haxe 绑定 —— 显示器 / 分辨率查询
 * （对应 C++ `G2E::Display`）。
 *
 * 列表类句柄（`enumerateMonitors` / `enumerateModes`）与单个显示器句柄
 * 都由调用方拥有，用完必须 destroy。
 */
@:include("abi/win32/ABIDisplay.h")
extern class ABIDisplay {
    /** 启用 DPI 感知（应在创建窗口之前调用一次）。 */
    @:native("abiDisplayEnableDpiAwareness")
    static function enableDpiAwareness():Void;

    /** 当前进程的 DPI 感知级别，取值见 `ABIDpiAwareness`。 */
    @:native("abiDisplayGetDpiAwareness")
    static function getDpiAwareness():ABIDpiAwareness;

    /** 枚举所有显示器，返回列表句柄；用完须 destroyMonitorList。 */
    @:native("abiDisplayEnumerateMonitors")
    static function enumerateMonitors():cpp.UInt64;

    @:native("abiDisplayMonitorListCount")
    static function monitorListCount(list:cpp.UInt64):Int;

    @:native("abiDisplayMonitorListDestroy")
    static function destroyMonitorList(list:cpp.UInt64):Void;

    @:native("abiDisplayMonitorListGetHandle")
    static function monitorListGetHandle(list:cpp.UInt64, index:Int):cpp.UInt64;

    @:native("abiDisplayMonitorListGetBounds")
    static function monitorListGetBounds(list:cpp.UInt64, index:Int):ABIRect;

    @:native("abiDisplayMonitorListGetWorkArea")
    static function monitorListGetWorkArea(list:cpp.UInt64, index:Int):ABIRect;

    @:native("abiDisplayMonitorListGetDpi")
    static function monitorListGetDpi(list:cpp.UInt64, index:Int):Int;

    @:native("abiDisplayMonitorListIsPrimary")
    static function monitorListIsPrimary(list:cpp.UInt64, index:Int):Bool;

    @:native("abiDisplayMonitorListGetDeviceName")
    static function monitorListGetDeviceName(list:cpp.UInt64, index:Int):cpp.ConstCharStar;

    /** 主显示器句柄；失败返回 0。 */
    @:native("abiDisplayGetPrimaryMonitor")
    static function getPrimaryMonitor():cpp.UInt64;

    /** 窗口所在显示器句柄；失败返回 0。 */
    @:native("abiDisplayGetMonitorFromWindow")
    static function getMonitorFromWindow(hwnd:cpp.UInt64):cpp.UInt64;

    /** 屏幕坐标点所在显示器句柄；失败返回 0。 */
    @:native("abiDisplayGetMonitorFromPoint")
    static function getMonitorFromPoint(x:Int, y:Int):cpp.UInt64;

    @:native("abiDisplayMonitorDestroy")
    static function destroyMonitor(monitor:cpp.UInt64):Void;

    @:native("abiDisplayMonitorGetHandle")
    static function monitorGetHandle(monitor:cpp.UInt64):cpp.UInt64;

    @:native("abiDisplayMonitorGetBounds")
    static function monitorGetBounds(monitor:cpp.UInt64):ABIRect;

    @:native("abiDisplayMonitorGetWorkArea")
    static function monitorGetWorkArea(monitor:cpp.UInt64):ABIRect;

    @:native("abiDisplayMonitorGetDpi")
    static function monitorGetDpi(monitor:cpp.UInt64):Int;

    @:native("abiDisplayMonitorIsPrimary")
    static function monitorIsPrimary(monitor:cpp.UInt64):Bool;

    @:native("abiDisplayMonitorGetDeviceName")
    static function monitorGetDeviceName(monitor:cpp.UInt64):cpp.ConstCharStar;

    @:native("abiDisplayMonitorGetScaleFactor")
    static function monitorGetScaleFactor(monitor:cpp.UInt64):cpp.Float32;

    /** 枚举指定显示器支持的显示模式（仅 32 位色，已按分辨率 / 刷新率降序）。 */
    @:native("abiDisplayEnumerateModes")
    static function enumerateModes(monitor:cpp.UInt64):cpp.UInt64;

    @:native("abiDisplayModeListCount")
    static function modeListCount(list:cpp.UInt64):Int;

    @:native("abiDisplayModeListGetMode")
    static function modeListGetMode(list:cpp.UInt64, index:Int):ABIDisplayMode;

    @:native("abiDisplayModeListDestroy")
    static function destroyModeList(list:cpp.UInt64):Void;

    /** 显示器当前显示模式。 */
    @:native("abiDisplayGetCurrentMode")
    static function getCurrentMode(monitor:cpp.UInt64):ABIDisplayMode;

    /** 所有显示器拼成的虚拟桌面矩形。 */
    @:native("abiDisplayGetVirtualScreenRect")
    static function getVirtualScreenRect():ABIRect;
}

/** 与 Win32 `RECT` 布局一致的整数矩形。 */
@:include("abi/win32/ABIDisplay.h")
@:native("ABIRect")
@:structAccess
extern class ABIRect {
    public var left:cpp.Int32;
    public var top:cpp.Int32;
    public var right:cpp.Int32;
    public var bottom:cpp.Int32;
}

/** 单个显示模式的描述。 */
@:include("abi/win32/ABIDisplay.h")
@:native("ABIDisplayMode")
@:structAccess
extern class ABIDisplayMode {
    public var width:cpp.UInt32;
    public var height:cpp.UInt32;

    /** 刷新率分子 / 分母；无法整除时用 `refreshRateHz` 取整数值。 */
    public var refreshNumerator:cpp.UInt32;
    public var refreshDenominator:cpp.UInt32;

    /** 取整后的刷新率（Hz）。 */
    public var refreshRateHz:cpp.UInt32;

    public var bitsPerPixel:cpp.UInt32;

    /** Win32 `DMDO_*` 扫描线排序。 */
    public var scanlineOrdering:cpp.UInt32;

    /** Win32 `DMDO_*` 缩放方式。 */
    public var scaling:cpp.UInt32;
}

/** DPI 感知级别，数值与 C++ `G2E::Display::DpiAwareness` 一致。 */
enum abstract ABIDpiAwareness(Int) {
    var Unknown = 0;
    var Unaware = 1;
    var SystemAware = 2;
    var PerMonitorAware = 3;
    var PerMonitorAwareV2 = 4;
}
