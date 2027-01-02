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

import soku.data.Profile;

using StringTools;

/**
 * Network connection menu reconstructed from debug/connect.json.
 *
 * The battle transport is not part of the screen layer, so this screen owns the
 * complete menu UI, direct address entry (with clipboard paste), persistent
 * connection history, clipboard inspection and profile switching.
 */
class Network extends BasicScreen {
    static inline var ITEM_SERVER:Int = 0;
    static inline var ITEM_IP:Int = 1;
    static inline var ITEM_LIST:Int = 2;
    static inline var ITEM_HISTORY:Int = 3;
    static inline var ITEM_CLIPBOARD:Int = 4;
    static inline var ITEM_PROFILE:Int = 5;
    static inline var ITEM_EXIT:Int = 6;
    static inline var ITEM_COUNT:Int = 7;

    /** connect.json node positions: x=61, y=124..284 and Exit y=360 (x2). */
    static final ITEM_Y:Array<Float> = [248, 312, 376, 440, 504, 568, 720];
    static inline var MENU_X:Float = 122;
    static inline var CURSOR_X:Float = 88;
    static inline var PANEL_X:Float = 600;
    static inline var PANEL_WIDTH:Float = 620;

    static inline var SUB_NONE:Int = 0;
    static inline var SUB_IP:Int = 1;
    static inline var SUB_HISTORY:Int = 2;

    static inline var HISTORY_SAVE_NAME:String = 'history';
    static inline var HISTORY_SAVE_DIR:String = 'network';
    static inline var MAX_HISTORY:Int = 10;
    static inline var DEFAULT_PORT:String = '10800';
    static inline var MAX_ADDRESS_LENGTH:Int = 64;

    static inline var COLOR_LABEL_SELECTED:Int = 0xFFFFE066;
    static inline var COLOR_LABEL_DIM:Int = 0xFF9A9A9A;
    static inline var COLOR_CURSOR:Int = 0xFFFFE066;
    static inline var COLOR_HEADER:Int = 0xFFFFE066;
    static inline var COLOR_BODY:Int = 0xFFE4E4E4;
    static inline var COLOR_STATUS:Int = 0xFFFFE066;
    static inline var COLOR_STATUS_DIM:Int = 0xFFB0B0B0;

    var Ui:FlxSpriteGroup = null;
    var LabelSprites:Array<FlxSprite> = [];
    var Txt_Cursor:FlxText = null;
    var Txt_Header:FlxText = null;
    var Txt_Body:FlxText = null;
    var Txt_Status:FlxText = null;

    var Idx_Item:Int = ITEM_SERVER;
    var SubMode:Int = SUB_NONE;
    var InputBuffer:String = '';
    var StatusMessage:String = '';
    var ClipboardPreview:String = '';

    var History:Array<String> = [];
    var HistorySelected:Int = 0;
    var HistorySave:FlxSave = null;

    var Profiles:Array<String> = [];
    var ProfileIdx:Int = 0;
    var currentProfileName:String = '';

    public function new() {
        super("network");

        Ui = new FlxSpriteGroup(0, 0);

        loadHistory();
        ensureProfiles();
        buildMenuLabels();

        Txt_Cursor = makeText(CURSOR_X, ITEM_Y[0] + 8, '>', 30, COLOR_CURSOR);
        Txt_Cursor.bold = true;

        Txt_Header = new FlxText(PANEL_X, 248, PANEL_WIDTH, '', 30);
        Txt_Header.setFormat(null, 30, COLOR_HEADER, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_Header.borderSize = 1;
        Txt_Header.wordWrap = false;
        Txt_Header.origin.set();

        Txt_Body = new FlxText(PANEL_X, 306, PANEL_WIDTH, '', 24);
        Txt_Body.setFormat(null, 24, COLOR_BODY, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_Body.borderSize = 1;
        Txt_Body.wordWrap = true;
        Txt_Body.fieldHeight = 470;
        Txt_Body.origin.set();

        Txt_Status = new FlxText(PANEL_X, 806, PANEL_WIDTH, '', 24);
        Txt_Status.setFormat(null, 24, COLOR_STATUS_DIM, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        Txt_Status.borderSize = 1;
        Txt_Status.wordWrap = true;
        Txt_Status.fieldHeight = 100;
        Txt_Status.origin.set();

        Ui.add(Txt_Cursor);
        Ui.add(Txt_Header);
        Ui.add(Txt_Body);
        Ui.add(Txt_Status);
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
        final names = [
            '00a_Server.png',
            '01a_IP.png',
            '02a_List.png',
            '03a_History.png',
            '04a_Clipboard.png',
            '05a_Profile.png',
            '06a_Exit.png'
        ];
        for (index in 0...ITEM_COUNT) {
            final sprite = makeSprite('./assets/image/screen/connect/${names[index]}', MENU_X, ITEM_Y[index]);
            LabelSprites.push(sprite);
            Ui.add(sprite);
        }
    }

    // ------------------------------------------------------------ history storage

    function loadHistory():Void {
        History.resize(0);
        HistorySave = new FlxSave();
        if (!HistorySave.bind(HISTORY_SAVE_NAME, HISTORY_SAVE_DIR)) {
            HistorySave.destroy();
            HistorySave = null;
            return;
        }

        final raw:Dynamic = Reflect.field(HistorySave.data, 'History');
        if (Std.isOfType(raw, Array)) {
            final entries:Array<Dynamic> = cast raw;
            for (entry in entries) {
                if (!Std.isOfType(entry, String)) continue;
                final value:String = cast entry;
                final clean = value.trim();
                if (clean.length == 0 || History.indexOf(clean) >= 0) continue;
                History.push(clean);
                if (History.length >= MAX_HISTORY) break;
            }
        }
    }

    function saveHistory():Void {
        if (HistorySave == null) return;
        Reflect.setField(HistorySave.data, 'History', History);
        HistorySave.flush();
    }

    function addHistory(address:String):Void {
        if (address == null || address.length == 0) return;
        final existing = History.indexOf(address);
        if (existing >= 0) History.splice(existing, 1);
        History.insert(0, address);
        while (History.length > MAX_HISTORY) History.pop();
        saveHistory();
    }

    // ------------------------------------------------------------ profiles

    function ensureProfiles():Void {
        Profiles = Profile.list();
        if (Profile.Current == null) {
            // 只要当前进程尚未加载档案就按保存的 Cl_LastProfile 恢复，
            // 不要直接 select(Profiles[0]) 覆盖“上次使用档案”。
            Profile.loadLastSelected();
            Profiles = Profile.list();
        }
        if (Profile.Current == null && Profiles.length > 0) {
            Profile.select(Profiles[0]);
        }
        ProfileIdx = Profile.CurrentId == null ? 0 : Profiles.indexOf(Profile.CurrentId);
        if (ProfileIdx < 0) ProfileIdx = 0;
        currentProfileName = (Profile.Current != null && Profile.Current.Name != null)
            ? Profile.Current.Name
            : (Profile.CurrentId == null ? '' : readProfileName(Profile.CurrentId));
    }

    static function readProfileName(id:String):String {
        if (id == null || id.length == 0) return '';
        final data = Profile.readProfileData(id);
        if (data != null && data.Name != null && data.Name.length > 0) return data.Name;
        return id;
    }

    function cycleProfile(delta:Int, playSound:Bool):Void {
        if (Profiles.length == 0) ensureProfiles();
        if (Profiles.length == 0) {
            StatusMessage = 'No profiles available.';
            refreshUi();
            return;
        }

        ProfileIdx = FlxMath.wrap(ProfileIdx + delta, 0, Profiles.length - 1);
        final id = Profiles[ProfileIdx];
        if (Profile.select(id)) {
            currentProfileName = (Profile.Current != null && Profile.Current.Name != null)
                ? Profile.Current.Name
                : readProfileName(id);
            StatusMessage = 'Profile selected: ' + currentProfileName;
            if (playSound) playSnd(soku.Menu.SND_Scroll);
        } else {
            StatusMessage = 'Failed to load profile: $id';
        }
        refreshUi();
    }

    // ------------------------------------------------------------ lifecycle

    override function create():Void {
        super.create();

        add(Ui);

        Idx_Item = ITEM_SERVER;
        SubMode = SUB_NONE;
        StatusMessage = '';
        ClipboardPreview = '';
        InputBuffer = '';

        refreshUi(true);

        Ui.alpha = 0;
        FlxTween.cancelTweensOf(Ui);
        FlxTween.tween(Ui, {alpha: 1}, 0.35, {startDelay: 0.12, ease: FlxEase.quadOut});
    }

    override function update(elapsed:Float):Void {
        super.update(elapsed);

        if (closing) return;

        if (SubMode == SUB_IP) {
            updateIpInput();
            return;
        }
        if (SubMode == SUB_HISTORY) {
            updateHistoryList();
            return;
        }

        if (FlxG.keys.justPressed.UP) {
            moveItem(-1);
        } else if (FlxG.keys.justPressed.DOWN) {
            moveItem(1);
        } else if (FlxG.keys.justPressed.LEFT) {
            changeOption(-1);
        } else if (FlxG.keys.justPressed.RIGHT) {
            changeOption(1);
        } else if (FlxG.keys.justPressed.Z) {
            activateItem();
        }
    }

    // ------------------------------------------------------------ menu actions

    function moveItem(delta:Int):Void {
        final next = FlxMath.wrap(Idx_Item + delta, 0, ITEM_COUNT - 1);
        if (next == Idx_Item) return;

        Idx_Item = next;
        SubMode = SUB_NONE;
        StatusMessage = '';
        ClipboardPreview = '';
        playSnd(soku.Menu.SND_Scroll);
        refreshUi();
    }

    function changeOption(delta:Int):Void {
        if (Idx_Item == ITEM_PROFILE) {
            cycleProfile(delta, true);
        }
    }

    function activateItem():Void {
        switch (Idx_Item) {
            case ITEM_SERVER:
                playSnd(soku.Menu.SND_Confim);
                StatusMessage = 'Server hosting requires an active battle session.';
                refreshUi();
            case ITEM_IP:
                playSnd(soku.Menu.SND_Confim);
                SubMode = SUB_IP;
                InputBuffer = '';
                StatusMessage = '';
                refreshUi();
            case ITEM_LIST:
                playSnd(soku.Menu.SND_Confim);
                StatusMessage = 'No servers found on the local network.';
                refreshUi();
            case ITEM_HISTORY:
                playSnd(soku.Menu.SND_Confim);
                if (History.length == 0) {
                    StatusMessage = 'Connection history is empty.';
                    refreshUi();
                } else {
                    SubMode = SUB_HISTORY;
                    HistorySelected = 0;
                    StatusMessage = '';
                    refreshUi();
                }
            case ITEM_CLIPBOARD:
                playSnd(soku.Menu.SND_Confim);
                handleClipboard();
            case ITEM_PROFILE:
                playSnd(soku.Menu.SND_Confim);
                cycleProfile(1, false);
            case ITEM_EXIT:
                playSnd(soku.Menu.SND_Confim);
                onPressX();
                close();
            default:
        }
    }

    function handleClipboard():Void {
        final raw = ABIClipboard.readText();
        final clean = raw == null ? '' : raw.trim();
        ClipboardPreview = clean;
        if (clean.length == 0) {
            StatusMessage = 'Clipboard is empty.';
            refreshUi();
            return;
        }

        final address = normalizeAddress(clean);
        if (address.length == 0) {
            StatusMessage = 'Clipboard does not contain a valid IP:Port address.';
            refreshUi();
            return;
        }

        addHistory(address);
        StatusMessage = 'Target ready: $address';
        refreshUi();
    }

    function updateIpInput():Void {
        if (FlxG.keys.justPressed.ESCAPE) {
            SubMode = SUB_NONE;
            StatusMessage = 'Address entry cancelled.';
            playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        var changed = false;
        var pasteHandled = false;

        if (FlxG.keys.pressed.CONTROL && FlxG.keys.justPressed.V) {
            final clip = ABIClipboard.readText();
            if (clip != null && appendInputCharacters(clip)) changed = true;
            pasteHandled = true;
        }

        if (!pasteHandled) {
            final typed = Input.textInput;
            if (typed != null && typed.length > 0 && appendInputCharacters(typed)) {
                changed = true;
            }
        }

        if (FlxG.keys.justPressed.BACKSPACE && InputBuffer.length > 0) {
            var cut = 1;
            if (InputBuffer.length >= 2) {
                final last = InputBuffer.charCodeAt(InputBuffer.length - 1);
                if (last >= 0xDC00 && last <= 0xDFFF) cut = 2;
            }
            InputBuffer = InputBuffer.substr(0, InputBuffer.length - cut);
            changed = true;
        }

        if (FlxG.keys.justPressed.ENTER) {
            final address = normalizeAddress(InputBuffer);
            if (address.length == 0) {
                StatusMessage = 'Invalid address. Use IP:Port (e.g. 127.0.0.1:10800).';
                playSnd(soku.Menu.SND_Cancel);
                refreshUi();
                return;
            }

            addHistory(address);
            SubMode = SUB_NONE;
            StatusMessage = 'Target ready: $address';
            playSnd(soku.Menu.SND_Confim);
            refreshUi();
            return;
        }

        if (changed) refreshUi();
    }

    function appendInputCharacters(text:String):Bool {
        if (text == null || text.length == 0) return false;
        final buffer = new StringBuf();
        var index = 0;
        while (index < text.length) {
            final code = StringTools.fastCodeAt(text, index);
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

        var next = InputBuffer + buffer.toString();
        if (next.length > MAX_ADDRESS_LENGTH) next = soku.data.Profile.truncateUtf16(next, MAX_ADDRESS_LENGTH);
        if (next == InputBuffer) return false;
        InputBuffer = next;
        return true;
    }

    function updateHistoryList():Void {
        if (FlxG.keys.justPressed.ESCAPE) {
            SubMode = SUB_NONE;
            StatusMessage = 'History selection cancelled.';
            playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        if (History.length == 0) {
            SubMode = SUB_NONE;
            StatusMessage = 'Connection history is empty.';
            refreshUi();
            return;
        }

        if (FlxG.keys.justPressed.UP) {
            HistorySelected = FlxMath.wrap(HistorySelected - 1, 0, History.length - 1);
            playSnd(soku.Menu.SND_Scroll);
            refreshUi();
        } else if (FlxG.keys.justPressed.DOWN) {
            HistorySelected = FlxMath.wrap(HistorySelected + 1, 0, History.length - 1);
            playSnd(soku.Menu.SND_Scroll);
            refreshUi();
        } else if (FlxG.keys.justPressed.Z) {
            final address = History[HistorySelected];
            addHistory(address);
            SubMode = SUB_NONE;
            StatusMessage = 'Target ready: $address';
            playSnd(soku.Menu.SND_Confim);
            refreshUi();
        }
    }

    static function normalizeAddress(raw:String):String {
        if (raw == null) return '';
        final text = raw.trim();
        if (text.length == 0) return '';

        var host = text;
        var port = DEFAULT_PORT;
        final firstColon = text.indexOf(':');
        if (firstColon >= 0) {
            if (firstColon != text.lastIndexOf(':')) return '';
            host = text.substr(0, firstColon).trim();
            port = text.substr(firstColon + 1).trim();
            if (host.length == 0 || port.length == 0) return '';
        }
        if (host.length == 0) return '';

        for (index in 0...host.length) {
            final code = StringTools.fastCodeAt(host, index);
            final valid = (code >= '0'.code && code <= '9'.code)
                || (code >= 'a'.code && code <= 'z'.code)
                || (code >= 'A'.code && code <= 'Z'.code)
                || code == '.'.code || code == '-'.code || code == '_'.code;
            if (!valid) return '';
        }
        for (index in 0...port.length) {
            final code = StringTools.fastCodeAt(port, index);
            if (code < '0'.code || code > '9'.code) return '';
        }

        final portNumber = Std.parseInt(port);
        if (portNumber == null || portNumber < 1 || portNumber > 65535) return '';

        return host + ':' + port;
    }

    // ------------------------------------------------------------ rendering

    function refreshUi(snapCursor:Bool = false):Void {
        for (index in 0...LabelSprites.length) {
            final sprite = LabelSprites[index];
            if (sprite != null) sprite.color = index == Idx_Item ? COLOR_LABEL_SELECTED : COLOR_LABEL_DIM;
        }

        if (Txt_Cursor != null) {
            final targetY = ITEM_Y[Idx_Item] + 8;
            if (snapCursor) {
                Txt_Cursor.y = targetY;
            } else {
                FlxTween.cancelTweensOf(Txt_Cursor);
                FlxTween.tween(Txt_Cursor, {y: targetY}, 0.14, {ease: FlxEase.quadOut});
            }
        }

        refreshPanelTexts();
    }

    function refreshPanelTexts():Void {
        var header = '';
        var body = '';

        switch (Idx_Item) {
            case ITEM_SERVER:
                header = 'Host Server';
                body = 'Host a network battle server.\n\nA battle session is required before\nserver hosting can start.';
            case ITEM_IP:
                header = 'Direct Connection';
                if (SubMode == SUB_IP) {
                    body = 'Enter the server address.\n\nFormat: IP:Port (e.g. 127.0.0.1:10800)\nDefault port: 10800\n\nENTER: confirm    ESC: cancel    Ctrl+V: paste';
                } else {
                    body = 'Connect to a server by specifying\nits IP address and port.\n\nPress Z to enter an address.';
                }
            case ITEM_LIST:
                header = 'Server List';
                body = 'Servers found on the local network\nwill be listed here.\n\nNo servers found.';
            case ITEM_HISTORY:
                header = 'History';
                body = buildHistoryText();
            case ITEM_CLIPBOARD:
                header = 'Clipboard';
                final preview = ClipboardPreview.length > 0 ? truncate(ClipboardPreview, 72) : '(not read yet)';
                body = 'Connect using the IP address currently\ncopied to the clipboard.\n\nCurrent clipboard:\n  ' + preview + '\n\nPress Z to read the clipboard.';
            case ITEM_PROFILE:
                header = 'Profile';
                final currentId = Profile.CurrentId != null ? Profile.CurrentId : '-';
                final currentName = Profile.CurrentId != null
                    ? (currentProfileName.length > 0 ? currentProfileName : Profile.CurrentId)
                    : '(none)';
                body = 'Current profile:\n  ' + currentName + '  [' + currentId + ']\n\nRegistered profiles: ' + Profiles.length + '\n\nLEFT/RIGHT or Z: switch profile.\nThe selected profile is saved immediately.';
            case ITEM_EXIT:
                header = 'Exit';
                body = 'Return to the main menu.';
            default:
        }

        if (Txt_Header != null) Txt_Header.text = header;
        if (Txt_Body != null) Txt_Body.text = body;

        if (Txt_Status != null) {
            final lines:Array<String> = [];
            if (SubMode == SUB_IP) lines.push('Address: ' + InputBuffer + '_');
            if (StatusMessage.length > 0) lines.push(StatusMessage);

            if (lines.length > 0) {
                Txt_Status.text = lines.join('\n');
                Txt_Status.color = COLOR_STATUS;
            } else {
                Txt_Status.text = defaultHint(Idx_Item);
                Txt_Status.color = COLOR_STATUS_DIM;
            }
        }
    }

    function buildHistoryText():String {
        if (SubMode == SUB_HISTORY) {
            final lines = ['Select a previous connection target.', ''];
            for (index in 0...History.length) {
                lines.push((index == HistorySelected ? '> ' : '  ') + History[index]);
            }
            lines.push('');
            lines.push('Z: use    ESC: back');
            return lines.join('\n');
        }

        if (History.length == 0) {
            return 'No previous connection targets.\n\nAddresses you confirm will be stored here.';
        }

        final lines = ['Previous connection targets:', ''];
        for (address in History) lines.push('  ' + address);
        lines.push('');
        lines.push('Press Z to choose from history.');
        return lines.join('\n');
    }

    static function defaultHint(item:Int):String {
        return switch (item) {
            case ITEM_SERVER: 'Z: start server';
            case ITEM_IP: 'Z: enter address';
            case ITEM_LIST: 'Z: search for servers';
            case ITEM_HISTORY: 'Z: open history';
            case ITEM_CLIPBOARD: 'Z: read clipboard address';
            case ITEM_PROFILE: 'LEFT/RIGHT or Z: switch profile';
            case ITEM_EXIT: 'Z: return to main menu';
            default: '';
        };
    }

    static function truncate(text:String, maxChars:Int):String {
        if (text == null) return '';
        if (text.length <= maxChars) return text;
        return text.substr(0, maxChars - 3) + '...';
    }

    /** IP 输入 / 历史列表模式下 X 键不关闭整个界面（输入地址里可能包含 x）。 */
    override function shouldIgnoreCancelKey():Bool {
        return SubMode == SUB_IP || SubMode == SUB_HISTORY;
    }

    function playSnd(sound:FlxSound):Void {
        if (sound == null) return;
        sound.volume = soku.data.Config.getSEVolume();
        sound.play(true);
    }

    override function onPressX() {
        super.onPressX();

        saveHistory();

        if (Ui != null) {
            FlxTween.cancelTweensOf(Ui);
            FlxTween.tween(Ui, {alpha: 0}, 0.3, {ease: FlxEase.quadOut});
        }
    }

    override function destroy():Void {
        if (Ui != null) FlxTween.cancelTweensOf(Ui);
        if (Txt_Cursor != null) FlxTween.cancelTweensOf(Txt_Cursor);
        if (HistorySave != null) {
            HistorySave.destroy();
            HistorySave = null;
        }
        super.destroy();
    }
}