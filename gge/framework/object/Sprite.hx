package gge.framework.object;

import gge.abi.object.ABISprite;

/** Haxe 句柄包装：对应原生 G2E::Sprite。 */
class Sprite extends Object {
    function new(handle:cpp.UInt64) {
        super(handle);
    }

    public static function create():Sprite {
        final handle = ABISprite.create();
        if (handle.toInt() == 0) throw 'Sprite: 创建精灵失败';
        return new Sprite(handle);
    }

    public var hasTexture(get, never):Bool;
    inline function get_hasTexture():Bool return ABISprite.hasTexture(handle);

    public var textureRevision(get, never):cpp.UInt64;
    inline function get_textureRevision():cpp.UInt64 return ABISprite.getTextureRevision(handle);

    public var textureStorageID(get, never):cpp.UInt64;
    inline function get_textureStorageID():cpp.UInt64 return ABISprite.getTextureStorageID(handle);

    public function setTexture(bitmap:cpp.UInt64):Bool return ABISprite.setTexture(handle, bitmap);
    public function clearTexture():Void ABISprite.clearTexture(handle);

    public var hasFrame(get, never):Bool;
    inline function get_hasFrame():Bool return ABISprite.hasFrame(handle);

    public function setFrame(x:Float, y:Float, width:Float, height:Float):Void
        ABISprite.setFrame(handle, x, y, width, height);
    public function resetFrame():Void ABISprite.resetFrame(handle);

    public var scaleX(get, set):Float;
    inline function get_scaleX():Float return ABISprite.getScaleX(handle);
    inline function set_scaleX(value:Float):Float { ABISprite.setScaleX(handle, value); return value; }

    public var scaleY(get, set):Float;
    inline function get_scaleY():Float return ABISprite.getScaleY(handle);
    inline function set_scaleY(value:Float):Float { ABISprite.setScaleY(handle, value); return value; }

    public function setScale(scaleX:Float, scaleY:Float):Void ABISprite.setScale(handle, scaleX, scaleY);

    public var originX(get, set):Float;
    inline function get_originX():Float return ABISprite.getOriginX(handle);
    inline function set_originX(value:Float):Float { ABISprite.setOriginX(handle, value); return value; }

    public var originY(get, set):Float;
    inline function get_originY():Float return ABISprite.getOriginY(handle);
    inline function set_originY(value:Float):Float { ABISprite.setOriginY(handle, value); return value; }

    public function setOrigin(x:Float, y:Float):Void ABISprite.setOrigin(handle, x, y);

    public var flipX(get, set):Bool;
    inline function get_flipX():Bool return ABISprite.getFlipX(handle);
    inline function set_flipX(value:Bool):Bool { ABISprite.setFlipX(handle, value); return value; }

    public var flipY(get, set):Bool;
    inline function get_flipY():Bool return ABISprite.getFlipY(handle);
    inline function set_flipY(value:Bool):Bool { ABISprite.setFlipY(handle, value); return value; }

    public var opacity(get, set):Float;
    inline function get_opacity():Float return ABISprite.getOpacity(handle);
    inline function set_opacity(value:Float):Float { ABISprite.setOpacity(handle, value); return value; }

    public var emission(get, set):Float;
    inline function get_emission():Float return ABISprite.getEmission(handle);
    inline function set_emission(value:Float):Float { ABISprite.setEmission(handle, value); return value; }

    public function setGradientShader(enabled:Bool, bottomColor:Int, topColor:Int):Void
        ABISprite.setGradientShader(handle, enabled, bottomColor, topColor);

    public function setBlackBackgroundShader(threshold:Float, softness:Float, glowColor:Int,
            glowStrength:Float, glowRadius:Float):Void
        ABISprite.setBlackBackgroundShader(handle, threshold, softness, glowColor, glowStrength, glowRadius);

        public var color(get, set):Int;
        inline function get_color():Int return ABISprite.getColor(handle);
        inline function set_color(value:Int):Int { ABISprite.setColor(handle, value); return value; }

    public var blendMode(get, set):Int;
    inline function get_blendMode():Int return ABISprite.getBlendMode(handle);
    inline function set_blendMode(value:Int):Int { ABISprite.setBlendMode(handle, value); return value; }

    public var antialiasing(get, set):Bool;
    inline function get_antialiasing():Bool return ABISprite.getAntialiasing(handle);
    inline function set_antialiasing(value:Bool):Bool { ABISprite.setAntialiasing(handle, value); return value; }

    public var scrollFactorX(get, set):Float;
    inline function get_scrollFactorX():Float return ABISprite.getScrollFactor(handle).x;
    inline function set_scrollFactorX(value:Float):Float {
        ABISprite.setScrollFactor(handle, value, scrollFactorY);
        return value;
    }

    public var scrollFactorY(get, set):Float;
    inline function get_scrollFactorY():Float return ABISprite.getScrollFactor(handle).y;
    inline function set_scrollFactorY(value:Float):Float {
        ABISprite.setScrollFactor(handle, scrollFactorX, value);
        return value;
    }

    public function setScrollFactor(x:Float, y:Float):Void ABISprite.setScrollFactor(handle, x, y);

    override public function destroy():Void {
        if (handle.toInt() == 0) return;
        ABISprite.destroy(handle);
        handle = 0;
    }
}
