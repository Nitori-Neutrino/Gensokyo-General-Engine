package soku.object;

import gge.framework.flixel.math.FlxMath;
import gge.framework.flixel.util.FlxPalette;
import gge.framework.flixel.util.FlxPalette.IndexedPng;
import gge.engine.graphic.BitmapData;
import haxe.Json;
import haxe.io.Bytes;
import cpp.Int8;
import cpp.UInt8;
import cpp.UInt16;
import cpp.Float32;
import sys.FileSystem;

import gge.framework.backend.Path;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.math.FlxAxes;

using StringTools;

typedef Frame = {
    Graphic:String,
    OffsetX:Int8,
    OffsetY:Int8,
    FlipIs:UInt8 // 0:None, 64:X, 128:Y, 255:XY //
}

typedef Animation = {
    Name:String,
    Framerate:UInt8,
    ContainedFrame:Array<Frame>,
    InReverse:Bool,
    InLoop:Bool,
    ?NextAnimation:String,
}

typedef Character = {
    Name:String,
    Scale:Float32,
    ?MovementSpeed:Float32,
    Animation:Array<Animation>
}

/**
 * 单帧的私有纹理与调色板重建数据。
 *
 * `bitmap` 是 Path 缓存位图的私有副本：调色板换色只改副本，
 * 不会再污染缓存或反向影响其它实例。`indexed` 是索引 PNG 的像素索引；
 * 非索引图片为 null，此时用 `basePixels` 按颜色映射回退。
 */
private class FrameTexture {
    public final sprite:FlxSprite;
    public final bitmap:BitmapData;
    public final indexed:Null<IndexedPng>;
    public final basePixels:Null<Bytes>;
    public final scratch:Bytes;
    public final width:Int;
    public final height:Int;
    public final pitch:Int;
    /** 当前已写入该位图的调色板索引；-1 表示还没按当前调色板重建过。 */
    public var appliedPalette:Int = -1;

    public function new(sprite:FlxSprite, bitmap:BitmapData, indexed:Null<IndexedPng>,
            basePixels:Null<Bytes>, scratch:Bytes) {
        this.sprite = sprite;
        this.bitmap = bitmap;
        this.indexed = indexed;
        this.basePixels = basePixels;
        this.scratch = scratch;
        this.width = bitmap.width;
        this.height = bitmap.height;
        this.pitch = bitmap.rowPitch.toInt();
    }
}

class FrameAnimation extends gge.framework.flixel.group.FlxSpriteContainer {
    var Map_AllFrame:Map<String,FlxSprite> = null;
    var Map_Animation:Map<String,Animation> = null;
    var Map_Texture:Map<String,FrameTexture> = null;
    var Map_Palette:Map<Int,FlxPalette> = null;

    var Idx_CurrentFrame:UInt16 = 0;
    var Idx_FrameTimer:Float32 = 0;
    var Idx_CurrentAnimation:Animation = null;
    var pendingPalette:Int = 0;
    var paletteReady:Bool = false;
    // 无播放动画时切换调色板的回退目标（第一张帧纹理）。
    var fallbackTexture:FrameTexture = null;

    var Flag_Flip:Null<FlxAxes> = null;
    var Flag_TotalFrame:UInt16 = 0;
    var Flag_AnimationState:Null<Bool> = null;
    var Flag_CharacterName:String = "EMPTY";
    var Flag_PaletteDirectory:String = "";
    var Palette_Files:Array<String> = null;

    public var Flag_MaxPalette(default,null):Int8 = 0;
    public var palette(default,set):Int8 = 0;
    public function set_palette(v:Int8):Int8 {
        if(Flag_MaxPalette > 0) v = FlxMath.wrap(v,0,Flag_MaxPalette-1);
        if (paletteReady && palette == v) return v;
        palette = v;
        paletteReady = true;
        applyPalette(v);
        return v;
    }

    public function new(char:Character) {
        super();
        Flag_CharacterName = char.Name;

        Map_AllFrame = new Map();
        Map_Animation = new Map();
        Map_Texture = new Map();
        Map_Palette = new Map();

        final usedFrames:Map<String,Bool> = new Map();
        for(anim in char.Animation) {
            for(frame in anim.ContainedFrame) usedFrames.set(frame.Graphic,true);
        }

        final directory:String = Path.resolve('./assets/image/character/${char.Name}');
        if(FileSystem.exists(directory)) {
            for(spr in FileSystem.readDirectory(directory)) {
                if(FileSystem.isDirectory('$directory/$spr')) continue;
                final dotIndex:Int = spr.lastIndexOf('.');
                final frameName:String = (dotIndex > 0 ? spr.substr(0, dotIndex) : spr).trim();
                if(!usedFrames.exists(frameName) || Map_AllFrame.exists(frameName)) continue;

                final filePath:String = '$directory/$spr';
                final source:BitmapData = Path.loadBitmap(filePath);
                if(source == null) continue;

                // Path 缓存中的位图被所有实例共享，换色不能直接在它上面改：
                // 每帧都复制一份私有位图，重复切换调色板时也能从干净数据重建。
                final copy:BitmapData = BitmapData.createWithPixels(source.width,source.height,
                    source.rowPitch.toInt(),source.copyPixels(),source.alphaMode);
                final graphic:FlxGraphic = FlxGraphic.fromBitmapData(copy,true,'${char.Name}/$frameName');
                final sprite:FlxSprite = new FlxSprite(0,0,graphic);
                sprite.scale.set(char.Scale,char.Scale);
                sprite.visible = false;

                final indexed:Null<IndexedPng> = FlxPalette.loadIndexedPng(filePath);
                final pitch:Int = copy.rowPitch.toInt();
                final scratch:Bytes = Bytes.alloc(pitch * copy.height);

                final texture = new FrameTexture(sprite,copy,indexed,
                    indexed == null ? copy.copyPixels() : null,scratch);
                if (fallbackTexture == null) fallbackTexture = texture;
                Map_AllFrame.set(frameName,sprite);
                Map_Texture.set(frameName,texture);
                add(sprite);
            }
        } else {
            Sys.println('[WARN] Character directory not found: $directory');
        }

        Flag_PaletteDirectory = Path.resolve('./assets/image/character/${char.Name}/palette');
        Palette_Files = [];
        if(FileSystem.exists(Flag_PaletteDirectory)) {
            for(name in FileSystem.readDirectory(Flag_PaletteDirectory)) {
                if(name.toLowerCase().endsWith('.pal')) Palette_Files.push(name);
            }
            Palette_Files.sort(function(a:String,b:String) return a < b ? -1 : (a > b ? 1 : 0));
        }
        Flag_MaxPalette = Palette_Files.length;

        for(anim in char.Animation) Map_Animation.set(anim.Name,anim);
        palette = 0;
        // 构造完成后所有帧精灵保持不可见，只有 play()/update() 才会显示当前帧。
        hideAllFrames();
    }

    public function play(name:String,force:Bool = false):Int8 {
        if(!Map_Animation.exists(name)) {
            Sys.println("[WARN] Animation not found: "+name);
            return -1;
        }
        if(Flag_AnimationState == true && !force) {
            Sys.println("[WARN] Animation already in playing, if you want force restart, change the force to 'true' when playing animation.");
            return -2;
        }

        if(force) stop();
        Idx_CurrentAnimation = Map_Animation.get(name);

        Flag_Flip = null;
        Flag_TotalFrame = Idx_CurrentAnimation.ContainedFrame == null ? 0 : Idx_CurrentAnimation.ContainedFrame.length;
        if (Flag_TotalFrame == 0) {
            Idx_CurrentAnimation = null;
            Flag_AnimationState = null;
            return -3;
        }
        Flag_AnimationState = true;
        Idx_CurrentFrame = Idx_CurrentAnimation.InReverse ? Flag_TotalFrame-1:0;
        Idx_FrameTimer = 0;

        // 同一时间只显示当前帧：先隐藏全部帧精灵，再显示首帧。
        hideAllFrames();
        showFrame(Idx_CurrentAnimation.ContainedFrame[Idx_CurrentFrame]);

        return 0;
    }

    public function stop():Void {
        if(Flag_AnimationState == null) return; // already stopped //

        Flag_AnimationState = null;
        hideAllFrames();

        Idx_CurrentAnimation = null;
        Flag_Flip = null;
        Flag_TotalFrame = 0;
        Idx_CurrentFrame = 0;
    }

    public function pause():Void Flag_AnimationState = false;

    /**
     * 组的 `visible` 只控制整体是否绘制；帧精灵的可见性由动画状态机逐帧维护。
     * 若不阻止传播，把 FrameAnimation 设为可见会把所有帧精灵同时显示出来。
     */
    override function applyGroupVisible(value:Bool):Void {}

    /** 隐藏全部帧精灵（不改变容器自身的 `visible`）。 */
    public function hideAllFrames():Void {
        for(k => v in Map_AllFrame) {
            if (v != null) v.visible = false;
        }
    }

    function hideFrame(frame:Frame):Void {
        if (frame == null) return;
        final sprite:FlxSprite = Map_AllFrame.get(frame.Graphic);
        if (sprite != null) sprite.visible = false;
    }

    /** 显示某一帧：确保调色板已重建，并同步该帧的偏移与翻转。 */
    function showFrame(frame:Frame):Void {
        if (frame == null) return;
        final sprite:FlxSprite = Map_AllFrame.get(frame.Graphic);
        if (sprite == null) return;
        ensureFramePalette(Map_Texture.get(frame.Graphic));
        sprite.offset.set(frame.OffsetX,frame.OffsetY);
        sprite.flipX = (frame.FlipIs == 64 || frame.FlipIs == 255);
        sprite.flipY = (frame.FlipIs == 128 || frame.FlipIs == 255);
        sprite.visible = true;
    }

    override function update(elapsed:Float) {
        // 帧精灵没有自己的动画 / 运动：不必每帧 update 全部成员（视觉属性在 draw 时由
        // FlxSprite.syncVisuals 同步），只保留容器自己的运动与帧时间线推进。
        applyPendingScreenCenter();
        updateMotion(elapsed);

        if(Idx_CurrentAnimation != null && Flag_AnimationState == true) {
            Idx_FrameTimer += elapsed;
            final frameRate = Idx_CurrentAnimation.Framerate;
            if(frameRate > 0) {
                // Framerate 是每秒帧数，帧时长 = 1 / fps（旧公式 Framerate / TPS 把速度弄反了）。
                final frameDuration = 1.0 / frameRate;
                while(Idx_FrameTimer >= frameDuration) {
                    Idx_FrameTimer -= frameDuration;
                    hideFrame(Idx_CurrentAnimation.ContainedFrame[Idx_CurrentFrame]);

                    if(Idx_CurrentAnimation.InReverse) {
                        Idx_CurrentFrame--;
                        if(Idx_CurrentFrame == 65535) {
                            if(Idx_CurrentAnimation.InLoop) Idx_CurrentFrame = Flag_TotalFrame-1;
                            else {
                                if(Idx_CurrentAnimation.NextAnimation != null && Map_Animation.exists('${Idx_CurrentAnimation.NextAnimation}')) {
                                    play(Idx_CurrentAnimation.NextAnimation,true);
                                    return;
                                }
                                stop();
                                return;
                            }
                        }
                    } else {
                        Idx_CurrentFrame++;
                        if(Idx_CurrentFrame >= Flag_TotalFrame) {
                            if(Idx_CurrentAnimation.InLoop) Idx_CurrentFrame = 0;
                            else {
                                if(Idx_CurrentAnimation.NextAnimation != null && Map_Animation.exists('${Idx_CurrentAnimation.NextAnimation}')) {
                                    play(Idx_CurrentAnimation.NextAnimation,true);
                                    return;
                                }
                                stop();
                                return;
                            }
                        }
                    }

                    showFrame(Idx_CurrentAnimation.ContainedFrame[Idx_CurrentFrame]);
                }
                // 长时间卡顿后不要把余量无限累积到下一帧。
                if(Idx_FrameTimer > frameDuration) Idx_FrameTimer = frameDuration;
            }
        }
    }

    public static function loadFromJSON(data:String):FrameAnimation {
        if(data == null) return null;
        final dat:Character = try cast Json.parse(data) catch(e:Dynamic) {
            Sys.println('[WARN] Failed to parse character JSON: $e');
            return null;
        };
        if(dat == null || dat.Name == null || dat.Animation == null) return null;

        try {
            final ret = new FrameAnimation(dat);
            Sys.println("[INFO] Character '"+dat.Name+"' was added successfully.");
            return ret;
        } catch(e:Dynamic) {
            Sys.println('[WARN] Failed to build character \'' + dat.Name + '\': $e');
            return null;
        }
    }

    /**
     * 把指定调色板应用到当前显示的帧。
     *
     * 其余帧不立即重建，而是在 `play()` / 切到该帧时由 `ensureFramePalette()` 按需重建：
     * 每次换色只重写 1 张纹理而不是全部帧（换色不再卡顿，也不会上传全部帧纹理）。
     */
    function applyPalette(idx:Int8):Void {
        final pal:FlxPalette = loadPalette(idx);
        if(pal == null) {
            Sys.println('[WARN] Palette not found: $idx ($Flag_CharacterName)');
            return;
        }

        pendingPalette = idx;
        var texture = currentFrameTexture();
        if (texture == null) texture = fallbackTexture;
        if (texture != null) applyFramePalette(texture, pal, idx);
    }

    function currentFrameTexture():FrameTexture {
        final anim = Idx_CurrentAnimation;
        if (anim == null || anim.ContainedFrame == null || anim.ContainedFrame.length == 0) return null;
        if (Idx_CurrentFrame >= anim.ContainedFrame.length) return null;
        final frame:Frame = anim.ContainedFrame[Idx_CurrentFrame];
        return frame == null ? null : Map_Texture.get(frame.Graphic);
    }

    /** 显示某帧之前，确保该帧纹理已按当前调色板重建。 */
    function ensureFramePalette(texture:FrameTexture):Void {
        if (texture == null || texture.appliedPalette == pendingPalette) return;
        final pal = loadPalette(pendingPalette);
        if (pal == null) return;
        applyFramePalette(texture, pal, pendingPalette);
    }

    function loadPalette(idx:Int):FlxPalette {
        if(idx < 0 || idx >= Palette_Files.length) return null;

        var pal:FlxPalette = Map_Palette.get(idx);
        if(pal != null) return pal;

        try {
            pal = FlxPalette.fromFile('$Flag_PaletteDirectory/${Palette_Files[idx]}');
        } catch(e:Dynamic) {
            Sys.println('[WARN] Failed to load palette: $e');
            pal = null;
        }
        if(pal != null) Map_Palette.set(idx,pal);
        return pal;
    }

    function applyFramePalette(texture:FrameTexture, pal:FlxPalette, paletteIndex:Int):Void {
        if (texture.appliedPalette == paletteIndex) return;
        texture.appliedPalette = paletteIndex;

        if(texture.indexed != null) {
            if(pal.applyToIndexedBitmap(texture.bitmap,texture.indexed,texture.scratch))
                texture.sprite.refreshTexture();
            return;
        }

        // 非索引 PNG 回退：按索引把基础调色板的颜色映射到目标调色板。
        var base:FlxPalette = Map_Palette.get(0);
        if (base == null) base = loadPalette(0);
        if(base == null || texture.basePixels == null) return;

        final width:Int = texture.width;
        final height:Int = texture.height;
        final pitch:Int = texture.pitch;
        final bytes:Bytes = texture.scratch;
        bytes.blit(0,texture.basePixels,0,texture.basePixels.length);

        final lookup:Map<Int,Int> = new Map();
        final count:Int = Std.int(Math.min(base.colors.length,pal.colors.length));
        for(i in 0...count) {
            final fromRgb:Int = base.colors[i] & 0xFFFFFF;
            final toColor:Int = pal.colors[i];
            if(fromRgb != (toColor & 0xFFFFFF)) lookup.set(fromRgb,toColor);
        }
        if(lookup.keys().hasNext()) {
            for(y in 0...height) {
                final row:Int = y * pitch;
                for(x in 0...width) {
                    final offset:Int = row + x * 4;
                    final a:Int = bytes.get(offset+3);
                    if(a == 0) continue;
                    // PNG 解码的结果是预乘 alpha，而调色板颜色是直通 RGB：
                    // 先还原成直通颜色再查表，避免半透明像素匹配失败 / 二次预乘偏暗。
                    var pb:Int = bytes.get(offset);
                    var pg:Int = bytes.get(offset+1);
                    var pr:Int = bytes.get(offset+2);
                    if(a != 255) {
                        pb = Std.int(Math.min(255, Std.int((pb * 255 + (a >> 1)) / a)));
                        pg = Std.int(Math.min(255, Std.int((pg * 255 + (a >> 1)) / a)));
                        pr = Std.int(Math.min(255, Std.int((pr * 255 + (a >> 1)) / a)));
                    }
                    final key:Int = (pr << 16) | (pg << 8) | pb;
                    final toColor:Null<Int> = lookup.get(key);
                    if(toColor == null) continue;

                    if(a == 255) {
                        bytes.set(offset,toColor & 0xFF);
                        bytes.set(offset+1,(toColor >> 8) & 0xFF);
                        bytes.set(offset+2,(toColor >> 16) & 0xFF);
                    } else {
                        bytes.set(offset,Std.int(((toColor & 0xFF) * a + 127) / 255));
                        bytes.set(offset+1,Std.int((((toColor >> 8) & 0xFF) * a + 127) / 255));
                        bytes.set(offset+2,Std.int((((toColor >> 16) & 0xFF) * a + 127) / 255));
                    }
                }
            }
        }

        if(texture.bitmap.writePixels(0,0,width,height,bytes,pitch) == width * 4 * height)
            texture.sprite.refreshTexture();
    }
}