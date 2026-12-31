package soku.object;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;

/** Psych Engine 风格接收器，继承项目本地 FlxSprite。 */
class StrumNote extends FlxSprite {
    public var rgbShader:Dynamic;
    public var resetAnim:Float = 0;
    public var noteData:Int = 0;
    public var direction:Float = 90;
    public var downScroll:Bool = false;
    public var sustainReduce:Bool = true;
    public var player:Int = 0;
    public var texture(default, set):String;
    public var useRGBShader:Bool = true;

    var initialX:Float;

    public function new(x:Float, y:Float, leData:Int, player:Int) {
        super(x, y);
        this.noteData = leData;
        this.player = player;
        this.ID = leData;
        this.initialX = x;
        scrollFactor.set(0, 0);
        // texture setter → reloadNote() 已经会播放 static 动画。
        texture = Note.defaultNoteSkin;
    }

    function set_texture(value:String):String {
        if (texture != value) {
            texture = value;
            reloadNote();
        }
        return value;
    }

    public function reloadNote():Void {
        final previousAnimation = animation.curAnim == null ? null : animation.curAnim.name;
        final skin = texture == null || texture.length == 0 ? Note.defaultNoteSkin : texture;

        // 与 Note 共享同一份位图 / 帧集合（按皮肤缓存）。
        final graphic = NoteSkinAssets.acquireGraphic(skin);
        if (graphic == null) return;
        loadGraphic(graphic);

        final atlas = NoteSkinAssets.acquireFrames(skin, graphic);
        if (atlas != null) frames = atlas;

        animation.clearAnimations();

        final lane = Note.colArray[((noteData % 4) + 4) % 4];
        final directionName = switch ((noteData % 4 + 4) % 4) {
            case 0: 'LEFT';
            case 1: 'DOWN';
            case 2: 'UP';
            default: 'RIGHT';
        };
        animation.addByPrefix(lane, 'arrow$directionName');
        animation.addByPrefix('static', 'arrow$directionName');
        animation.addByPrefix('pressed', directionName.toLowerCase() + ' press', 24, false);
        animation.addByPrefix('confirm', directionName.toLowerCase() + ' confirm', 24, false);
        if (previousAnimation != null) playAnim(previousAnimation, true);
        else playAnim('static', true);
        setGraphicSize(frameWidth * 0.7);
        updateHitbox();
    }

    /** 把接收器移到对应玩家的半屏位置。 */
    public function playerPosition():Void {
        x = initialX + FlxG.width * 0.5 * player;
    }

    override public function update(elapsed:Float):Void {
        if (resetAnim > 0) {
            resetAnim -= elapsed;
            if (resetAnim <= 0) {
                playAnim('static');
                resetAnim = 0;
            }
        }
        super.update(elapsed);
    }

    public function playAnim(name:String, force:Bool = false):Void {
        animation.play(name, force);
        if (animation.curAnim != null) {
            centerOffsets();
            centerOrigin();
        }
        if (useRGBShader && name == 'static') rgbShader = null;
    }

    static function resolveImagePath(name:String):String {
        return NoteSkinAssets.resolveImagePath(name);
    }
}