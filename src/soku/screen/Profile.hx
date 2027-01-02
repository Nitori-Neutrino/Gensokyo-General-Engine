package soku.screen;

import gge.abi.win32.ABIClipboard;
import gge.engine.win32.Input;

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

typedef ProfileSummary = {
    var id:String;
    var name:String;
    var playCount:Int;
    var winCount:Int;
    var loseCount:Int;
    var drawCount:Int;
    var lastCharacter:Int;
    var lastDeck:Int;
    var lastColor:Int;
    var createdAt:Float;
    var updatedAt:Float;
    var active:Bool;
    var rhythmRecordCount:Int;
    var rhythmPlayCount:Int;
    var rhythmClearCount:Int;
    var rhythmBestScore:Int;
    var rhythmBestAccuracy:Float;
    var sokuDeckCount:Int;
    var sokuCardCount:Int;
};

/**
 * Profile manager built around profile_list_seat.png and soku.data.Profile.
 *
 * Left: profile list (with a virtual "New Profile" row).
 * Right: detailed stats for the highlighted profile plus rename / delete / create
 * controls. Selecting a profile activates it immediately.
 */
class Profile extends BasicScreen {
    static inline var SEAT_X:Float = 0;
    static inline var SEAT_Y:Float = 144;

    /** profile_list_seat.png box interior: x=48..450, y=192..770 on the 1280x960 stage. */
    static inline var LIST_X:Float = 80;
    static inline var LIST_Y:Float = 224;
    static inline var LIST_ROW_HEIGHT:Float = 44;
    static inline var LIST_ROWS:Int = 12;

    static inline var DETAIL_X:Float = 520;
    static inline var DETAIL_Y:Float = 208;
    static inline var DETAIL_BODY_Y:Float = 268;
    static inline var DETAIL_WIDTH:Float = 700;
    static inline var DETAIL_BODY_HEIGHT:Float = 430;
    static inline var STATUS_Y:Float = 812;
    static inline var STATUS_HEIGHT:Float = 84;

    static inline var COLOR_TITLE:Int = 0xFFFFE066;
    static inline var COLOR_ROW_NORMAL:Int = 0xFFD8D8D8;
    static inline var COLOR_ROW_SELECTED:Int = 0xFFFFE066;
    static inline var COLOR_ACTIVE:Int = 0xFF7CFC8A;
    static inline var COLOR_NEW_ROW:Int = 0xFFB8E0FF;
    static inline var COLOR_BODY:Int = 0xFFE4E4E4;
    static inline var COLOR_STATUS:Int = 0xFFFFE066;
    static inline var COLOR_STATUS_DIM:Int = 0xFFB0B0B0;

    /** 档案摘要缓存：按档案文件 mtime 命中，避免每次刷新列表都重新读盘/解压全部档案。 */
    static final summaryCache:Map<String, {mtime:Float, data:ProfileSummary}> = new Map();

    var Ui:FlxSpriteGroup = null;
    var Spr_ProfileBackground:FlxSprite = null;
    var RowTexts:Array<FlxText> = [];
    var Txt_Name:FlxText = null;
    var Txt_Detail:FlxText = null;
    var Txt_Status:FlxText = null;

    var Summaries:Array<ProfileSummary> = [];
    var Idx_Selected:Int = 0;
    var ListTop:Int = 0;

    var Editing:Bool = false;
    var CreatingNew:Bool = false;
    var EditProfileId:String = null;
    var EditBuffer:String = '';

    var ConfirmDelete:Bool = false;
    var StatusMessage:String = '';

    public function new() {
        super("profile");

        Ui = new FlxSpriteGroup(0, 0);

        Spr_ProfileBackground = new FlxSprite(SEAT_X, SEAT_Y, Path.loadBitmap('./assets/image/screen/profile_list_seat.png'));
        Spr_ProfileBackground.scale.set(2, 2);
        Spr_ProfileBackground.origin.set();
        Ui.add(Spr_ProfileBackground);

        for (index in 0...LIST_ROWS) {
            final row = new FlxText(LIST_X, LIST_Y + index * LIST_ROW_HEIGHT, 0, '', 24);
            row.setFormat(null, 24, COLOR_ROW_NORMAL, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
            row.borderSize = 1;
            row.wordWrap = false;
            row.origin.set();
            RowTexts.push(row);
            Ui.add(row);
        }

        Txt_Name = new FlxText(DETAIL_X, DETAIL_Y, DETAIL_WIDTH, '', 30);
        Txt_Name.setFormat(null, 30, COLOR_TITLE, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_Name.borderSize = 1;
        Txt_Name.wordWrap = false;
        Txt_Name.origin.set();
        Ui.add(Txt_Name);

        Txt_Detail = new FlxText(DETAIL_X, DETAIL_BODY_Y, DETAIL_WIDTH, '', 24);
        Txt_Detail.setFormat(null, 24, COLOR_BODY, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_Detail.borderSize = 1;
        Txt_Detail.wordWrap = true;
        Txt_Detail.fieldHeight = DETAIL_BODY_HEIGHT;
        Txt_Detail.origin.set();
        Ui.add(Txt_Detail);

        Txt_Status = new FlxText(DETAIL_X, STATUS_Y, DETAIL_WIDTH, '', 24);
        Txt_Status.setFormat(null, 24, COLOR_STATUS_DIM, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_Status.borderSize = 1;
        Txt_Status.wordWrap = true;
        Txt_Status.fieldHeight = STATUS_HEIGHT;
        Txt_Status.origin.set();
        Ui.add(Txt_Status);
    }

    // ------------------------------------------------------------ profile data

    static function cloneSummary(source:ProfileSummary):ProfileSummary {
        return {
            id: source.id,
            name: source.name,
            playCount: source.playCount,
            winCount: source.winCount,
            loseCount: source.loseCount,
            drawCount: source.drawCount,
            lastCharacter: source.lastCharacter,
            lastDeck: source.lastDeck,
            lastColor: source.lastColor,
            createdAt: source.createdAt,
            updatedAt: source.updatedAt,
            active: false,
            rhythmRecordCount: source.rhythmRecordCount,
            rhythmPlayCount: source.rhythmPlayCount,
            rhythmClearCount: source.rhythmClearCount,
            rhythmBestScore: source.rhythmBestScore,
            rhythmBestAccuracy: source.rhythmBestAccuracy,
            sokuDeckCount: source.sokuDeckCount,
            sokuCardCount: source.sokuCardCount
        };
    }

    /** 档案 `.dat` 与 `.pf` 的最近修改时间，任一更新都会使摘要缓存失效。 */
    static function profileModifiedTime(id:String):Float {
        var mtime:Float = 0;
        try {
            final primary = soku.data.Profile.findProfileFile(id);
            if (primary.length > 0 && sys.FileSystem.exists(primary)) {
                mtime = sys.FileSystem.stat(primary).mtime.getTime();
            }
        } catch (_:Dynamic) {}
        try {
            final pf = soku.data.Profile.pfProfilePath(id);
            if (pf.length > 0 && sys.FileSystem.exists(pf)) {
                final pfTime = sys.FileSystem.stat(pf).mtime.getTime();
                if (pfTime > mtime) mtime = pfTime;
            }
        } catch (_:Dynamic) {}
        return mtime;
    }

    static function readSummary(id:String):ProfileSummary {
        final mtime = profileModifiedTime(id);
        if (mtime > 0) {
            final cached = summaryCache.get(id);
            if (cached != null && cached.mtime == mtime) return cloneSummary(cached.data);
        }

        final fallback = soku.data.Profile.defaults();
        final summary:ProfileSummary = {
            id: id,
            name: id,
            playCount: 0,
            winCount: 0,
            loseCount: 0,
            drawCount: 0,
            lastCharacter: 0,
            lastDeck: 0,
            lastColor: 0,
            createdAt: fallback.CreatedAt,
            updatedAt: fallback.CreatedAt,
            active: false,
            rhythmRecordCount: 0,
            rhythmPlayCount: 0,
            rhythmClearCount: 0,
            rhythmBestScore: 0,
            rhythmBestAccuracy: 0.0,
            sokuDeckCount: 0,
            sokuCardCount: 0
        };

        final data = soku.data.Profile.readProfileData(id);
        if (data == null) return summary;

        final name = data.Name;
        summary.name = soku.data.Profile.sanitizeName(name != null && name.length > 0 ? name : id);
        summary.playCount = maxInt(0, data.PlayCount);
        summary.winCount = maxInt(0, data.WinCount);
        summary.loseCount = maxInt(0, data.LoseCount);
        summary.drawCount = maxInt(0, data.DrawCount);
        if (summary.playCount < summary.winCount + summary.loseCount + summary.drawCount) {
            summary.playCount = summary.winCount + summary.loseCount + summary.drawCount;
        }
        summary.lastCharacter = maxInt(0, data.LastCharacter);
        summary.lastDeck = maxInt(0, data.LastDeck);
        summary.lastColor = maxInt(0, data.LastColor);
        summary.createdAt = data.CreatedAt;
        summary.updatedAt = data.UpdatedAt;
        if (summary.updatedAt < summary.createdAt) summary.updatedAt = summary.createdAt;

        final rhythm = soku.data.Profile.getRhythmSummary(data);
        summary.rhythmRecordCount = rhythm.RecordCount;
        summary.rhythmPlayCount = rhythm.TotalPlays;
        summary.rhythmClearCount = rhythm.TotalClears;
        summary.rhythmBestScore = rhythm.BestScore;
        summary.rhythmBestAccuracy = rhythm.BestAccuracy;

        if (data.Pf != null && data.Pf.Decks != null) {
            for (charDecks in data.Pf.Decks) {
                if (charDecks == null) continue;
                for (deck in charDecks) {
                    if (deck == null || deck.length == 0) continue;
                    summary.sokuDeckCount++;
                    summary.sokuCardCount += deck.length;
                }
            }
        }

        if (mtime > 0) summaryCache.set(id, {mtime: mtime, data: cloneSummary(summary)});
        return summary;
    }

    function reloadSummaries(preferredId:String = null):Void {
        final keepId = preferredId != null ? preferredId : selectedProfileId();

        Summaries.resize(0);
        var ids = soku.data.Profile.list();
        final currentValid = soku.data.Profile.Current != null
            && soku.data.Profile.CurrentId != null
            && ids.indexOf(soku.data.Profile.CurrentId) >= 0;
        if (!currentValid) {
            if (ids.length == 0) {
                soku.data.Profile.loadLastSelected();
                ids = soku.data.Profile.list();
            } else {
                // 优先恢复配置里保存的上次使用档案，缺失时回退到列表首项。
                final lastId = soku.data.Profile.sanitizeId(
                    soku.data.Profile.stripPfExtension(soku.data.Config.loadAtFirst().Cl_LastProfile));
                if (lastId.length > 0 && ids.indexOf(lastId) >= 0) {
                    soku.data.Profile.select(lastId);
                } else {
                    soku.data.Profile.select(ids[0]);
                }
            }
        }

        for (id in ids) {
            Summaries.push(readSummary(id));
        }

        if (soku.data.Profile.Current == null && ids.length > 0) {
            soku.data.Profile.select(ids[0]);
        }

        final activeId = soku.data.Profile.CurrentId;
        for (summary in Summaries) {
            summary.active = activeId != null && summary.id == activeId;
        }

        var found = -1;
        if (keepId != null && keepId.length > 0) {
            for (index in 0...Summaries.length) {
                if (Summaries[index].id == keepId) {
                    found = index;
                    break;
                }
            }
        }
        if (found >= 0) {
            Idx_Selected = found;
        } else if (Idx_Selected > Summaries.length) {
            Idx_Selected = Summaries.length;
        } else if (Idx_Selected < 0) {
            Idx_Selected = 0;
        }
    }

    function selectedProfileId():String {
        if (Idx_Selected >= 0 && Idx_Selected < Summaries.length) return Summaries[Idx_Selected].id;
        return null;
    }

    function indexOfId(id:String):Int {
        if (id == null) return -1;
        for (index in 0...Summaries.length) {
            if (Summaries[index].id == id) return index;
        }
        return -1;
    }

    // ------------------------------------------------------------ lifecycle

    override function create():Void {
        super.create();

        add(Ui);

        Editing = false;
        EditProfileId = null;
        EditBuffer = '';
        ConfirmDelete = false;
        StatusMessage = '';

        reloadSummaries();
        var activeIndex = -1;
        for (index in 0...Summaries.length) {
            if (Summaries[index].active) {
                activeIndex = index;
                break;
            }
        }
        Idx_Selected = activeIndex >= 0 ? activeIndex : 0;
        refreshUi();

        Ui.alpha = 0;
        FlxTween.cancelTweensOf(Ui);
        FlxTween.tween(Ui, {alpha: 1}, 0.35, {startDelay: 0.12, ease: FlxEase.quadOut});
    }

    override function update(elapsed:Float):Void {
        super.update(elapsed);

        if (closing) return;

        if (Editing) {
            updateEditing();
            return;
        }

        if (ConfirmDelete) {
            if (FlxG.keys.justPressed.Z) {
                deleteSelectedProfile();
            } else if (FlxG.keys.justPressed.ESCAPE) {
                ConfirmDelete = false;
                StatusMessage = 'Delete cancelled.';
                playSnd(soku.Menu.SND_Cancel);
                refreshUi();
            }
            return;
        }

        if (FlxG.keys.justPressed.UP) {
            moveSelection(-1);
        } else if (FlxG.keys.justPressed.DOWN) {
            moveSelection(1);
        } else if (FlxG.keys.justPressed.Z) {
            activateSelected();
        } else if (FlxG.keys.justPressed.LEFT || FlxG.keys.justPressed.R) {
            startEditSelected();
        } else if (FlxG.keys.justPressed.RIGHT || FlxG.keys.justPressed.N) {
            startCreateProfile();
        } else if (FlxG.keys.justPressed.DELETE) {
            askDeleteSelected();
        }
    }

    // ------------------------------------------------------------ actions

    function moveSelection(delta:Int):Void {
        final total = Summaries.length + 1; // + virtual "New Profile" row
        final next = FlxMath.wrap(Idx_Selected + delta, 0, total - 1);
        if (next == Idx_Selected) return;

        Idx_Selected = next;
        StatusMessage = '';
        playSnd(soku.Menu.SND_Scroll);
        refreshUi();
    }

    function activateSelected():Void {
        if (Idx_Selected == Summaries.length) {
            startCreateProfile();
            return;
        }
        if (Idx_Selected < 0 || Idx_Selected >= Summaries.length) return;

        final summary = Summaries[Idx_Selected];
        if (soku.data.Profile.select(summary.id)) {
            StatusMessage = 'Active profile: ' + summary.name;
            playSnd(soku.Menu.SND_Confim);
        } else {
            StatusMessage = 'Failed to load profile: ' + summary.id;
            playSnd(soku.Menu.SND_Cancel);
        }
        reloadSummaries(summary.id);
        refreshUi();
    }

    function startCreateProfile():Void {
        Editing = false;
        ConfirmDelete = false;

        // 不立即落盘：输入确认前只是“待创建”状态，ESC 取消不会留下空档案或切换激活档案。
        final number = nextProfileNumber();
        final id = 'profile' + number;
        final defaultName = 'Player ' + number;

        CreatingNew = true;
        EditProfileId = id;
        EditBuffer = defaultName;
        Editing = true;
        StatusMessage = '';
        playSnd(soku.Menu.SND_Confim);
        refreshUi();
    }

    function nextProfileNumber():Int {
        var number = 1;
        while (number < 100000) {
            final id = 'profile' + number;
            if (soku.data.Profile.sanitizeId(id).length > 0 && !soku.data.Profile.exists(id) && indexOfId(id) < 0) {
                return number;
            }
            number++;
        }
        return Std.int(Date.now().getTime() % 100000);
    }

    function startEditSelected():Void {
        if (Idx_Selected < 0 || Idx_Selected >= Summaries.length) {
            startCreateProfile();
            return;
        }

        final summary = Summaries[Idx_Selected];
        EditProfileId = summary.id;
        EditBuffer = summary.name;
        CreatingNew = false;
        Editing = true;
        ConfirmDelete = false;
        StatusMessage = '';
        playSnd(soku.Menu.SND_Confim);
        refreshUi();
    }

    function updateEditing():Void {
        if (FlxG.keys.justPressed.ESCAPE) {
            final wasNew = CreatingNew;
            Editing = false;
            CreatingNew = false;
            EditProfileId = null;
            EditBuffer = '';
            StatusMessage = wasNew ? 'Create cancelled.' : 'Name edit cancelled.';
            playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        var changed = false;
        var pasteHandled = false;

        if (FlxG.keys.pressed.CONTROL && FlxG.keys.justPressed.V) {
            final clip = ABIClipboard.readText();
            if (clip != null && appendEditCharacters(clip)) changed = true;
            pasteHandled = true;
        }

        if (!pasteHandled) {
            final typed = Input.textInput;
            if (typed != null && typed.length > 0 && appendEditCharacters(typed)) {
                changed = true;
            }
        }

        if (FlxG.keys.justPressed.BACKSPACE && EditBuffer.length > 0) {
            var cut = 1;
            if (EditBuffer.length >= 2) {
                final last = EditBuffer.charCodeAt(EditBuffer.length - 1);
                if (last >= 0xDC00 && last <= 0xDFFF) cut = 2;
            }
            EditBuffer = EditBuffer.substr(0, EditBuffer.length - cut);
            changed = true;
        }

        if (FlxG.keys.justPressed.ENTER) {
            finishEditing();
            return;
        }

        if (changed) refreshUi();
    }

    function appendEditCharacters(text:String):Bool {
        if (text == null || text.length == 0) return false;
        final buffer = new StringBuf();
        var index = 0;
        while (index < text.length) {
            final code = StringTools.fastCodeAt(text, index);
            // 代理对（emoji / 扩展汉字）作为一个整体加入，不拆成两个孤立 code unit。
            if (code >= 0xD800 && code <= 0xDBFF && index + 1 < text.length) {
                final low = StringTools.fastCodeAt(text, index + 1);
                if (low >= 0xDC00 && low <= 0xDFFF) {
                    buffer.addChar(code);
                    buffer.addChar(low);
                    index += 2;
                    continue;
                }
            }
            if (code >= 32 && code != 127 && !(code >= 0xD800 && code <= 0xDFFF)) buffer.addChar(code);
            index++;
        }
        if (buffer.length == 0) return false;

        var next = EditBuffer + buffer.toString();
        if (next.length > soku.data.Profile.MAX_NAME_LENGTH) {
            next = soku.data.Profile.truncateUtf16(next, soku.data.Profile.MAX_NAME_LENGTH);
        }
        if (next == EditBuffer) return false;
        EditBuffer = next;
        return true;
    }

    function finishEditing():Void {
        final targetId = EditProfileId;
        final newName = soku.data.Profile.sanitizeName(EditBuffer);
        final wasCreating = CreatingNew;

        Editing = false;
        CreatingNew = false;
        EditProfileId = null;
        EditBuffer = '';

        var saved = false;
        if (targetId != null && targetId.length > 0) {
            if (wasCreating) {
                // 用户确认后才真正写入磁盘并激活新档案。
                saved = soku.data.Profile.create(targetId, newName);
            } else {
                // 改名不切换当前激活档案。
                saved = soku.data.Profile.rename(targetId, newName);
            }
        }

        if (saved) {
            StatusMessage = 'Profile saved: ' + newName;
            playSnd(soku.Menu.SND_Confim);
        } else {
            StatusMessage = 'Failed to save profile.';
            playSnd(soku.Menu.SND_Cancel);
        }

        reloadSummaries(targetId);
        final found = indexOfId(targetId);
        if (found >= 0) Idx_Selected = found;
        refreshUi();
    }

    function askDeleteSelected():Void {
        if (Idx_Selected < 0 || Idx_Selected >= Summaries.length) {
            StatusMessage = 'Select a saved profile to delete.';
            playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        final summary = Summaries[Idx_Selected];
        ConfirmDelete = true;
        StatusMessage = 'Delete "' + summary.name + '"?  Z: confirm   ESC: cancel';
        playSnd(soku.Menu.SND_Confim);
        refreshUi();
    }

    function deleteSelectedProfile():Void {
        if (Idx_Selected < 0 || Idx_Selected >= Summaries.length) {
            ConfirmDelete = false;
            refreshUi();
            return;
        }

        final summary = Summaries[Idx_Selected];
        final deleted = soku.data.Profile.delete(summary.id);
        ConfirmDelete = false;

        if (deleted) {
            StatusMessage = 'Deleted profile: ' + summary.name;
            playSnd(soku.Menu.SND_Confim);
            reloadSummaries();
        } else {
            StatusMessage = 'Failed to delete profile: ' + summary.name;
            playSnd(soku.Menu.SND_Cancel);
        }
        refreshUi();
    }

    // ------------------------------------------------------------ rendering

    function refreshUi():Void {
        final total = Summaries.length + 1;

        if (Idx_Selected < ListTop) ListTop = Idx_Selected;
        if (Idx_Selected >= ListTop + LIST_ROWS) ListTop = Idx_Selected - LIST_ROWS + 1;
        final maxTop = maxInt(0, total - LIST_ROWS);
        if (ListTop > maxTop) ListTop = maxTop;
        if (ListTop < 0) ListTop = 0;

        for (rowIndex in 0...RowTexts.length) {
            final row = RowTexts[rowIndex];
            final itemIndex = ListTop + rowIndex;

            if (itemIndex >= total) {
                row.visible = false;
                row.text = '';
                continue;
            }

            row.visible = true;
            if (itemIndex == Summaries.length) {
                row.text = (itemIndex == Idx_Selected ? '> ' : '  ') + '+ New Profile';
                row.color = itemIndex == Idx_Selected ? COLOR_ROW_SELECTED : COLOR_NEW_ROW;
            } else {
                final summary = Summaries[itemIndex];
                final prefix = (itemIndex == Idx_Selected ? '> ' : '  ') + (summary.active ? '* ' : '  ');
                row.text = prefix + truncate(summary.name, 20);
                row.color = itemIndex == Idx_Selected
                    ? COLOR_ROW_SELECTED
                    : (summary.active ? COLOR_ACTIVE : COLOR_ROW_NORMAL);
            }
        }

        refreshDetails();
    }

    function refreshDetails():Void {
        if (Txt_Name == null || Txt_Detail == null) return;

        if (Editing) {
            Txt_Name.text = EditBuffer + '_';
            Txt_Name.color = COLOR_TITLE;
            Txt_Detail.text = 'Editing profile name\n\nType the new name above.\n\nENTER: save\nESC: cancel\nBACKSPACE: delete character\nCtrl+V: paste';
        } else if (Idx_Selected == Summaries.length) {
            Txt_Name.text = 'New Profile';
            Txt_Name.color = COLOR_NEW_ROW;
            Txt_Detail.text = 'Create a new player profile.\n\nZ: create a new profile\n\nEach profile stores its own name, battle record,\n.pf input/deck data and rhythm game scores.';
        } else if (Idx_Selected >= 0 && Idx_Selected < Summaries.length) {
            final summary = Summaries[Idx_Selected];
            Txt_Name.text = truncate(summary.name, 26) + (summary.active ? '  (Active)' : '');
            Txt_Name.color = summary.active ? COLOR_ACTIVE : COLOR_TITLE;
            Txt_Detail.text = buildDetailText(summary);
        } else {
            Txt_Name.text = '';
            Txt_Detail.text = '';
        }

        if (Txt_Status != null) {
            if (StatusMessage.length > 0) {
                Txt_Status.text = StatusMessage;
                Txt_Status.color = COLOR_STATUS;
            } else {
                Txt_Status.text = Editing
                    ? 'ENTER: save   ESC: cancel   BACKSPACE: delete   Ctrl+V: paste'
                    : 'Z: activate   LEFT/R: rename   RIGHT/N: new   DEL: delete';
                Txt_Status.color = COLOR_STATUS_DIM;
            }
        }
    }

    static function buildDetailText(summary:ProfileSummary):String {
        final lines = [
            'ID: ' + summary.id + '    Status: ' + (summary.active ? 'Active' : 'Inactive'),
            'Soku Decks: ' + summary.sokuDeckCount + '    Cards: ' + summary.sokuCardCount,
            'Play Count: ' + summary.playCount + '    Win Rate: ' + winRate(summary.winCount, summary.loseCount) + '%',
            'Wins: ' + summary.winCount + '    Losses: ' + summary.loseCount + '    Draws: ' + summary.drawCount,
            'Last Character: ' + summary.lastCharacter + '    Deck: ' + summary.lastDeck + '    Color: ' + summary.lastColor,
            '',
            'Rhythm Records: ' + summary.rhythmRecordCount + '    Plays: ' + summary.rhythmPlayCount
                + '    Clears: ' + summary.rhythmClearCount,
            'Best Score: ' + summary.rhythmBestScore + '    Best Accuracy: ' + formatAccuracy(summary.rhythmBestAccuracy) + '%',
            '',
            'Created: ' + formatDate(summary.createdAt),
            'Updated: ' + formatDate(summary.updatedAt)
        ];
        return lines.join('\n');
    }

    static function formatAccuracy(value:Float):String {
        if (!Math.isFinite(value) || value <= 0) return '0.00';
        final hundredths = Math.round(value * 100.0);
        final whole = Std.int(hundredths / 100);
        final frac = hundredths % 100;
        return whole + '.' + (frac < 10 ? '0' + frac : Std.string(frac));
    }

    static inline function maxInt(a:Int, b:Int):Int {
        return a > b ? a : b;
    }

    static function winRate(wins:Int, losses:Int):String {
        final total = wins + losses;
        if (total <= 0) return '0.0';
        final tenths = Math.round(wins * 1000.0 / total);
        final whole = Std.int(tenths / 10);
        final frac = tenths % 10;
        return whole + '.' + frac;
    }

    static function truncate(text:String, maxChars:Int):String {
        if (text == null) return '';
        if (text.length <= maxChars) return text;
        return text.substr(0, maxChars - 2) + '..';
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

    /** 正在输入新名字时 X 属于普通字符，不触发界面关闭。 */
    override function shouldIgnoreCancelKey():Bool {
        return Editing;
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