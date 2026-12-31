package gge.engine.graphic;

/**
 * 图形后端统一接口：D3D11/D2D `Renderer` 与 `OpenGLRenderer` 的共同生命周期/帧流程。
 *
 * 只暴露两端语义一致的入口，具体后端专属能力（D2D 文本、GL 清屏色等）
 * 仍通过各自类的方法访问。
 */
interface GraphicsBackend {
    /** 底层 ABI 句柄；释放 / 失效后为 0。 */
    var handle(get, never):cpp.UInt64;

    /** 当前包装是否指向有效原生对象。 */
    var isValid(get, never):Bool;

    /** 是否为 Owned 包装（释放后为 false）。 */
    var isOwned(get, never):Bool;

    /** 原生后端是否已初始化。 */
    var isInitialized(get, never):Bool;

    /** 初始化后端（hwnd 为目标窗口句柄）。 */
    function init(hwnd:cpp.UInt64):Bool;

    /** 调整渲染目标尺寸。 */
    function resize(width:Int, height:Int):Bool;

    /** 开始一帧。 */
    function beginFrame():Bool;

    /** 结束一帧。 */
    function endFrame():Bool;

    /** 释放设备资源但保留对象。 */
    function release():Void;

    /** 释放 / 解绑句柄（Owned 释放原生对象，Borrowed 只解绑）。 */
    function destroy():Void;
}
