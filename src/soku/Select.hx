package soku;

import cpp.UInt8;
import cpp.Int8;

import sys.io.File;
import sys.FileSystem;

import gge.framework.backend.Path;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.text.FlxText;
import gge.framework.flixel.math.FlxMath;
import gge.framework.flixel.tool.FlxTimer;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.tween.FlxTween;
import gge.framework.flixel.util.FlxPalette;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.group.FlxTypedContainer;
import gge.framework.flixel.group.FlxSpriteContainer;
import gge.framework.flixel.display.FlxGradientShader;

import soku.object.FrameAnimation;

using StringTools;

class Select extends gge.framework.flixel.FlxState {
    final Character:Array<String> = [
        "Suika Ibuki",
        "Yukari Yakumo",
        "Yuyuko Saigyouji",
        "Remilia Scarlet",
        "Youmu Konpaku",
        "Patchouli Knowledge",
        "Alice Margatroid",
        "Sakuya Izayoi",
        "Marisa Kirisame",
        "Reimu Hakurei",
        "Sanae Kochiya",
        "Cirno",
        "Meirin Hoshizora",
        "Utsuho Reiuji",
        "Suwako Moriya",
        "Reisen Udongein Inaba",
        "Aya Shameimaru",
        "Komachi Oni",
        "Iku Nagisa",
        "Tenshi Hinanawi",
        "Random",
        "Boyfriend"
    ];

    public static var SND_Error:FlxSound = null;

    var allowedControl:Bool = false;
    var isFNFMode:Bool = true;
    var Flag_SelectProgressP1:UInt8 = 0;
    var Flag_SelectProgressP2:UInt8 = 0;

    var BGM:FlxSound = null;

    // Top background (red) //
    var BG:FlxSprite = null;
    var BG_Scroll:FlxSprite = null;

    // Bottom background (blu) //
    var BG2:FlxSprite = null;
    var BG2_Scroll:FlxSprite = null;

    // Character selection group //
    var Spr_CharSelector_Gear_P1:FlxSprite = null;
    var Spr_CharSelector_Gear_P2:FlxSprite = null;
    
    var Grp_CharSelect:FlxSpriteContainer = null;
    var Grp_Character:FlxTypedContainer<FrameAnimation> = null;

    // 角色动画懒加载：只缓存已访问过的角色（按文件名字典序与 Character 数组索引对应）。
    var CharacterFiles:Array<String> = [];
    var CharacterAnimations:Array<FrameAnimation> = [];

    var Spr_CharSelector_Cursor_P1:FlxSprite = null;
    var Spr_CharSelector_Cursor_P2:FlxSprite = null;

    var Idx_MenuIndexP1:Int8 = 9;
    var Idx_MenuIndexP2:Int8 = 10;
    var Idx_Last_MenuIndexP1:Int8 = 9;
    var Idx_Last_MenuIndexP2:Int8 = 10;

    var Idx_DifficultyIndexP1:Int8 = 0;
    var Idx_DifficultyIndexP2:Int8 = 0;
    var Idx_Last_DifficultyIndexP1:Int8 = 0;
    var Idx_Last_DifficultyIndexP2:Int8 = 0;

    var Idx_ColorIndexP1:Int8 = 0;
    var Idx_ColorIndexP2:Int8 = 0;
    var Idx_Last_ColorIndexP1:Int8 = 0;
    var Idx_Last_ColorIndexP2:Int8 = 0;

    var P1ColorIndex(default,null):Int8 = 0;
    var P2ColorIndex(default,null):Int8 = 0;
    var P1DeckIndex(default,null):Int8 = 0;
    var P2DeckIndex(default,null):Int8 = 0;
    
    // UI //
    var Spr_P1Icon:FlxSprite = null;
    var Spr_P2Icon:FlxSprite = null;
    var Spr_P1NameBG:FlxSprite = null;
    var Spr_P2NameBG:FlxSprite = null;

    var Spr_P1Char:FlxSprite = null;
    var Spr_P2Char:FlxSprite = null;
    var Spr_P1CharName:FlxSprite = null;
    var Spr_P2CharName:FlxSprite = null;

    var Spr_P1Difficulty:FlxSprite = null;
    var Spr_P2Difficulty:FlxSprite = null;

    var Txt_P1Name:FlxText = null;
    var Txt_P2Name:FlxText = null;

    var Spr_ColorSelect:FlxSprite = null;
    var Spr_DeckSelect:FlxSprite = null;

    var Spr_Title:FlxSprite = null;
    var Spr_Guide:FlxSprite = null;

    // Character //
    var Spr_P1CharBGCircle:FlxSprite = null;
    var Spr_P2CharBGCircle:FlxSprite = null;

    var Anim_P1CharSelected:FrameAnimation = null;
    var Anim_P2CharSelected:FrameAnimation = null;

    var Spr_P1CardSet:FlxSprite = null;
    var Spr_P2CardSet:FlxSprite = null;

    public function new() {
        super();
        // 背景滚动与圆盘旋转使用 elapsed 计算，改为渲染帧真实时间驱动，不受 TPS 变化影响。
        tpsAffected = false;
        if (SND_Error == null || SND_Error.destroyed) SND_Error = Path.loadSound("./assets/sound/error.wav");

        BGM = Path.loadSound("./assets/music/select.wav");
        if (BGM != null) {
            BGM.loopTime = 4000;
            BGM.looped = true;
        }

        Grp_CharSelect = new FlxSpriteContainer();
        Grp_Character = new FlxTypedContainer<FrameAnimation>();

        final dataDirectory = Path.resolve("./assets/data/character");
        if (FileSystem.exists(dataDirectory) && FileSystem.isDirectory(dataDirectory)) {
            for (name in FileSystem.readDirectory(dataDirectory)) {
                // 只收集角色 JSON，避免 .bak / 子目录等多余条目让下标错位。
                if (name.toLowerCase().endsWith('.json')) CharacterFiles.push(name);
            }
            // 显式排序，不依赖文件系统枚举顺序（与 Character 列表的 a..t 前缀顺序一致）。
            CharacterFiles.sort(Reflect.compare);
        }
        CharacterAnimations.resize(CharacterFiles.length);
        // 懒加载：先加载当前选中角色及其相邻角色，其余在切到时按需加载。
        preloadCharacterAround(Idx_MenuIndexP1);

        BG = new FlxSprite(0,0,Path.loadBitmap("./assets/image/select/character/11b_back_red1p.png"));
        BG.scale.set(2,2);
        BG.origin.set();
        BG_Scroll = new FlxSprite(1280,0,Path.loadBitmap("./assets/image/select/character/11b_back_red1p.png"));
        BG_Scroll.scale.set(2,2);
        BG_Scroll.origin.set();

        BG2 = new FlxSprite(0,608,Path.loadBitmap("./assets/image/select/character/10b_back_blue2p.png"));
        BG2.scale.set(2,2);
        BG2.origin.set();
        BG2_Scroll = new FlxSprite(1280,608,Path.loadBitmap("./assets/image/select/character/10b_back_blue2p.png"));
        BG2_Scroll.scale.set(2,2);
        BG2_Scroll.origin.set();

        for(idx in 0...20) {
            if(idx < 10) {
                var char:FlxSprite = new FlxSprite(0,0,Path.loadBitmap('./assets/image/select/character/05a_selcha/selcha_0$idx.png'));
                char.origin.set();
                char.scale.set(2,2);
                char.setPosition(0+64*(9-idx),352);
                Grp_CharSelect.add(char);
            } else if(idx >= 10 && idx <= 14) {
                var char:FlxSprite = new FlxSprite(0,0,Path.loadBitmap('./assets/image/select/character/05a_selcha/selcha_$idx.png'));
                char.origin.set();
                char.scale.set(2,2);
                char.setPosition(0+64*(14+(idx-9)),352);
                Grp_CharSelect.add(char);
            } else {
                var char:FlxSprite = new FlxSprite(0,0,Path.loadBitmap('./assets/image/select/character/05a_selcha/selcha_$idx.png'));
                char.origin.set();
                char.scale.set(2,2);
                char.setPosition(0+64*(9+idx-14),352);
                Grp_CharSelect.add(char);
            }
        }

        Spr_CharSelector_Gear_P1 = new FlxSprite(0,BG.height+145,Path.loadBitmap("./assets/image/select/character/06b_wheel1p.png"));
        Spr_CharSelector_Gear_P1.scale.set(2,2);
        Spr_CharSelector_Gear_P2 = new FlxSprite(0,BG2.y-20,Path.loadBitmap("./assets/image/select/character/06b_wheel2p.png"));
        Spr_CharSelector_Gear_P2.scale.set(2,2);

        Spr_CharSelector_Cursor_P1 = new FlxSprite(0,Spr_CharSelector_Gear_P1.y+Spr_CharSelector_Gear_P1.height/2+8,Path.loadBitmap("./assets/image/select/character/04b_cursor1p.png"));
        Spr_CharSelector_Cursor_P1.scale.set(2,2);
        Spr_CharSelector_Cursor_P2 = new FlxSprite(0,Spr_CharSelector_Gear_P2.y-Spr_CharSelector_Gear_P2.height/2-8,Path.loadBitmap("./assets/image/select/character/04b_cursor2p.png"));
        Spr_CharSelector_Cursor_P2.scale.set(2,2);

        Spr_P1Icon = new FlxSprite(996,BG.height/2,Path.loadBitmap("./assets/image/select/character/07a_back1p.png"));
        Spr_P1Icon.scale.set(2,2);
        Spr_P2Icon = new FlxSprite(996,BG2.y+BG2.height/2,Path.loadBitmap("./assets/image/select/character/07a_back2p.png"));
        Spr_P2Icon.scale.set(2,2);

        Spr_P1NameBG = new FlxSprite(848,BG.height+56,Path.loadBitmap("./assets/image/select/character/03a_chr_profile1.png"));
        Spr_P1NameBG.origin.set();
        Spr_P1NameBG.scale.set(2,2);
        Spr_P2NameBG = new FlxSprite(848,BG2.y+BG2.height+64,Path.loadBitmap("./assets/image/select/character/03a_chr_profile2.png"));
        Spr_P2NameBG.origin.set();
        Spr_P2NameBG.scale.set(2,2);

        Txt_P1Name = new FlxText(1025,BG.height+84,0,"");
        Txt_P1Name.setFormat(null,24,0xFFFFFFFF,LEFT,OUTLINE,0xFF000000);
        Txt_P1Name.borderSize = 1;
        Txt_P1Name.origin.set();
        Txt_P1Name.shader = new FlxGradientShader(0xFFFF0000,0xFFFFFFFF);
        Txt_P2Name = new FlxText(1025,BG2.y+BG2.height+96,0,"");
        Txt_P2Name.setFormat(null,24,0xFFFFFFFF,LEFT,OUTLINE,0xFF000000);
        Txt_P2Name.borderSize = 1;
        Txt_P2Name.origin.set();
        Txt_P2Name.shader = new FlxGradientShader(0xFF0000FF,0xFFFFFFFF);

        Spr_P1Char = new FlxSprite(-1280,0);
        Spr_P1Char.origin.set();
        Spr_P1Char.scale.set(2,2);
        Spr_P2Char = new FlxSprite(-1280,BG2.y);
        Spr_P2Char.origin.set();
        Spr_P2Char.scale.set(2,2);

        Spr_P1CharName = new FlxSprite(Spr_P1NameBG.x,BG.height/2);
        Spr_P1CharName.origin.set(0,Spr_P1CharName.height/2);
        Spr_P1CharName.scale.set(2,2);
        Spr_P2CharName = new FlxSprite(Spr_P2NameBG.x,BG2.y+BG2.height/2);
        Spr_P2CharName.origin.set(0,Spr_P2CharName.height/2);
        Spr_P2CharName.scale.set(2,2);

        Spr_P1CharBGCircle = new FlxSprite(128,-256);
        Spr_P1CharBGCircle.scale.set(2,2);
        Spr_P1CharBGCircle.shader = new gge.framework.flixel.display.FlxBlackBackgroundShader(0.02,0.04,0xFFFFFFFF,1,8);
        Spr_P1CharBGCircle.alpha = .75;
        Spr_P1CharBGCircle.blend = "add";
        Spr_P2CharBGCircle = new FlxSprite(128,BG2.y+128+256);
        Spr_P2CharBGCircle.scale.set(2,2);
        Spr_P2CharBGCircle.shader = new gge.framework.flixel.display.FlxBlackBackgroundShader(0.02,0.04,0xFFFFFFFF,1,8);
        Spr_P2CharBGCircle.alpha = .75;
        Spr_P2CharBGCircle.blend = "add";

        Spr_ColorSelect = new FlxSprite(16,-256,Path.loadBitmap("./assets/image/select/character/03a_dot_color.png"));
        Spr_ColorSelect.scale.set(2,2);
        Spr_DeckSelect = new FlxSprite(-256,Spr_P1CharBGCircle.y,Path.loadBitmap("./assets/image/select/character/03a_dot_deck.png"));
        Spr_DeckSelect.scale.set(2,2);

        Spr_P1Difficulty = new FlxSprite(64,-64).loadGraphic(Path.loadBitmap("./assets/image/select/character/kidoairaku.png"),true,32,32);
        Spr_P1Difficulty.scale.set(2,2);
        Spr_P1Difficulty.origin.set();
        Spr_P1Difficulty.frame = Spr_P1Difficulty.frames.getFrameByIndex(0);
        Spr_P2Difficulty = new FlxSprite(64,-64).loadGraphic(Path.loadBitmap("./assets/image/select/character/kidoairaku.png"),true,32,32);
        Spr_P2Difficulty.scale.set(2,2);
        Spr_P2Difficulty.origin.set();
        Spr_P2Difficulty.frame = Spr_P2Difficulty.frames.getFrameByIndex(0);

        Spr_Title = new FlxSprite(0,-32,Path.loadBitmap("./assets/image/select/character/00a_character_select.png"));
        Spr_Title.origin.set();
        Spr_Title.scale.set(2,2);
        Spr_Guide = new FlxSprite(0,928,Path.loadBitmap("./assets/image/select/character/90.png"));
        Spr_Guide.origin.set();
        Spr_Guide.scale.set(2,2);
    }

    // ------------------------------------------------------------ 角色懒加载

    /** 取得（必要时首次加载）指定索引的角色动画。 */
    function getCharacter(idx:Int):FrameAnimation {
        if (idx < 0 || idx >= CharacterFiles.length) return null;
        final cached = CharacterAnimations[idx];
        if (cached != null) return cached;

        final filePath = Path.resolve('./assets/data/character/${CharacterFiles[idx]}');
        final anim = FrameAnimation.loadFromJSON(File.getContent(filePath));
        if (anim == null) return null;

        anim.setPosition(136, -256);
        anim.visible = false;
        anim.active = false;
        Grp_Character.add(anim);
        CharacterAnimations[idx] = anim;
        return anim;
    }

    /** 预加载当前角色及左右相邻角色，避免首次切换时顿卡。 */
    function preloadCharacterAround(idx:Int):Void {
        getCharacter(idx);
        getCharacter(idx - 1);
        getCharacter(idx + 1);
    }

    function showCharacter(anim:FrameAnimation, animationName:String, force:Bool):Void {
        if (anim == null) return;
        anim.visible = true;
        anim.active = true;
        anim.play(animationName, force);
    }

    /** 用 Path 缓存共享位图设置精灵纹理（不再直接 new FlxGraphic 绕过缓存）。 */
    static inline function applyBitmap(sprite:FlxSprite, path:String):Void {
        if (sprite == null) return;
        final bitmap = Path.loadBitmap(path);
        sprite.setGraphic(bitmap == null ? null : FlxGraphic.fromBitmapData(bitmap));
    }

    override function create() {
        super.create();
        if (BGM != null) {
            BGM.volume = soku.data.Config.getBGMVolume();
            BGM.play();
        }

        add(BG);
        add(BG_Scroll);
        add(BG2);
        add(BG2_Scroll);

        add(Spr_P1Char);
        add(Spr_P2Char);
        add(Spr_P1CharBGCircle);
        add(Spr_P2CharBGCircle);
        add(Grp_Character);
        add(Spr_P1Difficulty);
        add(Spr_P2Difficulty);

        add(Spr_CharSelector_Gear_P1);
        add(Spr_CharSelector_Gear_P2);
        add(Grp_CharSelect);
        add(Spr_CharSelector_Cursor_P1);
        add(Spr_CharSelector_Cursor_P2);

        add(Spr_P1Icon);
        add(Spr_P2Icon);
        add(Spr_P1NameBG);
        add(Spr_P2NameBG);
        add(Txt_P2Name);
        add(Txt_P1Name);

        add(Spr_P1CharName);
        add(Spr_P2CharName);

        add(Spr_ColorSelect);
        add(Spr_DeckSelect);

        add(Spr_Title);
        add(Spr_Guide);

        FlxTween.tween(Spr_Title,{y:0},0.75,{ease:FlxEase.expoOut});
        FlxG.camera.fade(0xFF000000,0.5,false,function() {
            allowedControl = true;
            soku.Menu.needFadeTran = true;
        });

        if(isFNFMode) {
            Idx_MenuIndexP2 = 21;
            Spr_P2CharName.visible = false;
        }
        addMenuIndex(0,null);
    }

    override function update(elapsed:Float) {
        super.update(elapsed);

        if(allowedControl) {
            if(FlxG.keys.justPressed.ESCAPE || (FlxG.keys.justPressed.X && (Flag_SelectProgressP1 == 0 && Flag_SelectProgressP2 == 0))) {
                soku.Menu.playSnd(soku.Menu.SND_Cancel, false);
                allowedControl = false;
                if (BGM != null) {
                    BGM.fadeOut(0.95,0,function(t:FlxTween) {
                        if (BGM != null && !BGM.destroyed) {
                            BGM.stop();
                            BGM.destroy();
                        }
                    });
                }
                FlxG.camera.fade(0xFF000000,1,true,function() {
                    FlxG.switchState(new soku.Menu());
                });
            } else if(FlxG.keys.justPressed.X) {
                /*if(Flag_SelectProgressP2 > 0) {

                } else */
                if(Flag_SelectProgressP1 > 0) {
                    backrollMenuProgress(true);
                }
            }

            if(FlxG.keys.justPressed.Z) {
                /*if((!isFNFMode && Flag_SelectProgressP2 < 255) || (isFNFMode && Flag_SelectProgressP2 < 4)) addMenuProgress(false);
                else*/ if(Flag_SelectProgressP1 < 255) addMenuProgress(true);
            }

            if(FlxG.keys.justPressed.LEFT) {
                if(Flag_SelectProgressP1 < 255) {
                    addMenuIndex(-1,true);
                }/* else if(Flag_SelectProgressP2 < 255) {
                    addMenuIndex(-1,false);
                }*/
            }

            if(FlxG.keys.justPressed.RIGHT) {
                if(Flag_SelectProgressP1 < 255) {
                    addMenuIndex(1,true);
                }/* else if(Flag_SelectProgressP2 < 255) {
                    addMenuIndex(1,false);
                }*/
            }

            if(Flag_SelectProgressP1 == 4/* || Flag_SelectProgressP2 == 4*/) {
                if(FlxG.keys.justPressed.UP)
                    addColorIndex(-1);
                else if(FlxG.keys.justPressed.DOWN) 
                    addColorIndex(1);
            }
        }

        final dt = elapsed * 60;
        BG.x -= 0.1 * dt;
        BG_Scroll.x -= 0.1 * dt;
        BG2.x += 0.1 * dt;
        BG2_Scroll.x += 0.1 * dt;

        if(BG.x <= -1280) BG.x = 1280;
        if(BG_Scroll.x <= -1280) BG_Scroll.x = 1280;
        if(BG2.x >= 1280) BG2.x = -1280;
        if(BG2_Scroll.x >= 1280) BG2_Scroll.x = -1280;

        if(Flag_SelectProgressP1 >= 4) Spr_P1CharBGCircle.angle += .05 * dt;
        if(Flag_SelectProgressP2 >= 4) Spr_P2CharBGCircle.angle -= .05 * dt;
    }

    function addColorIndex(idx:Int8):Void {
        soku.Menu.playSnd(soku.Menu.SND_Scroll);
        if(Flag_SelectProgressP1 == 4) {
            final anim = getCharacter(Idx_MenuIndexP1);
            if (anim == null || anim.Flag_MaxPalette <= 0) return;
            Idx_Last_ColorIndexP1 = Idx_ColorIndexP1;
            Idx_ColorIndexP1 = FlxMath.wrap(Idx_ColorIndexP1+idx,0,anim.Flag_MaxPalette-1);
            anim.palette = Idx_ColorIndexP1;
        }/* else if(Flag_SelectProgressP2 == 4) {
            Idx_Last_ColorIndexP2 = Idx_ColorIndexP2;
            Idx_ColorIndexP2 = FlxMath.wrap(Idx_ColorIndexP2+idx,0,Grp_Character.member[Idx_MenuIndexP2].Flag_MaxPalette-1);
            Grp_Character.member[Idx_MenuIndexP2].palette = Idx_ColorIndexP2;
        }*/
    }

    function backrollMenuProgress(isP1:Bool):Void {
        if(isP1) {
            switch(Flag_SelectProgressP1) {
                case 255:
                    soku.Menu.playSnd(soku.Menu.SND_Cancel);
                    Flag_SelectProgressP1 = 0;

                    final anim = getCharacter(Idx_MenuIndexP1);
                    FlxTween.cancelTweensOf(Spr_P1CharBGCircle);
                    FlxTween.cancelTweensOf(Spr_P1Difficulty);
                    if (anim != null) {
                        FlxTween.cancelTweensOf(anim);
                        anim.stop();
                        anim.visible = false;
                        anim.active = false;
                        FlxTween.tween(anim,{y:-256},0.5,{ease:FlxEase.expoOut});
                    }

                    FlxTween.tween(Spr_P1CharBGCircle,{y:-256},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_P1Difficulty,{y:-256},0.5,{ease:FlxEase.expoOut});
                case 4:
                    soku.Menu.playSnd(soku.Menu.SND_Cancel);
                    Flag_SelectProgressP1 = 0;

                    final anim = getCharacter(Idx_MenuIndexP1);
                    FlxTween.cancelTweensOf(Spr_P1CharBGCircle);
                    FlxTween.cancelTweensOf(Spr_ColorSelect);
                    FlxTween.cancelTweensOf(Spr_DeckSelect);
                    if (anim != null) {
                        FlxTween.cancelTweensOf(anim);
                        anim.stop();
                        anim.visible = false;
                        anim.active = false;
                        FlxTween.tween(anim,{y:-256},0.5,{ease:FlxEase.expoOut});
                    }

                    FlxTween.tween(Spr_P1CharBGCircle,{y:-256},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_ColorSelect,{y:-256},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_DeckSelect,{x:0},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_P1Difficulty,{y:-256},0.5,{ease:FlxEase.expoOut});
            }
        }/* else {
            
        }*/
    }

    function addMenuProgress(isP1:Bool):Void {
        if(isP1) {
            switch(Flag_SelectProgressP1) {
                case 0:
                    soku.Menu.playSnd(soku.Menu.SND_Confim);
                    Flag_SelectProgressP1 = 4;

                    final anim = getCharacter(Idx_MenuIndexP1);
                    FlxTween.cancelTweensOf(Spr_P1CharBGCircle);
                    FlxTween.cancelTweensOf(Spr_ColorSelect);
                    FlxTween.cancelTweensOf(Spr_DeckSelect);
                    if (anim != null) FlxTween.cancelTweensOf(anim);

                    Spr_ColorSelect.y = -256;
                    Spr_DeckSelect.x = -256;
                    FlxTween.tween(Spr_P1CharBGCircle,{y:128},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_ColorSelect,{y:128},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_DeckSelect,{x:512},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_P1Difficulty,{y:256},0.5,{ease:FlxEase.expoOut});

                    if (anim != null) {
                        showCharacter(anim, "idle", false);
                        FlxTween.tween(anim,{y:128},0.5,{ease:FlxEase.expoOut});
                    }
                case 4:
                    soku.Menu.playSnd(soku.Menu.SND_Confim);
                    Flag_SelectProgressP1 = 255;

                    final anim = getCharacter(Idx_MenuIndexP1);
                    FlxTween.tween(Spr_ColorSelect,{y:-256},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_DeckSelect,{x:-256},0.5,{ease:FlxEase.expoOut});
                    if (anim != null) showCharacter(anim, "selected-anim", true);
                    
                    allowedControl = false;
                    new FlxTimer().start(0.5,function(tmr:FlxTimer) {
                        if (BGM != null) BGM.fadeOut(0.95,0);
                        FlxG.camera.fade(0xFF000000,1,true,function() {
                            FlxG.switchState(new soku.Loading());
                        });
                    });
            }
        }/* else {
            switch(Flag_SelectProgressP2) {
                case 0:
                    soku.Menu.SND_Confim.play(true);
                    Flag_SelectProgressP2 = 4;

                    FlxTween.cancelTweensOf(Spr_P2CharBGCircle);
                    FlxTween.cancelTweensOf(Spr_ColorSelect);
                    FlxTween.cancelTweensOf(Spr_DeckSelect);
                    Spr_ColorSelect.y = 1024;
                    Spr_DeckSelect.x = -256;
                    FlxTween.tween(Spr_P2CharBGCircle,{y:BG2.y+128},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_ColorSelect,{y:768},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_DeckSelect,{x:128},0.5,{ease:FlxEase.expoOut});
                    FlxTween.tween(Spr_P2Difficulty,{y:BG2.y+Spr_P2Difficulty.height+192},0.5,{ease:FlxEase.expoOut});
                case 4:
                    soku.Menu.SND_Confim.play(true);
            }
        }*/
    }

    function addMenuIndex(m_idx:Int8 = 0,isP1:Null<Bool>):Void {
        if(m_idx != 0 && (isFNFMode && Flag_SelectProgressP1 == 255)) soku.Menu.playSnd(SND_Error);
        else if(m_idx != 0) soku.Menu.playSnd(soku.Menu.SND_Scroll);

        if(isP1 == true || isP1 == null) switch(Flag_SelectProgressP1) {
            case 0:
                Idx_Last_MenuIndexP1 = Idx_MenuIndexP1;
                final maxP1Index = CharacterFiles.length > 0 ? CharacterFiles.length - 1 : 0;
                Idx_MenuIndexP1 = FlxMath.wrap(Idx_MenuIndexP1+m_idx,0,maxP1Index);
                preloadCharacterAround(Idx_MenuIndexP1);

                FlxTween.cancelTweensOf(Spr_CharSelector_Gear_P1);
                FlxTween.cancelTweensOf(Spr_CharSelector_Cursor_P1);
                FlxTween.cancelTweensOf(Spr_P1Char);
                FlxTween.cancelTweensOf(Spr_P1CharName);

                Spr_P1Char.x = -1280;
                final p1HasFiles = Idx_MenuIndexP1 >= 0 && Idx_MenuIndexP1 < CharacterFiles.length;
                if (p1HasFiles) {
                    applyBitmap(Spr_P1Char, './assets/image/select/character/09b_character/character_${Idx_MenuIndexP1>9?'$Idx_MenuIndexP1':'0$Idx_MenuIndexP1'}.png');
                } else {
                    Spr_P1Char.clearGraphic();
                }
                Spr_P1CharName.x = 1280;
                if (p1HasFiles) {
                    applyBitmap(Spr_P1CharName, './assets/image/select/character/01b_name/name_${Idx_MenuIndexP1>9?'$Idx_MenuIndexP1':'0$Idx_MenuIndexP1'}.png');
                    applyBitmap(Spr_P1CharBGCircle, './assets/image/select/character/08b_circle/circle_${Idx_MenuIndexP1>9?'$Idx_MenuIndexP1':'0$Idx_MenuIndexP1'}.png');
                    Spr_P1CharBGCircle.centerOrigin();
                } else {
                    Spr_P1CharName.clearGraphic();
                    Spr_P1CharBGCircle.clearGraphic();
                }

                FlxTween.tween(Spr_CharSelector_Gear_P1,{angle:Idx_MenuIndexP1*10},0.45,{ease:FlxEase.expoOut});
                FlxTween.tween(Spr_CharSelector_Gear_P1,{x:Idx_MenuIndexP1*64-16},0.45,{ease:FlxEase.expoOut});
                FlxTween.tween(Spr_CharSelector_Cursor_P1,{x:Idx_MenuIndexP1*64+8},0.45,{ease:FlxEase.expoOut});
                FlxTween.tween(Spr_P1Char,{x:0},0.25,{ease:FlxEase.expoOut});
                FlxTween.tween(Spr_P1CharName,{x:Spr_P1NameBG.x-Spr_P1NameBG.width/2},0.25,{ease:FlxEase.expoOut});
            case 4:
                Idx_Last_DifficultyIndexP1 = Idx_DifficultyIndexP1;
                Idx_DifficultyIndexP1 = FlxMath.wrap(Idx_DifficultyIndexP1+m_idx,0,4);

                Spr_P1Difficulty.frame = Spr_P1Difficulty.frames.getFrameByIndex(Idx_DifficultyIndexP1);
        }

        if(isP1 == false || isP1 == null) switch(Flag_SelectProgressP2) {
            case 0:
                if(!isFNFMode) {
                    Idx_Last_MenuIndexP2 = Idx_MenuIndexP2;
                    final maxP2Index = CharacterFiles.length > 0 ? CharacterFiles.length - 1 : 0;
                    Idx_MenuIndexP2 = FlxMath.wrap(Idx_MenuIndexP2+m_idx,0,maxP2Index);
                } else Flag_SelectProgressP2 = 255;

                FlxTween.cancelTweensOf(Spr_CharSelector_Gear_P2);
                FlxTween.cancelTweensOf(Spr_CharSelector_Cursor_P2);
                FlxTween.cancelTweensOf(Spr_P2Char);
                FlxTween.cancelTweensOf(Spr_P2CharName);

                Spr_P2Char.x = -1280;
                final p2HasFiles = Idx_MenuIndexP2 >= 0 && Idx_MenuIndexP2 < CharacterFiles.length;
                if (p2HasFiles) {
                    applyBitmap(Spr_P2Char, './assets/image/select/character/09b_character/character_${Idx_MenuIndexP2>9?'$Idx_MenuIndexP2':'0$Idx_MenuIndexP2'}.png');
                } else {
                    Spr_P2Char.clearGraphic();
                }
                Spr_P2CharName.x = 1280;
                if (p2HasFiles) {
                    applyBitmap(Spr_P2CharName, './assets/image/select/character/01b_name/name_${Idx_MenuIndexP2>9?'$Idx_MenuIndexP2':'0$Idx_MenuIndexP2'}.png');
                    applyBitmap(Spr_P2CharBGCircle, './assets/image/select/character/08b_circle/circle_${Idx_MenuIndexP2>9?'$Idx_MenuIndexP2':'0$Idx_MenuIndexP2'}.png');
                    Spr_P2CharBGCircle.centerOrigin();
                } else {
                    Spr_P2CharName.clearGraphic();
                    Spr_P2CharBGCircle.clearGraphic();
                }

                FlxTween.tween(Spr_CharSelector_Gear_P2,{angle:Idx_MenuIndexP2*10},0.45,{ease:FlxEase.expoOut});
                FlxTween.tween(Spr_CharSelector_Gear_P2,{x:Idx_MenuIndexP2*64+16},0.45,{ease:FlxEase.expoOut});
                FlxTween.tween(Spr_CharSelector_Cursor_P2,{x:Idx_MenuIndexP2*64+8},0.45,{ease:FlxEase.expoOut});
                FlxTween.tween(Spr_P2Char,{x:0},0.25,{ease:FlxEase.expoOut});
                FlxTween.tween(Spr_P2CharName,{x:Spr_P2NameBG.x-Spr_P2NameBG.width/2},0.25,{ease:FlxEase.expoOut});
            /*case 4:
                Idx_Last_DifficultyIndexP2 = Idx_DifficultyIndexP2;
                Idx_DifficultyIndexP2 = FlxMath.wrap(Idx_DifficultyIndexP2+m_idx,0,4);

                Spr_P2Difficulty.frame = Spr_P2Difficulty.frames.getFrameByIndex(Idx_DifficultyIndexP2);*/
        }

        Txt_P1Name.text = Idx_MenuIndexP1 >= 0 && Idx_MenuIndexP1 < Character.length ? Character[Idx_MenuIndexP1] : '';
        Txt_P2Name.text = Idx_MenuIndexP2 >= 0 && Idx_MenuIndexP2 < Character.length ? Character[Idx_MenuIndexP2] : '';
    }

    override function destroy():Void {
        if (BGM != null) {
            if (!BGM.destroyed) {
                BGM.stop();
                BGM.destroy();
            }
            BGM = null;
        }
        super.destroy();
    }
}