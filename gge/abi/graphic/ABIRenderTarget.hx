package gge.abi.graphic;

/**
 * `src/abi/graphic/ABIRenderTarget.h` 的 Haxe 绑定 —— `G2E::Backbuffer` 与
 * `G2E::RenderTargetView` 的轻量包装。
 *
 * 句柄由调用方拥有：destroy 只释放包装对象本身，不影响它引用的纹理。
 */
@:include("abi/graphic/ABIRenderTarget.h")
extern class ABIRenderTarget {
    // ------------------------------------------------------------ Backbuffer

    @:native("abiBackbufferCreate")
    static function createBackbuffer():cpp.UInt64;

    @:native("abiBackbufferDestroy")
    static function destroyBackbuffer(backbuffer:cpp.UInt64):Void;

    @:native("abiBackbufferIsValid")
    static function backbufferIsValid(backbuffer:cpp.UInt64):Bool;

    /** 从交换链取第 bufferIndex 个后台缓冲，返回 HRESULT。 */
    @:native("abiBackbufferCreateFromSwapChain")
    static function backbufferCreateFromSwapChain(backbuffer:cpp.UInt64, swapChain:cpp.UInt64,
        bufferIndex:Int):Int;

    /**
     * 纹理描述；`result` 字段为 HRESULT（>= 0 表示成功）。
     * 失败时其余字段为 0。
     */
    @:native("abiBackbufferGetDesc")
    static function backbufferGetDesc(backbuffer:cpp.UInt64):ABITexture2DDesc;

    /** 借用 COM 指针：`ID3D11Texture2D`。 */
    @:native("abiBackbufferGetTexture")
    static function backbufferGetTexture(backbuffer:cpp.UInt64):cpp.UInt64;

    @:native("abiBackbufferReset")
    static function backbufferReset(backbuffer:cpp.UInt64):Void;

    // ------------------------------------------------------------ RenderTargetView

    @:native("abiRenderTargetViewCreate")
    static function createView():cpp.UInt64;

    @:native("abiRenderTargetViewDestroy")
    static function destroyView(view:cpp.UInt64):Void;

    @:native("abiRenderTargetViewIsValid")
    static function viewIsValid(view:cpp.UInt64):Bool;

    @:native("abiRenderTargetViewCreateFromResource")
    static function viewCreateFromResource(view:cpp.UInt64, device:cpp.UInt64, resource:cpp.UInt64):Int;

    @:native("abiRenderTargetViewCreateFromBackbuffer")
    static function viewCreateFromBackbuffer(view:cpp.UInt64, device:cpp.UInt64,
        backbuffer:cpp.UInt64):Int;

    /** 借用 COM 指针：`ID3D11RenderTargetView`。 */
    @:native("abiRenderTargetViewGet")
    static function viewGet(view:cpp.UInt64):cpp.UInt64;

    @:native("abiRenderTargetViewReset")
    static function viewReset(view:cpp.UInt64):Void;
}

/**
 * 与 C++ `ABITexture2DDesc` 布局一致的纹理描述。
 * 首个字段是查询结果 HRESULT，用于在按值返回时同时携带成功状态。
 */
@:include("abi/graphic/ABIRenderTarget.h")
@:native("ABITexture2DDesc")
@:structAccess
extern class ABITexture2DDesc {
    /** HRESULT，>= 0 表示成功。 */
    public var result:cpp.Int32;

    public var width:cpp.UInt32;
    public var height:cpp.UInt32;
    public var mipLevels:cpp.UInt32;
    public var arraySize:cpp.UInt32;

    /** `DXGI_FORMAT` 数值。 */
    public var format:cpp.UInt32;

    public var sampleCount:cpp.UInt32;
    public var sampleQuality:cpp.UInt32;

    /** `D3D11_USAGE` 数值。 */
    public var usage:cpp.UInt32;

    /** `D3D11_BIND_*` 位掩码。 */
    public var bindFlags:cpp.UInt32;

    /** `D3D11_CPU_ACCESS_*` 位掩码。 */
    public var cpuAccessFlags:cpp.UInt32;

    /** `D3D11_RESOURCE_MISC_*` 位掩码。 */
    public var miscFlags:cpp.UInt32;
}
