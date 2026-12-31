package soku.screen;

import gge.framework.flixel.display.FlxGradientShader;
import gge.framework.flixel.text.FlxText;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.tween.FlxTween;
import gge.framework.flixel.FlxG;
import gge.framework.backend.Path;
import gge.framework.flixel.FlxBasic;
import gge.framework.flixel.FlxSprite;

import soku.object.GodDamnFuckingSubstateGear;

using StringTools;

class BasicScreen extends gge.framework.flixel.FlxSubState {
    var Flag_IsNetwork:Bool = false;

    var Spr_DoorRight:FlxSprite = null;
    var Spr_DoorLeft:FlxSprite = null;
    var Gear_Upper:GodDamnFuckingSubstateGear = null;
    var Gear_Lower:GodDamnFuckingSubstateGear = null;

    var BG_Black:FlxSprite = null;

    var Spr_Profile1:FlxSprite = null;
    var Spr_Profile2:FlxSprite = null;

    var Txt_Profile1Name:FlxText = null;
    var Txt_Profile2Name:FlxText = null;

    var Spr_Title:FlxSprite = null;
    var Spr_Guide:FlxSprite = null;

    /** 子类内容层在 create() 里的插入位置（标题 / 指引之后、Profile 卡片之前）。 */
    var contentInsertIndex:Int = 0;

    public function new(screenIs:String = "NULL") {
        super();
        // 齿轮 / 滑入等动画按 elapsed 推进，使用渲染帧真实时间驱动，不受 TPS 变化影响。
        tpsAffected = false;

        Spr_DoorLeft = new FlxSprite(-400,0,Path.loadBitmap("./assets/image/screen/door_l.png"));
        Spr_DoorLeft.scale.set(2,2);
        Spr_DoorLeft.origin.set();
        Spr_DoorRight = new FlxSprite(800,0,Path.loadBitmap("./assets/image/screen/door_r.png"));
        Spr_DoorRight.scale.set(2,2);
        Spr_DoorRight.origin.set();

        Gear_Upper = new GodDamnFuckingSubstateGear();
        Gear_Upper.y = -Gear_Upper.height;
        Gear_Lower = new GodDamnFuckingSubstateGear(LOWER);
        Gear_Lower.y = Gear_Lower.height;

        switch(screenIs.trim().toLowerCase()) {
            case "config":
                Spr_Title = new FlxSprite(0,0,Path.loadBitmap('./assets/image/screen/config/config.png'));
                Spr_Guide = new FlxSprite(0,0,Path.loadBitmap("./assets/image/guide/20.png"));
            case "result":
                Spr_Title = new FlxSprite(0,0,Path.loadBitmap('./assets/image/screen/result/result.png'));
                Spr_Guide = new FlxSprite(0,0,Path.loadBitmap("./assets/image/guide/07.png"));
            case "replay":
                Spr_Title = new FlxSprite(0,0,Path.loadBitmap('./assets/image/screen/replay/replay.png'));
                Spr_Guide = new FlxSprite(0,0,Path.loadBitmap("./assets/image/guide/07.png"));
            case "musicroom":
                Spr_Title = new FlxSprite(0,0,Path.loadBitmap('./assets/image/screen/musicroom/Musicroom.png'));
                Spr_Guide = new FlxSprite(0,0,Path.loadBitmap("./assets/image/guide/21.png"));
            case "network":
                Spr_Title = new FlxSprite(0,0,Path.loadBitmap('./assets/image/screen/connect/Network.png'));
                Spr_Guide = new FlxSprite(0,0,Path.loadBitmap("./assets/image/guide/07.png"));
                Flag_IsNetwork = true;
            case "pause":
                Spr_Title = new FlxSprite(0,0,Path.loadBitmap('./assets/image/screen/battle/100_Pause.png'));
                Spr_Guide = new FlxSprite(0,0,Path.loadBitmap("./assets/image/guide/07.png"));
            case "profile":
                Spr_Title = new FlxSprite(0,0,Path.loadBitmap('./assets/image/screen/select/10_Profile.png'));
                Spr_Guide = new FlxSprite(0,0,Path.loadBitmap("./assets/image/guide/07.png"));
            default:
                Spr_Title = new FlxSprite(0,0,Path.loadBitmap('null'));
                Spr_Guide = new FlxSprite(0,0,Path.loadBitmap("./assets/image/guide/16.png"));
        }
        Spr_Title.y = -Spr_Title.height*2;
        Spr_Title.scale.set(2,2);
        Spr_Title.origin.set();
        Spr_Guide.origin.set();
        Spr_Guide.scale.set(2,2);
        Spr_Guide.y = 960;

        Spr_Profile1 = new FlxSprite(1280,16,Path.loadBitmap("./assets/image/screen/chr_profile1.png"));
        Spr_Profile1.scale.set(2,2);
        Spr_Profile1.origin.set();
        Spr_Profile2 = new FlxSprite(1280,64,Path.loadBitmap("./assets/image/screen/chr_profile2.png"));
        Spr_Profile2.scale.set(2,2);
        Spr_Profile2.origin.set();

        Txt_Profile1Name = new FlxText(Spr_Profile1.x+192,Spr_Profile1.y+32,0,"Reimu Hakurei");
        Txt_Profile1Name.setFormat(null,24,0xFFFFFFFF,LEFT,OUTLINE,0xFF000000);
        Txt_Profile1Name.borderSize = 1;
        Txt_Profile1Name.origin.set();
        Txt_Profile1Name.shader = new FlxGradientShader(0xFFFF0000,0xFFFFFFFF);

        Txt_Profile2Name = new FlxText(Spr_Profile2.x+192,Spr_Profile2.y+32,0,"MISSING NO");
        Txt_Profile2Name.setFormat(null,24,0xFFFFFFFF,LEFT,OUTLINE,0xFF000000);
        Txt_Profile2Name.borderSize = 1;
        Txt_Profile2Name.origin.set();
        Txt_Profile2Name.shader = new FlxGradientShader(0xFF0000FF,0xFFFFFFFF);

        BG_Black = new FlxSprite().makeGraphic(1280,960,0xFF000000);
        BG_Black.alpha = 0.5;
    }

    override function create() {
        super.create();

        add(Spr_DoorLeft);
        add(Spr_DoorRight);

        add(Gear_Upper);
        add(Gear_Lower);
        add(BG_Black);

        add(Spr_Title);
        add(Spr_Guide);
        // 记录内容层插入点：子类用 addContentLayer() 插入，不再硬编码 members 下标。
        contentInsertIndex = members.length;
        add(Spr_Profile1);
        add(Spr_Profile2);
        add(Txt_Profile1Name);
        add(Txt_Profile2Name);

        FlxTween.cancelTweensOf(Spr_DoorLeft);
        FlxTween.cancelTweensOf(Spr_DoorRight);
        FlxTween.cancelTweensOf(Gear_Lower);
        FlxTween.cancelTweensOf(Gear_Upper);
        FlxTween.cancelTweensOf(BG_Black);
        FlxTween.cancelTweensOf(Spr_Profile1);
        FlxTween.cancelTweensOf(Spr_Profile2);
        FlxTween.cancelTweensOf(Txt_Profile1Name);
        FlxTween.cancelTweensOf(Txt_Profile2Name);
        FlxTween.cancelTweensOf(Spr_Title);
        FlxTween.cancelTweensOf(Spr_Guide);

        FlxTween.tween(Spr_DoorLeft,{x:0},.5,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_DoorRight,{x:324},.5,{ease:FlxEase.expoOut});
        FlxTween.tween(Gear_Upper,{y:0},.5,{ease:FlxEase.quartOut});
        FlxTween.tween(Gear_Lower,{y:0},.5,{ease:FlxEase.quartOut});
        FlxTween.tween(BG_Black,{alpha:.5},.5,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Profile1,{x:784},.5,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Profile2,{x:832},.5,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Guide,{y:960-Spr_Guide.height*2},.5,{ease:FlxEase.expoOut});
        FlxTween.tween(Spr_Title,{y:Flag_IsNetwork ? 50:0},.5,{ease:FlxEase.expoOut});
        FlxTween.tween(Txt_Profile1Name,{x:976},.5,{ease:FlxEase.expoOut});
        FlxTween.tween(Txt_Profile2Name,{x:1024},.5,{ease:FlxEase.expoOut});
    }

    /** 在标题 / 指引层之后、Profile 卡片之前插入子类内容层。 */
    function addContentLayer(layer:FlxBasic):Void {
        if (layer != null) insert(contentInsertIndex, layer);
    }

    override function update(elapsed:Float) {
        super.update(elapsed);

        // 进入关闭阶段（closing 由 FlxSubState 提供）：子状态不再接收操作，
        // 焦点立即交回父状态（Menu）；同时避免连点 X 反复取消/重建退出补间。
        if(closing) return;
        if(soku.data.Profile.Current != null) Txt_Profile2Name.text = soku.data.Profile.Current.Name;

        if(!shouldIgnoreCancelKey() && FlxG.keys.justPressed.X) {
            closing = true;
            soku.Menu.playSnd(Menu.SND_Cancel);

            FlxTween.cancelTweensOf(Spr_DoorLeft);
            FlxTween.cancelTweensOf(Spr_DoorRight);
            FlxTween.cancelTweensOf(Gear_Lower);
            FlxTween.cancelTweensOf(Gear_Upper);
            FlxTween.cancelTweensOf(BG_Black);
            FlxTween.cancelTweensOf(Spr_Profile1);
            FlxTween.cancelTweensOf(Spr_Profile2);
            FlxTween.cancelTweensOf(Txt_Profile1Name);
            FlxTween.cancelTweensOf(Txt_Profile2Name);
            FlxTween.cancelTweensOf(Spr_Title);
            FlxTween.cancelTweensOf(Spr_Guide);

            FlxTween.tween(Spr_DoorLeft,{x:-800},0.5,{ease:FlxEase.quartOut,onComplete:function(twn:FlxTween) {
                close();
            }});
            FlxTween.tween(Spr_DoorRight,{x:1200},0.5,{ease:FlxEase.quartOut});
            FlxTween.tween(Gear_Upper,{y:-Gear_Upper.height},0.5,{ease:FlxEase.expoOut});
            FlxTween.tween(Gear_Lower,{y:Gear_Lower.height},0.5,{ease:FlxEase.expoOut});
            FlxTween.tween(BG_Black,{alpha:0},0.5,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_Profile1,{x:1280},.5,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_Profile2,{x:1280},.5,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_Title,{y:-Spr_Title.height*2},.5,{ease:FlxEase.expoOut});
            FlxTween.tween(Spr_Guide,{y:960},.5,{ease:FlxEase.expoOut});
            FlxTween.tween(Txt_Profile1Name,{x:1472},.5,{ease:FlxEase.expoOut});
            FlxTween.tween(Txt_Profile2Name,{x:1472},.5,{ease:FlxEase.expoOut});

            onPressX();
        }
    }

    function onPressX() {}

    /** 子类在文本输入 / 弹窗等模式返回 true，此时 X 键不触发界面关闭。 */
    function shouldIgnoreCancelKey():Bool {
        return false;
    }
}