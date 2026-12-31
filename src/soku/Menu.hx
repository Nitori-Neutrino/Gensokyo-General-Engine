package soku;

import soku.object.FrameAnimation;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.tween.FlxTween;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.backend.Path;

class Menu extends gge.framework.flixel.FlxState {
    final MenuLists:Array<String> = ["Story Mode","Argade Mode","VS Com","VS Player","VS Network","Practice","Replay","Musicroom","Result","Profile","Config","Exit"];
    final excList:Array<Int> = [];

    var BGM:FlxSound = null;
    public static var allowedControl:Bool = false;
    public static var needFadeTran:Bool = false;
    public static var SND_Confim(default,null):FlxSound = null;
    public static var SND_Cancel(default,null):FlxSound = null;
    public static var SND_Scroll(default,null):FlxSound = null;

    public static var Flag_Started:Null<Bool> = false;

    // title, ui etc... //
    var Spr_Background:FlxSprite = null;
    var Spr_Title:FlxSprite = null;
    var Spr_Title_Glowed:FlxSprite = null;
    var Spr_Copyrights:FlxSprite = null;

    // background menu, dynamic //
    var Spr_BackMountain:FlxSprite = null;
    var Spr_Hisoutensoku:FlxSprite = null;
    var Spr_BackMountain2:FlxSprite = null;
    var Spr_FrontMountain:FlxSprite = null;

    // for background scroll effect //
    var Spr_BackMountain_Scroll:FlxSprite = null;
    var Spr_BackMountain2_Scroll:FlxSprite = null;
    var Spr_FrontMountain_Scroll:FlxSprite = null;

    // Tween fix: Hisoutensoku animation bug //
    var Twn_Hisoutensoku_Forward_X:FlxTween = null;
    var Twn_Hisoutensoku_Back_X:FlxTween = null;
    var Twn_Hisoutensoku_Y:FlxTween = null;

    // Ui: Menu //
    var Spr_SideMenuBar:FlxSprite = null;
    var Spr_MenuTexts:FlxSprite = null;
    var Spr_MenuGlowedTexts:FlxSprite = null;
    var Spr_Cursor_Gear:FlxSprite = null;
    var Spr_Cursor:FlxSprite = null;

    /// for menu updating ///
    var Idx_MenuIndex:cpp.Int8 = -1;

    public function new() {
        super();
        // 背景视差等按帧增量编写，使用渲染帧真实时间驱动，不受 TPS 变化影响。
        tpsAffected = false;
        Idx_MenuIndex = MenuLists.length;

        if (SND_Confim == null || SND_Confim.destroyed) SND_Confim = Path.loadSound("./assets/sound/select.wav");
        if (SND_Scroll == null || SND_Scroll.destroyed) SND_Scroll = Path.loadSound("./assets/sound/scroll.wav");
        if (SND_Cancel == null || SND_Cancel.destroyed) SND_Cancel = Path.loadSound("./assets/sound/back.wav");

        Spr_Background = new FlxSprite(320,240,Path.loadBitmap("./assets/image/title/15_back.png"));
        Spr_Background.scale.set(2,2);
        Spr_BackMountain = new FlxSprite(0,548,Path.loadBitmap("./assets/image/title/11_back.png"));
        Spr_BackMountain.origin.set();
        Spr_BackMountain.scale.set(2,2);
        Spr_Hisoutensoku = new FlxSprite(900,780,Path.loadBitmap("./assets/image/title/13_back.png"));
        Spr_Hisoutensoku.scale.set(2,2);
        Spr_BackMountain2 = new FlxSprite(0,729,Path.loadBitmap("./assets/image/title/12_back.png"));
        Spr_BackMountain2.origin.set();
        Spr_BackMountain2.scale.set(2,2);
        Spr_FrontMountain = new FlxSprite(515,832,Path.loadBitmap("./assets/image/title/14_back.png"));
        Spr_FrontMountain.scale.set(2,2);

        Spr_BackMountain_Scroll = new FlxSprite(1280,548,Path.loadBitmap("./assets/image/title/11_back.png"));
        Spr_BackMountain_Scroll.origin.set();
        Spr_BackMountain_Scroll.scale.set(2,2);
        Spr_BackMountain2_Scroll = new FlxSprite(1280,729,Path.loadBitmap("./assets/image/title/12_back.png"));
        Spr_BackMountain2_Scroll.origin.set();
        Spr_BackMountain2_Scroll.scale.set(2,2);
        Spr_FrontMountain_Scroll = new FlxSprite(-500,832,Path.loadBitmap("./assets/image/title/14_back.png"));
        Spr_FrontMountain_Scroll.scale.set(2,2);

        Spr_Title      = new FlxSprite(0,220,Path.loadBitmap("./assets/image/title/2_title.png"));
        Spr_Title.alpha = 0;
        Spr_Title.screenCenter(X);
        Spr_Title.scale.set(2,2);
        Spr_Title_Glowed = new FlxSprite(440,220,Path.loadBitmap("./assets/image/title/1_titlel.png"));
        Spr_Title_Glowed.scale.set(2,2);
        Spr_Title_Glowed.alpha = 0;
        Spr_Title_Glowed.blend = "add";
        Spr_Copyrights = new FlxSprite(0,930,Path.loadBitmap("./assets/image/title/2_copyright.png"));
        Spr_Copyrights.scale.set(2,2);
        Spr_Copyrights.alpha = 0;
        Spr_Copyrights.screenCenter(X);

        Spr_SideMenuBar = new FlxSprite(-240,0,Path.loadBitmap("./assets/image/title/2_menu_black.png"));
        Spr_SideMenuBar.scale.set(2,2);
        Spr_SideMenuBar.screenCenter(Y);
        Spr_MenuTexts = new FlxSprite(-245,321,Path.loadBitmap("./assets/image/title/2_menu_moji1.png"));
        Spr_MenuTexts.scale.set(2,2);

        Spr_MenuGlowedTexts = new FlxSprite(-245,0).loadGraphic(Path.loadBitmap("./assets/image/title/2_menu_moji2.png"),true,108,24);
        Spr_MenuGlowedTexts.scale.set(2,2);

        Spr_Cursor_Gear = new FlxSprite(-370,70,Path.loadBitmap("./assets/image/title/2_menu_gear.png"));
        Spr_Cursor_Gear.scale.set(2,2);
        Spr_Cursor = new FlxSprite(-305,120,Path.loadBitmap("./assets/image/title/2_menu_hari.png"));
        Spr_Cursor.scale.set(2,2);

        BGM = Path.loadSound("./assets/music/menu.wav");
        if (BGM != null) {
            BGM.looped = true;
            BGM.loopTime = 7500;
        }
    }

    /** 统一播放界面音效并应用当前 SE 音量（静态音效跨状态共享）。 */
    public static function playSnd(sound:FlxSound, forceRestart:Bool = true):Void {
        if (sound == null || sound.destroyed) return;
        sound.volume = soku.data.Config.getSEVolume();
        sound.play(forceRestart);
    }

    override function create():Void {
        super.create();
        if(Flag_Started == false) openSubState(new Opening());
        if(BGM != null) {
            BGM.volume = soku.data.Config.getBGMVolume();
            BGM.play();
        }

        updateWhileSubState = true;
        drawWhileSubState = true;

        add(Spr_Background);
        add(Spr_FrontMountain);
        add(Spr_FrontMountain_Scroll);
        add(Spr_Hisoutensoku);
        add(Spr_BackMountain2);
        add(Spr_BackMountain2_Scroll);
        add(Spr_BackMountain);
        add(Spr_BackMountain_Scroll);

        add(Spr_Title);
        add(Spr_Title_Glowed);
        add(Spr_Copyrights);

        add(Spr_SideMenuBar);
        add(Spr_Cursor_Gear);
        add(Spr_Cursor);
        add(Spr_MenuTexts);
        add(Spr_MenuGlowedTexts);

        if(Flag_Started == false) {
            FlxTween.tween(Spr_Title,{alpha:1},2.5,{startDelay:8});
            FlxTween.tween(Spr_Title_Glowed,{alpha:1},0.5,{startDelay:7.75,ease:FlxEase.quadOut});
            FlxTween.num(1,0,1.5,{startDelay:8.5,ease:FlxEase.quadIn},function(v:Float) {
                if(Flag_Started == false) Spr_Title_Glowed.alpha = v;
                else Spr_Title_Glowed.alpha = 0;
            });

            FlxTween.tween(Spr_Copyrights,{alpha:1},1,{startDelay:8,ease:FlxEase.quadIn});
            FlxTween.angle(Spr_Hisoutensoku,5,-5,1.5,{ease:FlxEase.quadInOut,type:PINGPONG});
        }

        // Hisoutensoku motion //
        Twn_Hisoutensoku_Forward_X = FlxTween.tween(Spr_Hisoutensoku,{x:890},1.5,{ease:FlxEase.quadInOut,type:PERSIST,onStart:function(t:FlxTween) {
          Twn_Hisoutensoku_Back_X.active = false;
        },onComplete:function(t:FlxTween) {
            FlxTween.tween(Spr_Hisoutensoku,{x:900},2,{ease:FlxEase.quadInOut,onComplete:function(t:FlxTween) {
                Twn_Hisoutensoku_Back_X.start();
            }});
        }});

        Twn_Hisoutensoku_Back_X = FlxTween.tween(Spr_Hisoutensoku,{x:910},1.5,{ease:FlxEase.quadInOut,type:PERSIST,onStart:function(t:FlxTween) {
          Twn_Hisoutensoku_Forward_X.active = false;
        },onComplete:function(t:FlxTween) {
            FlxTween.tween(Spr_Hisoutensoku,{x:900},2,{ease:FlxEase.quadInOut,onComplete:function(t:FlxTween) {
                Twn_Hisoutensoku_Forward_X.start();
            }});
        }});

        Twn_Hisoutensoku_Y = FlxTween.tween(Spr_Hisoutensoku,{y:770},1.5,{ease:FlxEase.quadInOut,type:PERSIST,onComplete:function(t:FlxTween) {
            FlxTween.tween(Spr_Hisoutensoku,{y:780},1.5,{ease:FlxEase.quadInOut,onComplete:function(t:FlxTween) {
                Twn_Hisoutensoku_Y.start();
            }});
        }});

        if(needFadeTran) {
            Spr_Copyrights.alpha = 1;
            Spr_Title.alpha = 1;
            FlxTween.tween(Spr_Title,{x:595},1,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_Copyrights,{x:633},1,{ease:FlxEase.expoOut});

            FlxTween.tween(Spr_SideMenuBar,{x:80},0.75,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_MenuTexts,{x:75},0.75,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_MenuGlowedTexts,{x:75},0.75,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_Cursor_Gear,{x:-50},0.75,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_Cursor,{x:15},0.75,{ease:FlxEase.expoOut});

            addMenuIndex();

            FlxG.camera.fade(0xFF000000,0.5,false,function() {
                allowedControl = true;
            });
        }
    }

    override function update(elapsed:Float) {
        super.update(elapsed);

        // 以 60Hz 为基准换算：elapsed=1/60 时 dt=1，与原来的每帧增量一致。
        final dt = elapsed * 60;
        Spr_FrontMountain.x += .09 * dt;
        Spr_FrontMountain_Scroll.x += .09 * dt;

        Spr_BackMountain2.x += .18 * dt;
        Spr_BackMountain2_Scroll.x += .18 * dt;

        Spr_BackMountain.x += .27 * dt;
        Spr_BackMountain_Scroll.x += .27 * dt;

        if(Spr_BackMountain.x >= 1280) Spr_BackMountain.x = -1530;
        if(Spr_BackMountain2.x >= 1280) Spr_BackMountain2.x = -1280;
        if(Spr_FrontMountain.x >= 1540) Spr_FrontMountain.x = -780;
        if(Spr_BackMountain_Scroll.x >= 1280) Spr_BackMountain_Scroll.x = -1530;
        if(Spr_BackMountain2_Scroll.x >= 1280) Spr_BackMountain2_Scroll.x = -1280;
        if(Spr_FrontMountain_Scroll.x >= 1540) Spr_FrontMountain_Scroll.x = -780;

        if(Flag_Started == null) skipMenuIntro();

        if(allowedControl) {
            // 子状态占用焦点时不接收菜单操作；子状态进入关闭阶段（例如 BasicScreen 退出动画）
            // 或关闭后，焦点立即回到菜单，菜单可继续顺畅操作。
            if(this.subStateHasFocus) return;

            if(FlxG.keys.justPressed.DOWN) {
                if(Flag_Started == false) return;
                addMenuIndex(1);
            }

            if(FlxG.keys.justPressed.UP) {
                if(Flag_Started == false) return;
                addMenuIndex(-1);
            }

            if(FlxG.keys.justPressed.Z) {
                if(Flag_Started == false) skipMenuIntro();
                processMenu();
            }

            if(FlxG.keys.justPressed.X) {
                if(Flag_Started == false) return;
                playSnd(SND_Cancel);

                if(Idx_MenuIndex != MenuLists.length-1) {
                    Idx_MenuIndex = MenuLists.length-1;
                    addMenuIndex(0);
                } else {
                    Sys.exit(0);
                }
            }
        }
    }
    
    function addMenuIndex(m_idx:cpp.Int8 = 0):Void {
        if(m_idx != 0) playSnd(SND_Scroll);
        if(excList.contains(Idx_MenuIndex+m_idx)) Idx_MenuIndex += m_idx*2;
        else Idx_MenuIndex += m_idx;
        if(Idx_MenuIndex >= MenuLists.length) Idx_MenuIndex = 0;
        if(Idx_MenuIndex < 0) Idx_MenuIndex = MenuLists.length-1;

        if(m_idx != 0) {
            FlxTween.cancelTweensOf(Spr_Cursor_Gear);
            FlxTween.cancelTweensOf(Spr_Cursor);
        }

        FlxTween.tween(Spr_Cursor_Gear,{y:70+45*Idx_MenuIndex},0.45,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Cursor_Gear,{angle:10*Idx_MenuIndex},0.45,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Cursor,{y:120+45*Idx_MenuIndex},0.45,{ease:FlxEase.expoOut});

        Spr_MenuGlowedTexts.frame = Spr_MenuGlowedTexts.frames.getFrameByIndex(Idx_MenuIndex);
        Spr_MenuGlowedTexts.y = 190+48*Idx_MenuIndex;
    }

    function processMenu():Void {
        playSnd(SND_Confim);
        switch(MenuLists[Idx_MenuIndex]) {
            case "VS Com","VS Player","Practice":
                allowedControl = false;
                if (BGM != null) {
                    BGM.fadeOut(0.95,0,function(t:FlxTween) {
                        if (BGM != null && !BGM.destroyed) {
                            BGM.stop();
                            BGM.destroy();
                        }
                    });
                }
                FlxG.camera.fade(0xFF000000,1,true,function(){FlxG.switchState(new soku.Select());});
            case "VS Network":openSubState(new soku.screen.Network());
            case "Replay":    openSubState(new soku.screen.Replay());
            case "Musicroom": openSubState(new soku.screen.MusicRoom());
            case "Result":    openSubState(new soku.screen.Result());
            case "Profile":   openSubState(new soku.screen.Profile());
            case "Config":    openSubState(new soku.screen.Config());
            case "Exit":      Sys.exit(0);
        }
    }

    function skipMenuIntro():Void {
        Flag_Started = true;
        FlxTween.cancelTweensOf(Spr_Title);
        FlxTween.cancelTweensOf(Spr_Title_Glowed);
        FlxTween.cancelTweensOf(Spr_Copyrights);

        FlxTween.tween(Spr_Title,{x:595},1,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Copyrights,{x:633},1,{ease:FlxEase.expoOut});

        FlxTween.tween(Spr_SideMenuBar,{x:80},0.75,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_MenuTexts,{x:75},0.75,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_MenuGlowedTexts,{x:75},0.75,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Cursor_Gear,{x:-50},0.75,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Cursor,{x:15},0.75,{ease:FlxEase.expoOut});

        addMenuIndex(0);
        playSnd(SND_Confim);
        Spr_Title.alpha = 1;
        Spr_Copyrights.alpha = 1;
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