package gge.framework.object;

import gge.abi.MathTypes.ABIPoint2F;
import gge.abi.object.ABISprite;
import gge.abi.object.ABISprite.ABISpriteRect;
import gge.engine.graphic.TextureAtlas;
import gge.engine.internal.NativeHandle;

/**
 * Haxe 句柄包装：对应原生 G2E::Sprite（核心 Sprite = Object + Texture/渲染数据）。
 *
 * 这是 `gge.framework.object` 边界上的薄句柄包装，继承自 `Object` 包装只是为了复用
 * `ABIObject` 的变换/生命周期转发；FlxSprite 通过 `nativeSprite` 组合使用它，并与
 * `FlxObject.nativeObject` 共享同一原生实例。不要把本包装的类型层级当作框架对象模型：
 * 位置/动画/分组逻辑由 Haxe 的 FlxObject/FlxSprite 持有，核心 Sprite 不承担动画状态机。
 *
 * 数据边界：逻辑/生命周期（x/y/width/height/angle/active/visible/exists）由 `Object`
 * 基类转发到 `ABIObject`；渲染数据（纹理、帧、缩放、锚点、翻转、透明度、颜色、混合、
 * 抗锯齿、滚动系数、shader）由本类的 `ABISprite` 方法转发到核心 `SpriteRenderData`，
 * 不与逻辑数据混写。
 */
class Sprite extends Object {
    function new(handle:cpp.UInt64, owned:Bool = false) {
        super(handle, owned);
    }

    override public function isNativeHandleValid(handle:cpp.UInt64):Bool {
        return ABISprite.isValid(handle);
    }

    override function releaseNative(handle:cpp.UInt64):Void {
        ABISprite.destroy(handle);
    }

    public static function create():Sprite {
        final handle = ABISprite.create();
        if (handle.toInt() == 0) throw NativeHandle.formatLastError('Sprite: 创建精灵失败');
        return new Sprite(handle, true);
    }

    /** 包装已有 Sprite 句柄；默认 Borrowed（只解绑），`owned=true` 时由本对象释放。 */
    public static function fromHandle(handle:cpp.UInt64, owned:Bool = false):Sprite {
        if (handle.toInt() == 0 || !ABISprite.isValid(handle)) throw 'Sprite: 句柄无效';
        return new Sprite(handle, owned);
    }

    public var hasTexture(get, never):Bool;
    inline function get_hasTexture():Bool return ABISprite.hasTexture(handle);

    public var textureRevision(get, never):cpp.UInt64;
    inline function get_textureRevision():cpp.UInt64 return ABISprite.getTextureRevision(handle);

    /** 标记底层纹理内容已修改（如原生侧改了像素）；返回新的 revision。 */
    public function markTextureDirty():cpp.UInt64 return ABISprite.markTextureDirty(handle);

    public var textureStorageID(get, never):cpp.UInt64;
    inline function get_textureStorageID():cpp.UInt64 return ABISprite.getTextureStorageID(handle);

    public function setTexture(bitmap:cpp.UInt64):Bool return ABISprite.setTexture(handle, bitmap);
    /** 从已构建的纹理图集绑定共享纹理与条目区域（尺寸设为区域尺寸）。 */
    public function setTextureFromAtlas(atlas:TextureAtlas, name:String):Bool {
        if (atlas == null || name == null || name.length == 0) return false;
        return ABISprite.setTextureFromAtlas(handle, atlas.handle, name);
    }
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
    public function setUniformScale(scale:Float):Void ABISprite.setUniformScale(handle, scale);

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

    // ------------------------------------------------------------ 渲染数据只读快照
    // 以下结果均由核心根据当前渲染数据单独计算，不修改逻辑变换/生命周期字段。

    public var hasGradientShader(get, never):Bool;
    inline function get_hasGradientShader():Bool return ABISprite.hasGradientShader(handle);

    public var hasBlackBackgroundShader(get, never):Bool;
    inline function get_hasBlackBackgroundShader():Bool return ABISprite.hasBlackBackgroundShader(handle);

    public var frame(get, never):ABISpriteRect;
    inline function get_frame():ABISpriteRect return ABISprite.getFrame(handle);

    public var sourceRect(get, never):ABISpriteRect;
    inline function get_sourceRect():ABISpriteRect return ABISprite.getSourceRect(handle);

    public var destinationRect(get, never):ABISpriteRect;
    inline function get_destinationRect():ABISpriteRect return ABISprite.getDestinationRect(handle);

    public var originPoint(get, never):ABIPoint2F;
    inline function get_originPoint():ABIPoint2F return ABISprite.getOriginPoint(handle);
}
