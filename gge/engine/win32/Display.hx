package gge.engine.win32;

import gge.abi.win32.ABIDisplay;
import gge.abi.win32.ABIDisplay.ABIDisplayMode;
import gge.abi.win32.ABIDisplay.ABIDpiAwareness;
import gge.abi.win32.ABIDisplay.ABIRect;

/**
 * 显示器 / 分辨率查询（对应 C++ `G2E::Display`）。
 *
 * 所有返回的 `Monitor` / `MonitorList` / `ModeList` 都由调用方持有，
 * 用完必须 `destroy()`（支持 `try ... finally` 或手动调用）。
 *
 * ```haxe
 * Display.enableDpiAwareness();          // 建窗口之前调用
 * final monitors = Display.enumerateMonitors();
 * for (m in monitors) trace(m.deviceName, m.bounds.width);
 * monitors.destroy();
 * ```
 */
class Display {
    /** 启用 DPI 感知；应在创建窗口之前调用一次。 */
    public static function enableDpiAwareness():Void {
        ABIDisplay.enableDpiAwareness();
    }

    /** 当前进程的 DPI 感知级别。 */
    public static function getDpiAwareness():ABIDpiAwareness {
        return ABIDisplay.getDpiAwareness();
    }

    /** 枚举所有显示器。 */
    public static function enumerateMonitors():MonitorList {
        return new MonitorList(ABIDisplay.enumerateMonitors());
    }

    /** 主显示器；失败返回 null。 */
    public static function getPrimaryMonitor():Null<Monitor> {
        final handle = ABIDisplay.getPrimaryMonitor();
        return handle.toInt() == 0 ? null : new Monitor(handle);
    }

    /** 窗口所在显示器；失败返回 null。 */
    public static function getMonitorFromWindow(hwnd:cpp.UInt64):Null<Monitor> {
        final handle = ABIDisplay.getMonitorFromWindow(hwnd);
        return handle.toInt() == 0 ? null : new Monitor(handle);
    }

    /** 屏幕坐标点所在显示器；失败返回 null。 */
    public static function getMonitorFromPoint(x:Int, y:Int):Null<Monitor> {
        final handle = ABIDisplay.getMonitorFromPoint(x, y);
        return handle.toInt() == 0 ? null : new Monitor(handle);
    }

    /** 显示器当前显示模式。 */
    public static function getCurrentMode(monitor:cpp.UInt64):ABIDisplayMode {
        return ABIDisplay.getCurrentMode(monitor);
    }

    /** 所有显示器拼成的虚拟桌面矩形。 */
    public static function getVirtualScreenRect():ABIRect {
        return ABIDisplay.getVirtualScreenRect();
    }
}

/** 单个显示器（拥有 ABI 句柄）。 */
class Monitor {
    public var handle:cpp.UInt64;

    public function new(handle:cpp.UInt64) {
        this.handle = handle;
    }

    public function getWin32Handle():cpp.UInt64 {
        return ABIDisplay.monitorGetHandle(handle);
    }

    public var bounds(get, never):ABIRect;

    inline function get_bounds():ABIRect {
        return ABIDisplay.monitorGetBounds(handle);
    }

    public var workArea(get, never):ABIRect;

    inline function get_workArea():ABIRect {
        return ABIDisplay.monitorGetWorkArea(handle);
    }

    public var dpi(get, never):Int;

    inline function get_dpi():Int {
        return ABIDisplay.monitorGetDpi(handle);
    }

    /** DPI / 96，例如 1.5 表示 150% 缩放。 */
    public var scaleFactor(get, never):Float;

    inline function get_scaleFactor():Float {
        return ABIDisplay.monitorGetScaleFactor(handle);
    }

    public var isPrimary(get, never):Bool;

    inline function get_isPrimary():Bool {
        return ABIDisplay.monitorIsPrimary(handle);
    }

    /** 设备名，例如 `\\.\DISPLAY1`。 */
    public var deviceName(get, never):String;

    inline function get_deviceName():String {
        return ABIDisplay.monitorGetDeviceName(handle);
    }

    /** 枚举该显示器支持的显示模式（仅 32 位色，已按分辨率 / 刷新率降序）。 */
    public function enumerateModes():ModeList {
        return new ModeList(ABIDisplay.enumerateModes(getWin32Handle()));
    }

    public function destroy():Void {
        if (handle.toInt() == 0) return;

        ABIDisplay.destroyMonitor(handle);
        handle = 0;
    }
}

/** 显示器列表（拥有 ABI 句柄，可迭代）。 */
class MonitorList {
    public var handle:cpp.UInt64;

    public function new(handle:cpp.UInt64) {
        this.handle = handle;
    }

    public var length(get, never):Int;

    inline function get_length():Int {
        return handle.toInt() == 0 ? 0 : ABIDisplay.monitorListCount(handle);
    }

    /** 取第 index 个显示器的信息快照（不持有子句柄）。 */
    public function get(index:Int):MonitorInfo {
        if (index < 0 || index >= length) throw 'MonitorList: 索引越界 ' + index;

        final info = new MonitorInfo(ABIDisplay.monitorListGetHandle(handle, index), ABIDisplay.monitorListGetDpi(handle, index),
            ABIDisplay.monitorListIsPrimary(handle, index), ABIDisplay.monitorListGetDeviceName(handle, index));
        info.bounds = ABIDisplay.monitorListGetBounds(handle, index);
        info.workArea = ABIDisplay.monitorListGetWorkArea(handle, index);
        return info;
    }

    public function iterator():Iterator<MonitorInfo> {
        return [for (i in 0...length) get(i)].iterator();
    }

    public function destroy():Void {
        if (handle.toInt() == 0) return;

        ABIDisplay.destroyMonitorList(handle);
        handle = 0;
    }
}

/**
 * 显示器信息快照。
 *
 * `bounds` / `workArea` 是 extern 结构体，无法作为构造参数（hxcpp 生成的反射构造
 * `__Create` 不能把 `Dynamic` 转成结构体），由 `MonitorList.get` 在构造后赋值。
 */
class MonitorInfo {
    public var win32Handle:cpp.UInt64;
    public var bounds:ABIRect;
    public var workArea:ABIRect;
    public var dpi:Int;
    public var isPrimary:Bool;
    public var deviceName:String;

    public function new(win32Handle:cpp.UInt64, dpi:Int, isPrimary:Bool, deviceName:String) {
        this.win32Handle = win32Handle;
        this.dpi = dpi;
        this.isPrimary = isPrimary;
        this.deviceName = deviceName;
    }

    public function toString():String {
        return 'MonitorInfo($deviceName, dpi=$dpi, primary=$isPrimary)';
    }
}

/** 显示模式列表（拥有 ABI 句柄，可迭代）。 */
class ModeList {
    public var handle:cpp.UInt64;

    public function new(handle:cpp.UInt64) {
        this.handle = handle;
    }

    public var length(get, never):Int;

    inline function get_length():Int {
        return handle.toInt() == 0 ? 0 : ABIDisplay.modeListCount(handle);
    }

    public function get(index:Int):ABIDisplayMode {
        if (index < 0 || index >= length) throw 'ModeList: 索引越界 ' + index;

        return ABIDisplay.modeListGetMode(handle, index);
    }

    public function iterator():Iterator<ABIDisplayMode> {
        return [for (i in 0...length) get(i)].iterator();
    }

    public function destroy():Void {
        if (handle.toInt() == 0) return;

        ABIDisplay.destroyModeList(handle);
        handle = 0;
    }
}
