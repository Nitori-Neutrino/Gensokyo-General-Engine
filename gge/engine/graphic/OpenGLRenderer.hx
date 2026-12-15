package gge.engine.graphic;

import gge.abi.graphic.ABIOpenGLRenderer;

/**
 * OpenGL 渲染器（对应 C++ `G2E::OpenGLRenderer`）。
 *
 * 通常不需要自己创建：`Window.createWindow(..., ABIRenderBackend.OpenGL)` 之后
 * 用 `OpenGLRenderer.borrow(window.openGLRenderer)` 取得窗口持有的实例。
 */
class OpenGLRenderer {
    /** ABI 句柄；释放后为 0。 */
    public var handle(get, never):cpp.UInt64;

    var rawHandle:cpp.UInt64;
    var owned:Bool;

    function new(handle:cpp.UInt64, owned:Bool) {
        rawHandle = handle;
        this.owned = owned;
    }

    /** 创建独立的 OpenGL 渲染器（尚未初始化，需要 `init`）。 */
    public static function create():OpenGLRenderer {
        final handle = ABIOpenGLRenderer.create();
        if (handle.toInt() == 0) throw 'OpenGLRenderer: 创建渲染器失败';

        return new OpenGLRenderer(handle, true);
    }

    /**
     * 包装一个已存在的句柄。
     *
     * @param owned true 表示本对象负责释放
     */
    public static function borrow(handle:cpp.UInt64, owned:Bool = false):OpenGLRenderer {
        if (handle.toInt() == 0) throw 'OpenGLRenderer: 句柄无效';

        return new OpenGLRenderer(handle, owned);
    }

    /** 一步完成「创建 + 初始化」，供自管理窗口使用。 */
    public static function createInitialized(hwnd:cpp.UInt64):OpenGLRenderer {
        final renderer = create();
        if (!renderer.init(hwnd)) {
            renderer.destroy();
            throw 'OpenGLRenderer: 初始化失败';
        }

        return renderer;
    }

    inline function get_handle():cpp.UInt64 {
        return rawHandle;
    }

    public var isValid(get, never):Bool;

    inline function get_isValid():Bool {
        return ABIOpenGLRenderer.isValid(rawHandle);
    }

    public var isInitialized(get, never):Bool;

    inline function get_isInitialized():Bool {
        return ABIOpenGLRenderer.isInitialized(rawHandle);
    }

    public function init(hwnd:cpp.UInt64):Bool {
        return ABIOpenGLRenderer.init(rawHandle, hwnd) >= 0;
    }

    public function resize(width:Int, height:Int):Bool {
        return ABIOpenGLRenderer.resize(rawHandle, width, height) >= 0;
    }

    public function beginFrame():Bool {
        return ABIOpenGLRenderer.beginFrame(rawHandle) >= 0;
    }

    public function endFrame():Bool {
        return ABIOpenGLRenderer.endFrame(rawHandle) >= 0;
    }

    /** 释放 GL 资源但保留对象。 */
    public function release():Void {
        ABIOpenGLRenderer.release(rawHandle);
    }

    public function setClearColor(r:Float, g:Float, b:Float, a:Float = 1):Void {
        ABIOpenGLRenderer.setClearColor(rawHandle, r, g, b, a);
    }

    /** 释放原生资源；借用句柄不会真正释放。重复调用无副作用。 */
    public function destroy():Void {
        if (rawHandle.toInt() == 0) return;

        if (owned) ABIOpenGLRenderer.destroy(rawHandle);
        rawHandle = 0;
    }
}
