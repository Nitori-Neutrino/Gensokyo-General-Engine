package gge.engine.graphic;

import gge.abi.graphic.ABICom;
import gge.engine.internal.NativeHandle;

/**
 * DirectWrite 文字布局（**拥有所有权**，用完必须 `destroy()`）。
 *
 * 所有权与缓存约定：
 * - 由 `Renderer.createTextLayout` 创建，调用方拥有（`FlxText` 持有自己的布局并
 *   同时登记到 `FlxG`，由 `FlxG.releaseTextResources()` 统一兜底释放）；
 * - `Renderer.drawText` 内部的布局 LRU 缓存归原生 `TextRenderer` 所有，与 Haxe
 *   包装对象无关（不经过本类）；
 * - 同时登记到创建它的 `Renderer`：渲染器设备代次变化时旧 COM 包装自动失效
 *   （handle 置 0），调用方必须重新创建；
 * - 布局本身不持有文字格式的引用，因此 `TextFormat` 必须先于 `TextLayout` 释放。
 */
@:allow(gge.engine.graphic.Renderer)
class TextLayout extends NativeHandle {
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

    /** 设备代次变化时由 `Renderer` 调用：释放旧 COM 引用并让包装失效。 */
    function invalidateStale():Void {
        owner = null;
        dispose();
    }

    inline function detachOwner():Void {
        final current = owner;
        if (current != null) {
            owner = null;
            current.untrackTextLayout(this);
        }
    }
}
