package soku.screen;

import gge.framework.flixel.group.FlxSpriteGroup;
import gge.framework.flixel.text.FlxText;
import gge.framework.flixel.text.FlxTextAlign;
import gge.framework.flixel.text.FlxTextBorderStyle;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.tween.FlxTween;

/**
 * Result screen. result.json only defines a dynamic text node (id=100 at
 * source position 60,125), so the report is laid out from that point and draws
 * the current profile record plus the last character/difficulty selection.
 */
class Result extends BasicScreen {
    /** result.json node id 100: (60, 125) in source coordinates. */
    static inline var TEXT_X:Float = 120;
    static inline var TEXT_Y:Float = 250;
    static inline var TEXT_WIDTH:Float = 1040;

    static inline var COLOR_HEADER:Int = 0xFFFFE066;
    static inline var COLOR_BODY:Int = 0xFFE4E4E4;

    var Ui:FlxSpriteGroup = null;
    var Txt_Header:FlxText = null;
    var Txt_Body:FlxText = null;

    public function new() {
        super("result");

        Ui = new FlxSpriteGroup(0, 0);

        Txt_Header = new FlxText(TEXT_X, TEXT_Y, TEXT_WIDTH, 'Battle Result', 36);
        Txt_Header.setFormat(null, 36, COLOR_HEADER, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_Header.borderSize = 1;
        Txt_Header.wordWrap = false;
        Txt_Header.origin.set();

        Txt_Body = new FlxText(TEXT_X, TEXT_Y + 70, TEXT_WIDTH, '', 26);
        Txt_Body.setFormat(null, 26, COLOR_BODY, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_Body.borderSize = 1;
        Txt_Body.wordWrap = false;
        Txt_Body.origin.set();

        Ui.add(Txt_Header);
        Ui.add(Txt_Body);
    }

    override function create():Void {
        super.create();

        add(Ui);

        refreshText();

        Ui.alpha = 0;
        FlxTween.cancelTweensOf(Ui);
        FlxTween.tween(Ui, {alpha: 1}, 0.35, {startDelay: 0.12, ease: FlxEase.quadOut});
    }

    function refreshText():Void {
        if (soku.data.Profile.Current == null) {
            soku.data.Profile.loadLastSelected();
        }

        final profile = soku.data.Profile.Current;
        final playerName = profile != null && profile.Name != null && profile.Name.length > 0 ? profile.Name : 'Guest';
        final playCount = profile != null ? profile.PlayCount : 0;
        final winCount = profile != null ? profile.WinCount : 0;
        final loseCount = profile != null ? profile.LoseCount : 0;
        final drawCount = profile != null ? profile.DrawCount : 0;

        final character = soku.Loading.Selected_Character != null ? soku.Loading.Selected_Character : '-';
        final difficulty = soku.Loading.Selected_Difficulty != null ? soku.Loading.Selected_Difficulty : '-';

        final lines = [
            'Player: ' + playerName,
            'Character: ' + character,
            'Difficulty: ' + difficulty,
            '',
            'Record',
            '  Play Count : ' + playCount,
            '  Wins       : ' + winCount,
            '  Losses     : ' + loseCount,
            '  Draws      : ' + drawCount,
            '  Win Rate   : ' + winRate(winCount, loseCount) + '%'
        ];

        if (Txt_Body != null) Txt_Body.text = lines.join('\n');
    }

    static function winRate(wins:Int, losses:Int):String {
        final total = wins + losses;
        if (total <= 0) return '0.0';
        final tenths = Math.round(wins * 1000.0 / total);
        final whole = Std.int(tenths / 10);
        final frac = tenths % 10;
        return whole + '.' + frac;
    }

    override function onPressX() {
        super.onPressX();

        if (Ui != null) {
            FlxTween.cancelTweensOf(Ui);
            FlxTween.tween(Ui, {alpha: 0}, 0.3, {ease: FlxEase.quadOut});
        }
    }

    override function destroy():Void {
        if (Ui != null) FlxTween.cancelTweensOf(Ui);
        super.destroy();
    }
}