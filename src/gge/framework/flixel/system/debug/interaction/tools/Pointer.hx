package gge.framework.flixel.system.debug.interaction.tools;

import gge.abi.graphic.ABIBitmapData;
import gge.abi.graphic.ABIBitmapData.ABIBitmapAlphaMode;
import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.math.FlxPoint;

using cpp.NativeArray;

/**
 * 调试交互工具的指针（对应 flixel 的 `Pointer`）。
 *
 * 调试输入与游戏输入完全分离：指针维护独立的调试输入状态（位置、按键边沿、
 * 滚轮），由调试交互层通过 `applyDebugInput()` 注入；它不会写入
 * `FlxG.mouse` / `FlxG.keys` / `FlxG.inputs`，因此调试操作不会污染游戏输入。
 * 需要跟随真实鼠标时显式调用 `sampleFromGameMouse()`（只读拷贝游戏鼠标快照）
 * 或开启 `followGameMouse`；无论哪种方式都只读取，不会回写游戏输入。
 *
 * Psych 只用到 `Pointer.GraphicCursorCross` 这张十字准星位图，
 * `Pointer` 本身仅作为同模块的容器保留。
 */
class Pointer extends FlxSprite {
    /** 是否接收调试输入；关闭时忽略注入与采样。 */
    public var inputEnabled:Bool = true;

    /** true 时 `update()` 会只读采样 `FlxG.mouse` 快照；默认 false，完全由调试层注入。 */
    public var followGameMouse:Bool = false;

    /** 调试左键当前是否按住。 */
    public var pressed(default, null):Bool = false;

    /** 调试左键本帧是否刚按下（由调试输入边沿计算）。 */
    public var justPressed(default, null):Bool = false;

    /** 调试左键本帧是否刚松开（由调试输入边沿计算）。 */
    public var justReleased(default, null):Bool = false;

    /** 本帧调试滚轮增量。 */
    public var wheelDelta(default, null):Float = 0;

    /** 已应用的调试输入帧数（诊断用）。 */
    public var inputCount(default, null):Int = 0;

    /** 最近一次输入是否来自只读采样游戏鼠标。 */
    public var sampledFromGameMouse(default, null):Bool = false;

    final _samplePoint:FlxPoint = new FlxPoint();

    public function new() {
        super();
    }

    /**
     * 注入一帧调试输入（不经过也不修改游戏输入管线）。
     *
     * 位置写入精灵自身的 `x/y`；非有限的坐标/滚轮会被忽略或归零。
     */
    public function applyDebugInput(x:Float, y:Float, down:Bool, wheel:Float = 0):Void {
        if (!inputEnabled) return;

        final nextPressed = down;
        justPressed = nextPressed && !pressed;
        justReleased = !nextPressed && pressed;
        pressed = nextPressed;
        wheelDelta = Math.isFinite(wheel) ? wheel : 0;
        if (Math.isFinite(x)) this.x = x;
        if (Math.isFinite(y)) this.y = y;
        sampledFromGameMouse = false;
        inputCount++;
    }

    /** 清除单帧边沿与滚轮，保留当前按住状态。 */
    public function clearTransientInput():Void {
        justPressed = false;
        justReleased = false;
        wheelDelta = 0;
    }

    /** 复位全部调试输入状态与诊断计数（位置保持不变）。 */
    public function resetDebugInput():Void {
        pressed = false;
        justPressed = false;
        justReleased = false;
        wheelDelta = 0;
        inputCount = 0;
        sampledFromGameMouse = false;
    }

    /**
     * 从游戏鼠标快照只读拷贝位置/左键/滚轮到调试状态。
     *
     * 只读取 `FlxG.mouse`，不会修改游戏鼠标、按键或输入管理器；用于调试工具
     * 需要跟随真实光标但仍与游戏输入解耦的场合。
     */
    public function sampleFromGameMouse(?camera:FlxCamera):Bool {
        if (!inputEnabled) return false;
        final mouse = FlxG.mouse;
        if (mouse == null) return false;

        final world = mouse.getWorldPosition(camera, _samplePoint);
        applyDebugInput(world.x, world.y, mouse.pressed, mouse.wheelDelta);
        sampledFromGameMouse = true;
        return true;
    }

    override public function update(elapsed:Float):Void {
        if (followGameMouse) sampleFromGameMouse();
        super.update(elapsed);
    }

    public function toString():String {
        return 'Pointer($x, $y, pressed=$pressed)';
    }
}

/**
 * 白色十字准星位图，用作调试鼠标光标。
 *
 * 一次性生成 BGRA 像素缓冲并通过 `createWithPixels` 创建位图（单次 ABI 调用，
 * 替代逐行 `fillRect`）。尺寸非法（<= 0）时回退为 1，避免创建失败。
 */
class GraphicCursorCross extends BitmapData {
    public static inline var DEFAULT_SIZE:Int = 16;

    public function new(width:Int = DEFAULT_SIZE, height:Int = DEFAULT_SIZE) {
        final w = width > 0 ? width : 1;
        final h = height > 0 ? height : 1;
        final pixels = haxe.io.Bytes.alloc(w * h * 4);
        final midX = Std.int(w * 0.5);
        final midY = Std.int(h * 0.5);

        // 水平线与垂直线（中心点会被重复设置一次，结果相同）。
        for (x in 0...w) setWhitePixel(pixels, w, x, midY);
        for (y in 0...h) setWhitePixel(pixels, w, midX, y);

        final handle = ABIBitmapData.createWithPixels(w, h, w * 4, pixels.getData().address(0), pixels.length,
            ABIBitmapAlphaMode.Straight);
        super(handle, true);

        if (handle.toInt() == 0) throw 'GraphicCursorCross: 创建位图失败 ($w x $h)';
    }

    static inline function setWhitePixel(pixels:haxe.io.Bytes, width:Int, x:Int, y:Int):Void {
        final offset = (y * width + x) * 4;
        pixels.set(offset, 0xFF);
        pixels.set(offset + 1, 0xFF);
        pixels.set(offset + 2, 0xFF);
        pixels.set(offset + 3, 0xFF);
    }
}