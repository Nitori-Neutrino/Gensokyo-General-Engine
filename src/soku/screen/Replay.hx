package soku.screen;

import sys.FileSystem;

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
import gge.framework.flixel.util.FlxSave;

using StringTools;

typedef ReplayEntry = {
    var fileName:String;
    var displayName:String;
    var path:String;
    var size:Int;
    var modified:Float;
};

/**
 * Replay browser reconstructed from debug/replay.json and replay_list_seat.png.
 *
 * Replay files are read from `saves/replay/`. The screen supports browsing,
 * selecting, deletion confirmation and detailed file information.
 */
class Replay extends BasicScreen {
    static inline var MENU_PLAY:Int = 0;
    static inline var MENU_DELETE:Int = 1;
    static inline var MENU_EXIT:Int = 2;
    static inline var MENU_COUNT:Int = 3;

    /** replay.json node positions (x=61): play y=124, Delete y=156, Exit y=320. */
    static final MENU_Y:Array<Float> = [248, 312, 640];
    static inline var MENU_X:Float = 122;
    static inline var CURSOR_X:Float = 88;

    /** replay_list_seat.png list box interior (source 248..537, 24..264, at 2x). */
    static inline var LIST_X:Float = 520;
    static inline var LIST_HEADER_Y:Float = 64;
    static inline var LIST_Y:Float = 144;
    static inline var LIST_ROW_HEIGHT:Float = 36;
    static inline var LIST_ROWS:Int = 10;

    /** replay_list_seat.png bottom info bar (source 24..537, 280..313, at 2x). */
    static inline var INFO_X:Float = 68;
    static inline var INFO_Y:Float = 575;
    static inline var INFO_WIDTH:Float = 984;

    static inline var REPLAY_DIR:String = 'replay';

    static inline var COLOR_LABEL_SELECTED:Int = 0xFFFFE066;
    static inline var COLOR_LABEL_DIM:Int = 0xFF9A9A9A;
    static inline var COLOR_CURSOR:Int = 0xFFFFE066;
    static inline var COLOR_HEADER:Int = 0xFFD8D8D8;
    static inline var COLOR_ROW_NORMAL:Int = 0xFFD8D8D8;
    static inline var COLOR_ROW_SELECTED:Int = 0xFFFFE066;
    static inline var COLOR_ROW_PLAYING:Int = 0xFF7CFC8A;
    static inline var COLOR_EMPTY:Int = 0xFF8C8C8C;
    static inline var COLOR_INFO:Int = 0xFFE8E8E8;
    static inline var COLOR_STATUS:Int = 0xFFFFE066;

    var Ui:FlxSpriteGroup = null;
    var Spr_Seat:FlxSprite = null;
    var LabelSprites:Array<FlxSprite> = [];
    var Txt_Cursor:FlxText = null;
    var Txt_ListHeader:FlxText = null;
    var ListRows:Array<FlxText> = [];
    var Txt_Info:FlxText = null;

    var Entries:Array<ReplayEntry> = [];
    var Idx_Menu:Int = MENU_PLAY;
    var Idx_Replay:Int = 0;
    var ListTop:Int = 0;
    var PlayingIdx:Int = -1;
    var ConfirmDelete:Bool = false;
    var StatusMessage:String = '';

    public function new() {
        super("replay");

        Ui = new FlxSpriteGroup(0, 0);

        Spr_Seat = makeSprite('./assets/image/screen/replay/replay_list_seat.png', 0, 0);
        Ui.add(Spr_Seat);

        buildMenuLabels();

        Txt_Cursor = makeText(CURSOR_X, MENU_Y[0] + 8, '>', 30, COLOR_CURSOR);
        Txt_Cursor.bold = true;
        Ui.add(Txt_Cursor);

        Txt_ListHeader = makeText(LIST_X, LIST_HEADER_Y, 'Replay List', 24, COLOR_HEADER);
        Txt_ListHeader.fieldWidth = 250;
        Ui.add(Txt_ListHeader);

        for (index in 0...LIST_ROWS) {
            final row = makeText(LIST_X, LIST_Y + index * LIST_ROW_HEIGHT, '', 24, COLOR_ROW_NORMAL);
            row.wordWrap = false;
            ListRows.push(row);
            Ui.add(row);
        }

        Txt_Info = makeText(INFO_X, INFO_Y, '', 24, COLOR_INFO);
        Txt_Info.fieldWidth = INFO_WIDTH;
        Txt_Info.wordWrap = false;
        Ui.add(Txt_Info);

        loadEntries();
    }

    static function makeSprite(asset:String, x:Float, y:Float):FlxSprite {
        final sprite = new FlxSprite(x, y, Path.loadBitmap(asset));
        sprite.scale.set(2, 2);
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

    function buildMenuLabels():Void {
        final names = ['play.png', 'Delete.png', 'Exit.png'];
        for (index in 0...MENU_COUNT) {
            final sprite = makeSprite('./assets/image/screen/replay/${names[index]}', MENU_X, MENU_Y[index]);
            LabelSprites.push(sprite);
            Ui.add(sprite);
        }
    }

    // ------------------------------------------------------------ replay files

    function loadEntries():Void {
        Entries.resize(0);

        final directory = haxe.io.Path.join([FlxSave.saveRoot(), 'saves', REPLAY_DIR]);
        try {
            if (FileSystem.exists(directory) && FileSystem.isDirectory(directory)) {
                for (name in FileSystem.readDirectory(directory)) {
                    final fullPath = haxe.io.Path.join([directory, name]);
                    try {
                        if (FileSystem.isDirectory(fullPath)) continue;
                        final stat = FileSystem.stat(fullPath);
                        var displayName = name;
                        final dot = name.lastIndexOf('.');
                        if (dot > 0) displayName = name.substr(0, dot);
                        Entries.push({
                            fileName: name,
                            displayName: displayName,
                            path: fullPath,
                            size: stat.size,
                            modified: stat.mtime.getTime()
                        });
                    } catch (_:Dynamic) {}
                }
            }
        } catch (_:Dynamic) {}

        Entries.sort(function(a:ReplayEntry, b:ReplayEntry):Int {
            if (a.modified > b.modified) return -1;
            if (a.modified < b.modified) return 1;
            return Reflect.compare(a.displayName, b.displayName);
        });

        if (Entries.length == 0) {
            Idx_Replay = 0;
            ListTop = 0;
            PlayingIdx = -1;
            ConfirmDelete = false;
        } else {
            if (Idx_Replay < 0) Idx_Replay = 0;
            if (Idx_Replay >= Entries.length) Idx_Replay = Entries.length - 1;
            if (PlayingIdx >= Entries.length) PlayingIdx = -1;
        }
    }

    // ------------------------------------------------------------ lifecycle

    override function create():Void {
        super.create();

        // 在 BasicScreen 的标题 / 指引层之后、Profile 卡片之前插入内容层。
        addContentLayer(Ui);

        Idx_Menu = MENU_PLAY;
        ConfirmDelete = false;
        StatusMessage = '';
        refreshUi(true);

        Ui.alpha = 0;
        FlxTween.cancelTweensOf(Ui);
        FlxTween.tween(Ui, {alpha: 1}, 0.35, {startDelay: 0.12, ease: FlxEase.quadOut});
    }

    override function update(elapsed:Float):Void {
        super.update(elapsed);

        if (closing) return;

        if (ConfirmDelete) {
            if (FlxG.keys.justPressed.Z) {
                deleteSelected();
            } else if (FlxG.keys.justPressed.ESCAPE) {
                ConfirmDelete = false;
                StatusMessage = 'Delete cancelled.';
                playSnd(soku.Menu.SND_Cancel);
                refreshUi();
            }
            return;
        }

        if (FlxG.keys.justPressed.UP) {
            moveMenu(-1);
        } else if (FlxG.keys.justPressed.DOWN) {
            moveMenu(1);
        } else if (FlxG.keys.justPressed.LEFT) {
            moveReplay(-1);
        } else if (FlxG.keys.justPressed.RIGHT) {
            moveReplay(1);
        } else if (FlxG.keys.justPressed.Z) {
            activateMenu();
        }
    }

    // ------------------------------------------------------------ actions

    function moveMenu(delta:Int):Void {
        final next = FlxMath.wrap(Idx_Menu + delta, 0, MENU_COUNT - 1);
        if (next == Idx_Menu) return;

        Idx_Menu = next;
        StatusMessage = '';
        playSnd(soku.Menu.SND_Scroll);
        refreshUi();
    }

    function moveReplay(delta:Int):Void {
        if (Entries.length == 0) {
            StatusMessage = 'No replays found.';
            refreshUi();
            return;
        }

        final next = FlxMath.wrap(Idx_Replay + delta, 0, Entries.length - 1);
        if (next == Idx_Replay) return;

        Idx_Replay = next;
        StatusMessage = '';
        playSnd(soku.Menu.SND_Scroll);
        refreshUi();
    }

    function activateMenu():Void {
        switch (Idx_Menu) {
            case MENU_PLAY:
                playSelected();
            case MENU_DELETE:
                askDelete();
            case MENU_EXIT:
                playSnd(soku.Menu.SND_Confim);
                onPressX();
                close();
            default:
        }
    }

    function playSelected():Void {
        if (Idx_Replay < 0 || Idx_Replay >= Entries.length) {
            StatusMessage = 'No replay selected.';
            playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        final entry = Entries[Idx_Replay];
        PlayingIdx = Idx_Replay;
        StatusMessage = 'Now playing: ' + entry.fileName + ' (battle playback is not available yet)';
        playSnd(soku.Menu.SND_Confim);
        refreshUi();
    }

    function askDelete():Void {
        if (Idx_Replay < 0 || Idx_Replay >= Entries.length) {
            StatusMessage = 'No replay selected.';
            playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        ConfirmDelete = true;
        StatusMessage = 'Delete "' + Entries[Idx_Replay].fileName + '"?  Z: confirm   ESC: cancel';
        playSnd(soku.Menu.SND_Confim);
        refreshUi();
    }

    function deleteSelected():Void {
        if (Idx_Replay < 0 || Idx_Replay >= Entries.length) {
            ConfirmDelete = false;
            refreshUi();
            return;
        }

        final entry = Entries[Idx_Replay];
        var deleted = false;
        try {
            if (FileSystem.exists(entry.path)) {
                FileSystem.deleteFile(entry.path);
                deleted = true;
            }
        } catch (_:Dynamic) {}

        ConfirmDelete = false;
        if (deleted) {
            if (PlayingIdx == Idx_Replay) PlayingIdx = -1;
            else if (PlayingIdx > Idx_Replay) PlayingIdx--;
            StatusMessage = 'Deleted: ' + entry.fileName;
            playSnd(soku.Menu.SND_Confim);
            loadEntries();
        } else {
            StatusMessage = 'Failed to delete: ' + entry.fileName;
            playSnd(soku.Menu.SND_Cancel);
        }
        refreshUi();
    }

    // ------------------------------------------------------------ rendering

    function refreshUi(snapCursor:Bool = false):Void {
        for (index in 0...LabelSprites.length) {
            final sprite = LabelSprites[index];
            if (sprite != null) sprite.color = index == Idx_Menu ? COLOR_LABEL_SELECTED : COLOR_LABEL_DIM;
        }

        if (Txt_Cursor != null) {
            final targetY = MENU_Y[Idx_Menu] + 8;
            if (snapCursor) {
                Txt_Cursor.y = targetY;
            } else {
                FlxTween.cancelTweensOf(Txt_Cursor);
                FlxTween.tween(Txt_Cursor, {y: targetY}, 0.14, {ease: FlxEase.quadOut});
            }
        }

        refreshList();
        refreshInfo();
    }

    function refreshList():Void {
        if (Entries.length == 0) {
            ListTop = 0;
        } else {
            if (Idx_Replay < ListTop) ListTop = Idx_Replay;
            if (Idx_Replay >= ListTop + LIST_ROWS) ListTop = Idx_Replay - LIST_ROWS + 1;
            final maxTop = Entries.length > LIST_ROWS ? Entries.length - LIST_ROWS : 0;
            if (ListTop > maxTop) ListTop = maxTop;
            if (ListTop < 0) ListTop = 0;
        }

        if (Txt_ListHeader != null) {
            if (Entries.length > LIST_ROWS) {
                final page = Std.int(Idx_Replay / LIST_ROWS) + 1;
                final pages = Math.ceil(Entries.length / LIST_ROWS);
                Txt_ListHeader.text = 'Replay List  ' + page + '/' + pages;
            } else {
                Txt_ListHeader.text = 'Replay List';
            }
        }

        for (rowIndex in 0...ListRows.length) {
            final row = ListRows[rowIndex];
            final entryIndex = ListTop + rowIndex;

            if (Entries.length == 0) {
                row.visible = rowIndex == 0;
                row.text = rowIndex == 0 ? '(No replays found)' : '';
                row.color = COLOR_EMPTY;
                continue;
            }

            if (entryIndex < 0 || entryIndex >= Entries.length) {
                row.visible = false;
                row.text = '';
                continue;
            }

            row.visible = true;
            final entry = Entries[entryIndex];
            final prefix = entryIndex == Idx_Replay ? '> ' : '  ';
            row.text = prefix + truncate(entry.displayName, 34);
            row.color = entryIndex == PlayingIdx
                ? COLOR_ROW_PLAYING
                : (entryIndex == Idx_Replay ? COLOR_ROW_SELECTED : COLOR_ROW_NORMAL);
        }
    }

    function refreshInfo():Void {
        if (Txt_Info == null) return;

        if (StatusMessage.length > 0) {
            Txt_Info.text = truncate(StatusMessage, 68);
            Txt_Info.color = COLOR_STATUS;
            return;
        }

        if (Idx_Replay < 0 || Idx_Replay >= Entries.length) {
            Txt_Info.text = 'No replays found in saves/replay';
            Txt_Info.color = COLOR_EMPTY;
            return;
        }

        final entry = Entries[Idx_Replay];
        Txt_Info.text = truncate(entry.fileName + '   ' + formatSize(entry.size) + '   ' + formatDate(entry.modified), 68);
        Txt_Info.color = COLOR_INFO;
    }

    static function truncate(text:String, maxChars:Int):String {
        if (text == null) return '';
        if (text.length <= maxChars) return text;
        return text.substr(0, maxChars - 3) + '...';
    }

    static function formatSize(size:Int):String {
        if (size < 1024) return size + ' B';
        if (size < 1024 * 1024) return formatOneDecimal(size / 1024.0) + ' KB';
        return formatOneDecimal(size / (1024.0 * 1024.0)) + ' MB';
    }

    static function formatOneDecimal(value:Float):String {
        final tenths = Math.round(value * 10);
        final whole = Std.int(tenths / 10);
        final frac = tenths % 10;
        return whole + '.' + frac;
    }

    static function formatDate(ms:Float):String {
        final date = Date.fromTime(ms);
        return date.getFullYear() + '-' + pad2(date.getMonth() + 1) + '-' + pad2(date.getDate())
            + ' ' + pad2(date.getHours()) + ':' + pad2(date.getMinutes());
    }

    static function pad2(value:Int):String {
        return value < 10 ? '0' + value : Std.string(value);
    }

    function playSnd(sound:FlxSound):Void {
        if (sound == null) return;
        sound.volume = soku.data.Config.getSEVolume();
        sound.play(true);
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
        if (Txt_Cursor != null) FlxTween.cancelTweensOf(Txt_Cursor);
        super.destroy();
    }
}