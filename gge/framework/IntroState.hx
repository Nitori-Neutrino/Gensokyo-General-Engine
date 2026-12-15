package gge.framework;

import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.FlxState;
import gge.framework.flixel.sound.FlxSound;

import gge.framework.backend.Path;

class IntroState extends FlxState {
    private var TEXTURE_ICON:FlxSprite = null;
    private var TEXTURE_TEXT:FlxSprite = null;
    private var SOUND_INTRO:FlxSound = null;

    private var TARGET_NEXTSTATE:FlxState = null;

    var isShowed:Bool = false;

    public function new(target:FlxState) {
        super();
        TARGET_NEXTSTATE = target;

        TEXTURE_ICON = new FlxSprite(30,400,Path.loadBitmap("COM_ICON",true));
        TEXTURE_TEXT = new FlxSprite(225,420,Path.loadBitmap("COM_TEXT",true));

        TEXTURE_ICON.origin.set();
        TEXTURE_TEXT.origin.set();

        SOUND_INTRO = Path.loadSound("INTRO_SND",true);

        TEXTURE_ICON.scale.set(0.4,0.4);
        TEXTURE_TEXT.scale.set(1.75,1.75);
    }

    override function create():Void {
        super.create();

        SOUND_INTRO.play();
        add(TEXTURE_ICON);
        add(TEXTURE_TEXT);

        TEXTURE_ICON.alpha = 0;
        TEXTURE_TEXT.alpha = 0;
    }

    // huh //
    override function update(elapsed:Float) {
        super.update(elapsed);

        if(SOUND_INTRO.playing) {
            if(TEXTURE_ICON.alpha < 1) TEXTURE_ICON.alpha += 0.005;
            if(TEXTURE_TEXT.alpha < 1) TEXTURE_TEXT.alpha += 0.005;
        } else {
            gge.framework.flixel.FlxG.switchState(TARGET_NEXTSTATE);
        }
    }

    override function destroy() {
        TEXTURE_ICON.destroy();
        TEXTURE_TEXT.destroy();
        TEXTURE_ICON = null;
        TEXTURE_TEXT = null;

        super.destroy();
    }
}