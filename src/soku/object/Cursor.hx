package soku.object;

import gge.framework.backend.Path;
import gge.framework.flixel.FlxSprite;

class Cursor extends gge.framework.flixel.group.FlxSpriteContainer {
    var GearRi:FlxSprite = null;
    var GearLe:FlxSprite = null;
    var Cursor:FlxSprite = null;

    static inline var ANGULAR_SPEED:Float = 0.9;

    public function new() {
        super();

        GearRi = new FlxSprite(0,0,Path.loadBitmap("./assets/image/screen/Cursor4.png"));
        GearRi.scale.set(2,2);
        GearLe = new FlxSprite(0,0,Path.loadBitmap("./assets/image/screen/Cursor3.png"));
        GearLe.scale.set(2.2);
        Cursor = new FlxSprite(0,0,Path.loadBitmap("./assets/image/screen/Cursor.png"));
        Cursor.origin.set(0,0);
        Cursor.scale.set(1,1);

        GearRi.y = -Cursor.height/2;
        GearLe.y = Cursor.height/2;

        add(Cursor);
        add(GearLe);
        add(GearRi);
    }

    override function update(elapsed:Float) {
        super.update(elapsed);

        GearRi.angle += ANGULAR_SPEED;
        GearLe.angle -= ANGULAR_SPEED;
    }
}