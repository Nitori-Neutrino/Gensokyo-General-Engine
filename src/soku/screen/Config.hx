package soku.screen;

import gge.framework.backend.Path;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.group.FlxSpriteGroup;
import gge.framework.flixel.math.FlxMath;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.text.FlxText;
import gge.framework.flixel.text.FlxTextAlign;
import gge.framework.flixel.text.FlxTextBorderStyle;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.tween.FlxTween;

/**
 * Config screen layout reconstructed from debug/Config.json.
 *
 * Source .dat coordinates are 640x480; the stage is 1280x960 so every node is
 * placed at (x * 2, y * 2) and the extracted PNG canvases are drawn at 2x.
 */
class Config extends BasicScreen {
    static inline var SCALE:Float = 2;

    static inline var ROW_DIFFICULTY:Int = 0;
    static inline var ROW_BGM:Int = 1;
    static inline var ROW_SE:Int = 2;
    static inline var ROW_DISPLAY:Int = 3;
    static inline var ROW_DRAW_CYCLE:Int = 4;
    static inline var ROW_FPS:Int = 5;
    static inline var ROW_REPLAY:Int = 6;
    static inline var ROW_EXIT:Int = 7;
    static inline var ROW_COUNT:Int = 8;

    /** JSON node label positions (x=61, y=124..364) multiplied by 2. */
    static final ROW_Y:Array<Float> = [248, 312, 376, 440, 504, 568, 632, 728];
    static inline var LABEL_X:Float = 122;

    /** MaterBlack / Mater / MaterBar geometry (source units converted to pixels). */
    static inline var SLIDER_CANVAS_X:Float = 478;
    static inline var SLIDER_FILL_X:Float = 482;
    static inline var SLIDER_KNOB_X:Float = 468;
    static inline var SLIDER_KNOB_TRAVEL:Float = 526;
    static inline var SLIDER_KNOB_Y_OFFSET:Float = -12;
    static inline var SLIDER_VALUE_X:Float = 1056;

    static inline var COLOR_LABEL_SELECTED:Int = 0xFFFFFFFF;
    static inline var COLOR_LABEL_DIM:Int = 0xFF8C8C8C;
    static inline var COLOR_OPTION_SELECTED:Int = 0xFFFFE066;
    static inline var COLOR_OPTION_ACTIVE:Int = 0xFFE8E8E8;
    static inline var COLOR_OPTION_INACTIVE:Int = 0xFF5E5E5E;
    static inline var COLOR_VALUE_SELECTED:Int = 0xFFFFE066;
    static inline var COLOR_VALUE_DIM:Int = 0xFF8C8C8C;
    static inline var COLOR_TRACK_SELECTED:Int = 0xFFFFFFFF;
    static inline var COLOR_TRACK_DIM:Int = 0xFF9A9A9A;
    static inline var COLOR_CURSOR:Int = 0xFFFFE066;

    var Cfg:soku.data.Config.Config_D = null;
    /** 设置已修改但尚未写盘；退出界面（onPressX / destroy）时统一保存。 */
    var dirty:Bool = false;

    var Ui:FlxSpriteGroup = null;
    var LabelSprites:Array<FlxSprite> = [];
    var DifficultyOptions:Array<FlxSprite> = [];
    var DisplayOptions:Array<FlxSprite> = [];
    var DrawCycleOptions:Array<FlxSprite> = [];
    var FpsOptions:Array<FlxSprite> = [];
    var ReplayOptions:Array<FlxSprite> = [];

    var Spr_BgmTrack:FlxSprite = null;
    var Spr_BgmFill:FlxSprite = null;
    var Spr_BgmKnob:FlxSprite = null;
    var Spr_SeTrack:FlxSprite = null;
    var Spr_SeFill:FlxSprite = null;
    var Spr_SeKnob:FlxSprite = null;

    var Txt_BgmValue:FlxText = null;
    var Txt_SeValue:FlxText = null;
    var Txt_Cursor:FlxText = null;

    var Idx_Row:Int = ROW_DIFFICULTY;

    public function new() {
        super("config");

        Cfg = soku.data.Config.loadAtFirst();
        Ui = new FlxSpriteGroup(0, 0);

        buildLabels();
        buildOptionRows();
        buildSliders();

        Txt_BgmValue = makeText(SLIDER_VALUE_X, 316, "100", 26, COLOR_VALUE_DIM);
        Txt_SeValue = makeText(SLIDER_VALUE_X, 378, "100", 26, COLOR_VALUE_DIM);
        Txt_Cursor = makeText(88, ROW_Y[0] + 8, ">", 30, COLOR_CURSOR);
        Txt_Cursor.bold = true;

        Ui.add(Txt_BgmValue);
        Ui.add(Txt_SeValue);
        Ui.add(Txt_Cursor);
    }

    static function makeSprite(asset:String, x:Float, y:Float):FlxSprite {
        final sprite = new FlxSprite(x, y, Path.loadBitmap(asset));
        sprite.scale.set(SCALE, SCALE);
        sprite.origin.set();
        return sprite;
    }

    static function makeText(x:Float, y:Float, text:String, size:Float, color:Int):FlxText {
        final txt = new FlxText(x, y, 0, text, size);
        txt.setFormat(null, size, color, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        txt.borderSize = 1;
        txt.wordWrap = false;
        txt.origin.set();
        return txt;
    }

    function buildLabels():Void {
        final names = [
            "c1[01].png", // 難易度
            "c1[02].png", // BGM音量
            "c1[03].png", // SE音量
            "c1[04].png", // 画面表示
            "c1[05].png", // 描画周期
            "c1[06].png", // fpsの表示
            "c1[07].png", // リプレイの保存
            "Exit.png"
        ];
        for (row in 0...ROW_COUNT) {
            final sprite = makeSprite('./assets/image/screen/config/${names[row]}', LABEL_X, ROW_Y[row]);
            LabelSprites.push(sprite);
            Ui.add(sprite);
        }
    }

    function buildOptionRows():Void {
        buildOptionRow(DifficultyOptions, [
            "c2[01].png", "c2[02].png", "c2[03].png", "c2[04].png"
        ], [478, 586, 736, 856], ROW_Y[ROW_DIFFICULTY]);

        buildOptionRow(DisplayOptions, [
            "c2[05].png", "c2[06].png"
        ], [478, 632], ROW_Y[ROW_DISPLAY]);

        buildOptionRow(DrawCycleOptions, [
            "c2[07].png", "c2[08].png"
        ], [478, 590], ROW_Y[ROW_DRAW_CYCLE]);

        buildOptionRow(FpsOptions, [
            "c2[09].png", "c2[10].png"
        ], [478, 590], ROW_Y[ROW_FPS]);

        buildOptionRow(ReplayOptions, [
            "c2[11].png", "c2[12].png", "c2[13].png", "c2[14].png", "c2[15].png"
        ], [478, 616, 760, 910, 1008], ROW_Y[ROW_REPLAY]);
    }

    function buildOptionRow(target:Array<FlxSprite>, names:Array<String>, xs:Array<Float>, y:Float):Void {
        for (index in 0...names.length) {
            final sprite = makeSprite('./assets/image/screen/config/${names[index]}', xs[index], y);
            target.push(sprite);
            Ui.add(sprite);
        }
    }

    function buildSliders():Void {
        Spr_BgmTrack = makeSprite('./assets/image/screen/config/MaterBlack.png', SLIDER_CANVAS_X, ROW_Y[ROW_BGM]);
        Spr_BgmFill = makeSprite('./assets/image/screen/config/Mater.png', SLIDER_FILL_X, ROW_Y[ROW_BGM]);
        Spr_BgmKnob = makeSprite('./assets/image/screen/config/MaterBar.png', SLIDER_KNOB_X, ROW_Y[ROW_BGM] + SLIDER_KNOB_Y_OFFSET);

        Spr_SeTrack = makeSprite('./assets/image/screen/config/MaterBlack.png', SLIDER_CANVAS_X, 374);
        Spr_SeFill = makeSprite('./assets/image/screen/config/Mater.png', SLIDER_FILL_X, 374);
        Spr_SeKnob = makeSprite('./assets/image/screen/config/MaterBar.png', SLIDER_KNOB_X, 374 + SLIDER_KNOB_Y_OFFSET);

        Ui.add(Spr_BgmTrack);
        Ui.add(Spr_BgmFill);
        Ui.add(Spr_BgmKnob);
        Ui.add(Spr_SeTrack);
        Ui.add(Spr_SeFill);
        Ui.add(Spr_SeKnob);
    }

    override function create():Void {
        super.create();

        add(Ui);

        Idx_Row = ROW_DIFFICULTY;
        refreshUi(true);

        Ui.alpha = 0;
        FlxTween.cancelTweensOf(Ui);
        FlxTween.tween(Ui, {alpha: 1}, 0.35, {startDelay: 0.12, ease: FlxEase.quadOut});
    }

    override function update(elapsed:Float):Void {
        super.update(elapsed);

        if (closing) return;

        if (FlxG.keys.justPressed.UP) {
            moveRow(-1);
        } else if (FlxG.keys.justPressed.DOWN) {
            moveRow(1);
        } else if (FlxG.keys.justPressed.LEFT) {
            adjustRow(-1, true);
        } else if (FlxG.keys.justPressed.RIGHT) {
            adjustRow(1, true);
        } else if (FlxG.keys.justPressed.Z) {
            activateRow();
        }
    }

    function getOptions(row:Int):Array<FlxSprite> {
        return switch (row) {
            case ROW_DIFFICULTY: DifficultyOptions;
            case ROW_DISPLAY: DisplayOptions;
            case ROW_DRAW_CYCLE: DrawCycleOptions;
            case ROW_FPS: FpsOptions;
            case ROW_REPLAY: ReplayOptions;
            default: null;
        };
    }

    function getActiveOption(row:Int):Int {
        return switch (row) {
            case ROW_DIFFICULTY: clampInt(Cfg.Cl_Difficulty, 0, 3);
            case ROW_DISPLAY: Cfg.Cl_FullScreen ? 1 : 0;
            case ROW_DRAW_CYCLE: Cfg.Cl_DrawHalfRate ? 1 : 0;
            case ROW_FPS: Cfg.Cl_ShowFramerate ? 0 : 1;
            case ROW_REPLAY: clampInt(Cfg.Cl_ReplaySaveMode, 0, 4);
            default: 0;
        };
    }

    static inline function clampInt(value:Int, min:Int, max:Int):Int {
        return value < min ? min : value > max ? max : value;
    }

    function moveRow(delta:Int):Void {
        final next = FlxMath.wrap(Idx_Row + delta, 0, ROW_COUNT - 1);
        if (next == Idx_Row) return;

        Idx_Row = next;
        playSnd(soku.Menu.SND_Scroll);
        refreshUi();
    }

    function activateRow():Void {
        if (Idx_Row == ROW_EXIT) {
            playSnd(soku.Menu.SND_Confim);
            onPressX();
            close();
            return;
        }

        playSnd(soku.Menu.SND_Confim);
        if (getOptions(Idx_Row) != null) {
            adjustRow(1, false);
        }
    }

    function adjustRow(delta:Int, playSound:Bool):Void {
        var changed = false;

        switch (Idx_Row) {
            case ROW_DIFFICULTY:
                final next = FlxMath.wrap(clampInt(Cfg.Cl_Difficulty, 0, 3) + delta, 0, 3);
                if (next != Cfg.Cl_Difficulty) {
                    Cfg.Cl_Difficulty = next;
                    changed = true;
                }
            case ROW_BGM:
                final current:Int = Cfg.Volume_BGM;
                final next = clampInt(current + delta * 5, soku.data.Config.VOLUME_MIN, soku.data.Config.VOLUME_MAX);
                if (next != current) {
                    Cfg.Volume_BGM = next;
                    changed = true;
                }
            case ROW_SE:
                final current:Int = Cfg.Volume_SE;
                final next = clampInt(current + delta * 5, soku.data.Config.VOLUME_MIN, soku.data.Config.VOLUME_MAX);
                if (next != current) {
                    Cfg.Volume_SE = next;
                    changed = true;
                }
            case ROW_DISPLAY:
                final next = FlxMath.wrap((Cfg.Cl_FullScreen ? 1 : 0) + delta, 0, 1);
                if ((next == 1) != Cfg.Cl_FullScreen) {
                    Cfg.Cl_FullScreen = next == 1;
                    changed = true;
                }
            case ROW_DRAW_CYCLE:
                final next = FlxMath.wrap((Cfg.Cl_DrawHalfRate ? 1 : 0) + delta, 0, 1);
                if ((next == 1) != Cfg.Cl_DrawHalfRate) {
                    Cfg.Cl_DrawHalfRate = next == 1;
                    changed = true;
                }
            case ROW_FPS:
                final currentIdx = Cfg.Cl_ShowFramerate ? 0 : 1;
                final nextIdx = FlxMath.wrap(currentIdx + delta, 0, 1);
                final nextValue = nextIdx == 0;
                if (nextValue != Cfg.Cl_ShowFramerate) {
                    Cfg.Cl_ShowFramerate = nextValue;
                    changed = true;
                }
            case ROW_REPLAY:
                final next = FlxMath.wrap(clampInt(Cfg.Cl_ReplaySaveMode, 0, 4) + delta, 0, 4);
                if (next != Cfg.Cl_ReplaySaveMode) {
                    Cfg.Cl_ReplaySaveMode = next;
                    changed = true;
                }
            default:
        }

        if (!changed) return;

        // 立即应用（音量 / 全屏 / 帧率），写盘延迟到退出界面时统一 flush。
        dirty = true;
        soku.data.Config.apply();
        refreshUi();

        if (playSound) {
            playSnd(soku.Menu.SND_Scroll);
        }
    }

    function refreshUi(snapCursor:Bool = false):Void {
        if (Cfg == null) Cfg = soku.data.Config.loadAtFirst();

        final bgmValue:Int = Cfg.Volume_BGM;
        final seValue:Int = Cfg.Volume_SE;

        for (row in 0...ROW_COUNT) {
            final selected = row == Idx_Row;
            final label = LabelSprites[row];
            if (label != null) {
                label.color = selected ? COLOR_LABEL_SELECTED : COLOR_LABEL_DIM;
            }

            final options = getOptions(row);
            if (options != null) {
                final active = getActiveOption(row);
                for (index in 0...options.length) {
                    if (selected) {
                        options[index].color = index == active ? COLOR_OPTION_SELECTED : COLOR_OPTION_INACTIVE;
                    } else {
                        options[index].color = index == active ? COLOR_OPTION_ACTIVE : COLOR_OPTION_INACTIVE;
                    }
                }
            }
        }

        updateSlider(Spr_BgmTrack, Spr_BgmFill, Spr_BgmKnob, bgmValue, Idx_Row == ROW_BGM);
        updateSlider(Spr_SeTrack, Spr_SeFill, Spr_SeKnob, seValue, Idx_Row == ROW_SE);

        if (Txt_BgmValue != null) {
            Txt_BgmValue.text = Std.string(bgmValue);
            Txt_BgmValue.color = Idx_Row == ROW_BGM ? COLOR_VALUE_SELECTED : COLOR_VALUE_DIM;
        }
        if (Txt_SeValue != null) {
            Txt_SeValue.text = Std.string(seValue);
            Txt_SeValue.color = Idx_Row == ROW_SE ? COLOR_VALUE_SELECTED : COLOR_VALUE_DIM;
        }

        if (Txt_Cursor != null) {
            final targetY = ROW_Y[Idx_Row] + 8;
            if (snapCursor) {
                Txt_Cursor.y = targetY;
            } else {
                FlxTween.cancelTweensOf(Txt_Cursor);
                FlxTween.tween(Txt_Cursor, {y: targetY}, 0.14, {ease: FlxEase.quadOut});
            }
        }
    }

    function updateSlider(track:FlxSprite, fill:FlxSprite, knob:FlxSprite, value:Int, selected:Bool):Void {
        final frac = Math.max(0, Math.min(1, value / soku.data.Config.VOLUME_MAX));
        final tint = selected ? COLOR_TRACK_SELECTED : COLOR_TRACK_DIM;

        if (track != null) track.color = tint;
        if (knob != null) {
            knob.color = tint;
            knob.x = SLIDER_KNOB_X + SLIDER_KNOB_TRAVEL * frac;
        }
        if (fill != null) {
            fill.color = tint;
            fill.visible = frac > 0;
            fill.scale.set(SCALE * frac, SCALE);
        }
    }

    function playSnd(sound:FlxSound):Void {
        if (sound == null) return;
        sound.volume = soku.data.Config.getSEVolume();
        sound.play(true);
    }

    override function onPressX() {
        super.onPressX();

        if (dirty) {
            // 只有保存成功才清除脏标记，保存失败时保留待保存状态。
            dirty = !soku.data.Config.save();
        }

        if (Ui != null) {
            FlxTween.cancelTweensOf(Ui);
            FlxTween.tween(Ui, {alpha: 0}, 0.3, {ease: FlxEase.quadOut});
        }
    }

    override function destroy():Void {
        if (dirty) {
            dirty = !soku.data.Config.save();
        }
        if (Ui != null) FlxTween.cancelTweensOf(Ui);
        if (Txt_Cursor != null) FlxTween.cancelTweensOf(Txt_Cursor);
        super.destroy();
    }
}