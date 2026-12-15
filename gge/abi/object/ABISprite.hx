package gge.abi.object;

import gge.abi.MathTypes.ABIPoint2F;

/**
 * `src/abi/object/ABISprite.h` 的 Haxe 绑定 —— `G2E::Sprite`（Object + 纹理 /
 * 精灵表帧 / 缩放 / 锚点 / 翻转 / 不透明度）。
 *
 * `ABIObject` 的全部函数同样适用于 Sprite 句柄。
 * 绘制请使用 `ABIRenderer.drawSprite`（只在 beginFrame / endFrame 之间有效）。
 */
@:include("abi/object/ABISprite.h")
extern class ABISprite {
    @:native("abiSpriteCreate")
    static function create():cpp.UInt64;

    @:native("abiSpriteDestroy")
    static function destroy(sprite:cpp.UInt64):Void;

    @:native("abiSpriteIsValid")
    static function isValid(sprite:cpp.UInt64):Bool;

    // ------------------------------------------------------------ 纹理

    @:native("abiSpriteHasTexture")
    static function hasTexture(sprite:cpp.UInt64):Bool;

    /** 每次 setTexture / clearTexture 自增，渲染器据此判断是否需要重新上传纹理。 */
    @:native("abiSpriteGetTextureRevision")
    static function getTextureRevision(sprite:cpp.UInt64):cpp.UInt64;

    /**
     * 从 BitmapData 句柄拷贝纹理（core 会复制像素），同时把尺寸设为纹理像素尺寸。
     * 返回 false 表示纹理非法且保持原状。
     */
    @:native("abiSpriteSetTexture")
    static function setTexture(sprite:cpp.UInt64, bitmap:cpp.UInt64):Bool;

    @:native("abiSpriteClearTexture")
    static function clearTexture(sprite:cpp.UInt64):Void;

    // ------------------------------------------------------------ 精灵表帧

    @:native("abiSpriteGetFrame")
    static function getFrame(sprite:cpp.UInt64):ABISpriteRect;

    @:native("abiSpriteHasFrame")
    static function hasFrame(sprite:cpp.UInt64):Bool;

    @:native("abiSpriteSetFrame")
    static function setFrame(sprite:cpp.UInt64, x:cpp.Float32, y:cpp.Float32, width:cpp.Float32,
        height:cpp.Float32):Void;

    @:native("abiSpriteResetFrame")
    static function resetFrame(sprite:cpp.UInt64):Void;

    // ------------------------------------------------------------ 缩放 / 锚点 / 翻转 / 不透明度

    @:native("abiSpriteGetScaleX")
    static function getScaleX(sprite:cpp.UInt64):cpp.Float32;

    @:native("abiSpriteGetScaleY")
    static function getScaleY(sprite:cpp.UInt64):cpp.Float32;

    @:native("abiSpriteSetScale")
    static function setScale(sprite:cpp.UInt64, scaleX:cpp.Float32, scaleY:cpp.Float32):Void;

    @:native("abiSpriteSetUniformScale")
    static function setUniformScale(sprite:cpp.UInt64, scale:cpp.Float32):Void;

        @:native("abiSpriteSetScaleX")
        static function setScaleX(sprite:cpp.UInt64, scale:cpp.Float32):Void;

        @:native("abiSpriteSetScaleY")
        static function setScaleY(sprite:cpp.UInt64, scale:cpp.Float32):Void;

    @:native("abiSpriteGetOriginX")
    static function getOriginX(sprite:cpp.UInt64):cpp.Float32;

    @:native("abiSpriteGetOriginY")
    static function getOriginY(sprite:cpp.UInt64):cpp.Float32;

    @:native("abiSpriteSetOrigin")
    static function setOrigin(sprite:cpp.UInt64, x:cpp.Float32, y:cpp.Float32):Void;

        @:native("abiSpriteSetOriginX")
        static function setOriginX(sprite:cpp.UInt64, x:cpp.Float32):Void;

        @:native("abiSpriteSetOriginY")
        static function setOriginY(sprite:cpp.UInt64, y:cpp.Float32):Void;

    @:native("abiSpriteGetFlipX")
    static function getFlipX(sprite:cpp.UInt64):Bool;

    @:native("abiSpriteGetFlipY")
    static function getFlipY(sprite:cpp.UInt64):Bool;

    @:native("abiSpriteSetFlipX")
    static function setFlipX(sprite:cpp.UInt64, flip:Bool):Void;

    @:native("abiSpriteSetFlipY")
    static function setFlipY(sprite:cpp.UInt64, flip:Bool):Void;

    @:native("abiSpriteGetOpacity")
    static function getOpacity(sprite:cpp.UInt64):cpp.Float32;

    @:native("abiSpriteSetOpacity")
    static function setOpacity(sprite:cpp.UInt64, opacity:cpp.Float32):Void;

    @:native("abiSpriteGetEmission")
    static function getEmission(sprite:cpp.UInt64):cpp.Float32;

    @:native("abiSpriteSetEmission")
    static function setEmission(sprite:cpp.UInt64, emission:cpp.Float32):Void;

    @:native("abiSpriteSetGradientShader")
    static function setGradientShader(sprite:cpp.UInt64, enabled:Bool, bottomColor:Int, topColor:Int):Void;

    @:native("abiSpriteSetBlackBackgroundShader")
        static function setBlackBackgroundShader(sprite:cpp.UInt64, threshold:cpp.Float32, softness:cpp.Float32,
            glowColor:Int, glowStrength:cpp.Float32, glowRadius:cpp.Float32):Void;

        @:native("abiSpriteGetColor")
        static function getColor(sprite:cpp.UInt64):Int;

        @:native("abiSpriteSetColor")
        static function setColor(sprite:cpp.UInt64, color:Int):Void;

    @:native("abiSpriteGetBlendMode")
    static function getBlendMode(sprite:cpp.UInt64):Int;

    @:native("abiSpriteSetBlendMode")
    static function setBlendMode(sprite:cpp.UInt64, mode:Int):Void;

    @:native("abiSpriteGetAntialiasing")
    static function getAntialiasing(sprite:cpp.UInt64):Bool;

    @:native("abiSpriteSetAntialiasing")
    static function setAntialiasing(sprite:cpp.UInt64, value:Bool):Void;

    @:native("abiSpriteGetScrollFactor")
    static function getScrollFactor(sprite:cpp.UInt64):ABIPoint2F;

    @:native("abiSpriteSetScrollFactor")
    static function setScrollFactor(sprite:cpp.UInt64, x:cpp.Float32, y:cpp.Float32):Void;

    @:native("abiSpriteGetTextureStorageID")
    static function getTextureStorageID(sprite:cpp.UInt64):cpp.UInt64;

    /** 对句柄数组中的 Sprite 批量执行变换操作。 */
    @:native("abiSpriteTransformMany")
    static function transformMany(sprites:cpp.Pointer<cpp.UInt64>, count:Int, operation:Int,
        value:cpp.Float32):Void;

    /**
     * 批量写入多个 Sprite 的属性（一帧一次跨 ABI，适合粒子等大规模对象）。
     * `flags` 位：0 = opacity，1 = scaleX，2 = scaleY，3 = angleRadians。
     * 相应数组为 `null` / 空指针时忽略该字段。
     */
    @:native("abiSpriteSetPropertiesMany")
    static function setPropertiesMany(sprites:cpp.Pointer<cpp.UInt64>, opacity:cpp.Pointer<cpp.Float32>,
        scaleX:cpp.Pointer<cpp.Float32>, scaleY:cpp.Pointer<cpp.Float32>,
        angleRadians:cpp.Pointer<cpp.Float32>, count:Int, flags:Int):Void;

    // ------------------------------------------------------------ 计算结果

    /** 世界坐标下的矩形（已含缩放，缩放围绕锚点进行；不含旋转，翻转由渲染器处理）。 */
    @:native("abiSpriteGetDestinationRect")
    static function getDestinationRect(sprite:cpp.UInt64):ABISpriteRect;

    /** 纹理像素坐标下的绘制区域；未设置帧时返回整张纹理。 */
    @:native("abiSpriteGetSourceRect")
    static function getSourceRect(sprite:cpp.UInt64):ABISpriteRect;

    /** 世界坐标下的锚点 / 缩放 / 旋转中心（与当前缩放无关）。 */
    @:native("abiSpriteGetOriginPoint")
    static function getOriginPoint(sprite:cpp.UInt64):ABIPoint2F;
}

/** `ABISpriteRect` 在 C++ 侧是 `ABIRectF` 的别名。 */
@:include("abi/object/ABISprite.h")
@:native("ABISpriteRect")
@:structAccess
extern class ABISpriteRect {
    public var x:cpp.Float32;
    public var y:cpp.Float32;
    public var width:cpp.Float32;
    public var height:cpp.Float32;
}
