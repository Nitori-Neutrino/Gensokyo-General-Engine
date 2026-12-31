package soku;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.tween.FlxTween;
import gge.framework.flixel.FlxSprite;
import gge.framework.backend.Path;

class Opening extends gge.framework.flixel.FlxSubState {
    var BLACK:FlxSprite = null;
    var SPR_GAMETITLE:FlxSprite = null;
    var SPR_COMPANY:FlxSprite = null;
    var Twn_TitleFade:FlxTween = null;
    var Twn_CompanyFade:FlxTween = null;

    public function new() {
        super();

        BLACK = new FlxSprite(0,0).makeGraphic(1280,960,0xFF000000);
        SPR_GAMETITLE = new FlxSprite(0,0,Path.loadBitmap("./assets/image/opening/01_123th.png"));
        SPR_COMPANY = new FlxSprite(0,0,Path.loadBitmap("./assets/image/opening/02_cerclename.png"));

        SPR_GAMETITLE.origin.set(SPR_GAMETITLE.width/2,SPR_GAMETITLE.height/2);
        SPR_COMPANY.origin.set(SPR_COMPANY.width/2,SPR_COMPANY.height/2);

        SPR_GAMETITLE.setPosition(640-SPR_GAMETITLE.width/2,480-SPR_GAMETITLE.height/2);
        SPR_COMPANY.setPosition(640-SPR_COMPANY.width/2,480-SPR_COMPANY.height/2);

        SPR_GAMETITLE.scale.set(1.6,1.6);
        SPR_GAMETITLE.alpha = 0.25;
        SPR_COMPANY.scale.set(1.5,1.5);
    }

    override function create():Void {
        super.create();

        add(BLACK);
        add(SPR_GAMETITLE);
        add(SPR_COMPANY);

        SPR_GAMETITLE.alpha = 0;
        SPR_COMPANY.alpha = 0;

        FlxTween.tween(SPR_GAMETITLE,{alpha:1},1);
        FlxTween.tween(SPR_GAMETITLE,{"scale.x":2},4);
        FlxTween.tween(SPR_GAMETITLE,{"scale.y":2},4);
        Twn_TitleFade = FlxTween.num(1,0,1.5,{ease:FlxEase.quadOut,startDelay:3},function(v:Float) {
            SPR_GAMETITLE.alpha = v;
        });

        FlxTween.tween(SPR_COMPANY,{alpha:1},1,{startDelay:3.5});
        FlxTween.tween(SPR_COMPANY,{"scale.x":2},7.5,{startDelay:3.5});
        FlxTween.tween(SPR_COMPANY,{"scale.y":2},7.5,{startDelay:3.5});
        Twn_CompanyFade = FlxTween.num(1,0,1.5,{ease:FlxEase.quadOut,startDelay:6.5},function(v:Float) {
            SPR_COMPANY.alpha = v;
        });

        FlxTween.tween(BLACK,{alpha:0},1,{startDelay:7,onComplete:function(t:FlxTween) {
            close();
        }});

        soku.Menu.allowedControl = true;
    }

    override function update(elapsed:Float) {
        super.update(elapsed);

        if(FlxG.keys.justPressed.Z) {
            close();
            FlxTween.cancelTweensOf(SPR_GAMETITLE);
            FlxTween.cancelTweensOf(SPR_COMPANY);
            FlxTween.cancelTweensOf(BLACK); // fix other substates will be closed if u skip the intro
            if (Twn_TitleFade != null) { Twn_TitleFade.cancel(); Twn_TitleFade = null; }
            if (Twn_CompanyFade != null) { Twn_CompanyFade.cancel(); Twn_CompanyFade = null; }
            soku.Menu.Flag_Started = null;
        }
    }
}