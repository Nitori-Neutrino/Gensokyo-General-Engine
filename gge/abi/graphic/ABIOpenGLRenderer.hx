package gge.abi.graphic;

/**
 * `src/abi/graphic/ABIOpenGLRenderer.h` 的 Haxe 绑定 —— `G2E::OpenGLRenderer`。
 *
 * 正常情况下由 `gge.engine.win32.Window` 持有（通过 `ABIWindow.getOpenGLRenderer`
 * 取得借用句柄），也可以独立创建用于自管理窗口。
 */
@:include("abi/graphic/ABIOpenGLRenderer.h")
extern class ABIOpenGLRenderer {
    @:native("abiOpenGLRendererCreate")
    static function create():cpp.UInt64;

    @:native("abiOpenGLRendererDestroy")
    static function destroy(renderer:cpp.UInt64):Void;

    @:native("abiOpenGLRendererIsValid")
    static function isValid(renderer:cpp.UInt64):Bool;

    @:native("abiOpenGLRendererInit")
    static function init(renderer:cpp.UInt64, hwnd:cpp.UInt64):Int;

    @:native("abiOpenGLRendererResize")
    static function resize(renderer:cpp.UInt64, width:Int, height:Int):Int;

    @:native("abiOpenGLRendererBeginFrame")
    static function beginFrame(renderer:cpp.UInt64):Int;

    @:native("abiOpenGLRendererEndFrame")
    static function endFrame(renderer:cpp.UInt64):Int;

    @:native("abiOpenGLRendererRelease")
    static function release(renderer:cpp.UInt64):Void;

    @:native("abiOpenGLRendererSetClearColor")
    static function setClearColor(renderer:cpp.UInt64, r:cpp.Float32, g:cpp.Float32, b:cpp.Float32,
        a:cpp.Float32):Void;

    @:native("abiOpenGLRendererIsInitialized")
    static function isInitialized(renderer:cpp.UInt64):Bool;
}
