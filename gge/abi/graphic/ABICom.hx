package gge.abi.graphic;

/**
 * `src/abi/graphic/ABICom.h` 的 Haxe 绑定 —— COM 引用计数工具。
 *
 * 只对“所有权移交给调用方”的 COM 指针使用（新建画笔 / 文字格式 / 文字布局）；
 * 借用指针（`abiRenderGetDevice` / `abiRenderGetContext` / `abiRenderGetRenderTargetView`
 * / `abiSwapchainGetBackBuffer` 等）由 core 持有，**禁止** Release。
 */
@:include("abi/graphic/ABICom.h")
extern class ABICom {
    @:native("abiComAddRef")
    static function addRef(object:cpp.UInt64):Void;

    @:native("abiComRelease")
    static function release(object:cpp.UInt64):Void;
}
