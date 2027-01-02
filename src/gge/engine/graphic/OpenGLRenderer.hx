package gge.engine.graphic;

import gge.abi.ABIError;
import gge.abi.graphic.ABIOpenGLRenderer;
import gge.engine.internal.NativeHandle;

/**
 * OpenGL 渲染器（对应 C++ `G2E::OpenGLRenderer`）。
 *
 * 通常不需要自己创建：`Window.createWindow(..., ABIRenderBackend.OpenGL)` 之后
 * 用 `OpenGLRenderer.borrow(window.openGLRenderer)` 取得窗口持有的实例。
 *
 * 所有权规则：
 * - `create()` / `createInitialized()` 返回 Owned 包装，`destroy()` 同步释放原生对象；
 * - `borrow(handle)` 默认是 Borrowed 包装，`destroy()` 只解绑不释放窗口持有的对象；
 * - `isOwned` 可查询当前包装是否拥有底层句柄。
 */
class OpenGLRenderer extends NativeHandle implements GraphicsBackend {
    function new(handle:cpp.UInt64, owned:Bool) {
        super(handle, owned);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABIOpenGLRenderer.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABIOpenGLRenderer.destroy(handle);
    }

    /** 创建独立的 OpenGL 渲染器（尚未初始化，需要 `init`）。 */
    public static function create():OpenGLRenderer {
        final handle = ABIOpenGLRenderer.create();
        if (handle.toInt() == 0) throw NativeHandle.formatLastError('OpenGLRenderer: 创建渲染器失败');

        return new OpenGLRenderer(handle, true);
    }

    /**
     * 包装一个已存在的句柄。
     *
     * @param owned true 表示本对象负责释放
     */
    public static function borrow(handle:cpp.UInt64, owned:Bool = false):OpenGLRenderer {
        if (handle.toInt() == 0 || !ABIOpenGLRenderer.isValid(handle)) throw 'OpenGLRenderer: 句柄无效';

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

    public var isInitialized(get, never):Bool;

    inline function get_isInitialized():Bool {
        if (handle.toInt() == 0) return false;
        return ABIOpenGLRenderer.isInitialized(handle);
    }

    public function init(hwnd:cpp.UInt64):Bool {
        if (handle.toInt() == 0 || hwnd.toInt() == 0) return false;
        return recordResult(ABIOpenGLRenderer.init(handle, hwnd));
    }

    public function resize(width:Int, height:Int):Bool {
        if (handle.toInt() == 0 || width <= 0 || height <= 0) return false;
        return recordResult(ABIOpenGLRenderer.resize(handle, width, height));
    }

    public function beginFrame():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIOpenGLRenderer.beginFrame(handle));
    }

    public function endFrame():Bool {
        if (handle.toInt() == 0) return false;
        return recordResult(ABIOpenGLRenderer.endFrame(handle));
    }

    /** 释放 GL 资源但保留对象。 */
    public function release():Void {
        if (handle.toInt() == 0) return;
        ABIOpenGLRenderer.release(handle);
    }

    public function setClearColor(r:Float, g:Float, b:Float, a:Float = 1):Void {
        if (handle.toInt() == 0) return;
        ABIOpenGLRenderer.setClearColor(handle, r, g, b, a);
    }
}
