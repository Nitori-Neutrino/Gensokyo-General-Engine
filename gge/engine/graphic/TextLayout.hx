package gge.engine.graphic;

import gge.abi.graphic.ABICom;

/**
 * DirectWrite 文字布局（**拥有所有权**，用完必须 `destroy()`）。
 *
 * 由 `Renderer.createTextLayout` 创建。注意布局本身不持有文字格式的引用，
 * 因此 `TextFormat` 必须先于 `TextLayout` 释放。
 */
@:allow(gge.engine.graphic.Renderer)
class TextLayout {
    /** 拥有所有权的 COM 指针；释放后为 0。 */
    public var handle:cpp.UInt64;

    function new(handle:cpp.UInt64) {
        this.handle = handle;
    }

    public function destroy():Void {
        if (handle.toInt() == 0) return;

        ABICom.release(handle);
        handle = 0;
    }
}
