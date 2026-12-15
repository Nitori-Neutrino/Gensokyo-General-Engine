package gge.engine.graphic;

import gge.abi.graphic.ABICom;
import gge.abi.graphic.ABIRenderer;

/**
 * DirectWrite 文字格式（**拥有所有权**，用完必须 `destroy()`）。
 *
 * 由 `Renderer.createTextFormat` 创建。
 */
@:allow(gge.engine.graphic.Renderer)
class TextFormat {
    /** 拥有所有权的 COM 指针；释放后为 0。 */
    public var handle:cpp.UInt64;

    function new(handle:cpp.UInt64) {
        this.handle = handle;
    }

    /** 设置段落对齐；参数使用 `DWRITE_TEXT_ALIGNMENT` 数值（0..3）。 */
    public function setAlignment(alignment:Int):Bool {
        if (handle.toInt() == 0) return false;

        return ABIRenderer.setTextFormatAlignment(handle, alignment) >= 0;
    }

    /** 设置换行模式；参数使用 `DWRITE_WORD_WRAPPING` 数值（0..2）。 */
    public function setWordWrapping(wrapping:Int):Bool {
        if (handle.toInt() == 0) return false;

        return ABIRenderer.setTextFormatWordWrapping(handle, wrapping) >= 0;
    }

    public function destroy():Void {
        if (handle.toInt() == 0) return;

        ABICom.release(handle);
        handle = 0;
    }
}
