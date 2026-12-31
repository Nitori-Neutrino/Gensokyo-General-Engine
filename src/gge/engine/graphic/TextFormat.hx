package gge.engine.graphic;

import gge.abi.ABIError;
import gge.abi.ABIError.ABIErrorCode;
import gge.abi.graphic.ABICom;
import gge.abi.graphic.ABIRenderer;
import gge.engine.internal.NativeHandle;

/**
 * DirectWrite 文字格式（**拥有所有权**，用完必须 `destroy()`）。
 *
 * 所有权与缓存约定：
 * - 由 `Renderer.createTextFormat` 创建，调用方拥有；
 * - 框架层缓存的唯一所有者是 `FlxG.acquireTextFormat`，`FlxG.releaseTextResources()`
 *   统一释放全部缓存格式（`FlxText` 只借用缓存实例，不负责释放格式）；
 * - 同时登记到创建它的 `Renderer`：渲染器设备代次变化（设备丢失恢复 / 重新初始化）时
 *   旧 COM 包装自动失效（handle 置 0），调用方必须重新创建；
 * - 布局不持有格式引用，必须**先释放 `TextLayout` 再释放 `TextFormat`**。
 */
@:allow(gge.engine.graphic.Renderer)
class TextFormat extends NativeHandle {
    /** 创建并跟踪本包装的渲染器；未登记或已释放时为 null。 */
    var owner:Renderer = null;

    function new(handle:cpp.UInt64) {
        // DirectWrite COM 指针由 ABICom 引用计数管理，不属于 HandleRegistry。
        super(handle, true, false);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABICom.release(handle);
    }

    override public function dispose():Void {
        if (disposed) return;
        detachOwner();
        super.dispose();
    }

    /** 设置段落对齐；参数使用 `DWRITE_TEXT_ALIGNMENT` 数值（0..3）。 */
    public function setAlignment(alignment:Int):Bool {
        if (handle.toInt() == 0) return false;
        if (alignment < 0 || alignment > 3) {
            lastError = ABIErrorCode.InvalidArgument;
            return false;
        }

        return recordResult(ABIRenderer.setTextFormatAlignment(handle, alignment));
    }

    /** 设置换行模式；参数使用 `DWRITE_WORD_WRAPPING` 数值（0..2）。 */
    public function setWordWrapping(wrapping:Int):Bool {
        if (handle.toInt() == 0) return false;
        if (wrapping < 0 || wrapping > 2) {
            lastError = ABIErrorCode.InvalidArgument;
            return false;
        }

        return recordResult(ABIRenderer.setTextFormatWordWrapping(handle, wrapping));
    }

    /** 设备代次变化时由 `Renderer` 调用：释放旧 COM 引用并让包装失效。 */
    function invalidateStale():Void {
        owner = null;
        dispose();
    }

    inline function detachOwner():Void {
        final current = owner;
        if (current != null) {
            owner = null;
            current.untrackTextFormat(this);
        }
    }
}
