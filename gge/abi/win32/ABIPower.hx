package gge.abi.win32;

/**
 * `src/abi/win32/ABIPower.h` 的 Haxe 绑定 —— 电源状态查询与防休眠
 * （对应 C++ `G2E::Power` / `G2E::ExecutionStateGuard`）。
 */
@:include("abi/win32/ABIPower.h")
extern class ABIPower {
    /** 一次性取出电池 / 交流电状态。 */
    @:native("abiPowerGetStatus")
    static function getStatus():ABIPowerStatus;

    /** 交流电状态，取值见 `ABIACStatus`。 */
    @:native("abiPowerGetACStatus")
    static function getACStatus():ABIACStatus;

    /** 电量百分比；-1 表示无电池 / 未知。 */
    @:native("abiPowerGetBatteryPercent")
    static function getBatteryPercent():Int;

    @:native("abiPowerIsBatteryLow")
    static function isBatteryLow():Bool;

    @:native("abiPowerIsBatteryCharging")
    static function isBatteryCharging():Bool;

    /**
     * 阻止系统 / 显示器休眠，销毁句柄时恢复之前的状态。
     * 必须在希望被唤醒的线程（通常是主线程）中创建。
     */
    @:native("abiExecutionStateGuardCreate")
    static function createExecutionStateGuard(keepDisplayOn:Bool, keepSystemAwake:Bool):cpp.UInt64;

    @:native("abiExecutionStateGuardDestroy")
    static function destroyExecutionStateGuard(guard:cpp.UInt64):Void;

    @:native("abiExecutionStateGuardIsActive")
    static function isExecutionStateGuardActive(guard:cpp.UInt64):Bool;
}

/** 与 C++ `ABIPowerStatus` 布局一致的电源状态快照。 */
@:include("abi/win32/ABIPower.h")
@:native("ABIPowerStatus")
@:structAccess
extern class ABIPowerStatus {
    /** 电量百分比；-1 表示无电池 / 未知。 */
    public var batteryPercent:cpp.Int32;

    /** 交流电状态，取值见 `ABIACStatus`。 */
    public var ac:cpp.UInt8;

    /** 是否处于低电量（0 / 1）。 */
    public var batteryLow:cpp.UInt8;

    /** 是否正在充电（0 / 1）。 */
    public var batteryCharging:cpp.UInt8;
}

/** 交流电状态，数值与 C++ `G2E::Power::ACStatus` 一致。 */
enum abstract ABIACStatus(Int) {
    var Offline = 0;
    var Online = 1;
    var Unknown = 2;
}
