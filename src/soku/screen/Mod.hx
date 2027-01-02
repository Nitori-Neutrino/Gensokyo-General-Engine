package soku.screen;

import soku.object.Cursor;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.group.FlxSpriteGroup;
import gge.framework.flixel.math.FlxMath;
import gge.framework.flixel.mod.FlxMod;
import gge.framework.flixel.mod.FlxModManifest;
import gge.framework.flixel.mod.FlxModStatus;
import gge.framework.flixel.text.FlxText;
import gge.framework.flixel.text.FlxTextAlign;
import gge.framework.flixel.text.FlxTextBorderStyle;
import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.tween.FlxTween;
import gge.script.api.G2EGameplayModState;

/**
 * Mod 管理界面（主菜单按 D 打开，沿用 Config 的标题 / 指引层）。
 *
 * 左侧为可滚动的 Mod 列表，右侧为选中 Mod 的清单与运行时详情：
 * - UP / DOWN：移动选择（首尾循环）；
 * - Z / ENTER：启用 / 禁用（启用后立即尝试启动运行时，禁用会卸载运行时）；
 * - R：热重载入口脚本（仅已启用且通过检查的 Mod；尚未加载时等价于启动）；
 * - F5：重新扫描 Mods 目录并启动已启用的 Mod；
 * - X：返回（BasicScreen 统一处理）。
 *
 * 清单字段、状态位、运行时状态与最近错误都实时读取 `FlxMod`，界面不缓存 Mod 状态，
 * 避免与持久化开关 / 运行时生命周期脱节。
 */
class Mod extends soku.screen.BasicScreen {
    static inline var LIST_X:Float = 80;
    static inline var LIST_Y:Float = 200;
    static inline var ROW_HEIGHT:Float = 36;
    static inline var VISIBLE_ROWS:Int = 12;
    static inline var STATE_X:Float = 512;
    static inline var MAX_NAME_CHARS:Int = 27;

    static inline var HEADER_X:Float = 80;
    static inline var HEADER_Y:Float = 170;

    static inline var DETAIL_X:Float = 680;
    static inline var DETAIL_Y:Float = 196;
    static inline var DETAIL_WIDTH:Float = 540;
    static inline var DETAIL_BODY_Y:Float = 244;
    static inline var DETAIL_BODY_HEIGHT:Float = 420;

    static inline var EMPTY_X:Float = 80;
    static inline var EMPTY_Y:Float = 232;
    static inline var EMPTY_WIDTH:Float = 560;

    static inline var STATUS_X:Float = 80;
    static inline var STATUS_Y:Float = 652;
    static inline var STATUS_WIDTH:Float = 580;
    static inline var HINT_Y:Float = 774;

    static inline var COLOR_HEADER:Int = 0xFFB8E0FF;
    static inline var COLOR_ROW_SELECTED:Int = 0xFFFFE066;
    static inline var COLOR_ROW_NORMAL:Int = 0xFFD8D8D8;
    static inline var COLOR_ENABLED:Int = 0xFF7CFC8A;
    static inline var COLOR_DISABLED:Int = 0xFF9A9A9A;
    static inline var COLOR_ERROR:Int = 0xFFFF7A7A;
    static inline var COLOR_OUTDATED:Int = 0xFFFFA94D;
    static inline var COLOR_TITLE:Int = 0xFFFFE066;
    static inline var COLOR_BODY:Int = 0xFFE4E4E4;
    static inline var COLOR_DIM:Int = 0xFF9A9A9A;
    static inline var COLOR_EMPTY:Int = 0xFFB0B0B0;
    static inline var COLOR_STATUS:Int = 0xFFFFE066;

    var Ui:FlxSpriteGroup = null;
    var RowTexts:Array<FlxText> = [];
    var RowStates:Array<FlxText> = [];
    var Txt_Header:FlxText = null;
    var Txt_Empty:FlxText = null;
    var Txt_DetailName:FlxText = null;
    var Txt_Detail:FlxText = null;
    var Txt_Status:FlxText = null;
    var Txt_Hint:FlxText = null;

    var Idx_Selected:Int = 0;
    var ListTop:Int = 0;
    var StatusMessage:String = '';
    var StatusIsError:Bool = false;

    public function new() {
        super("config");

        Ui = new FlxSpriteGroup(0, 0);

        Txt_Header = makeText(HEADER_X, HEADER_Y, '', 22, COLOR_HEADER);
        Ui.add(Txt_Header);

        for (index in 0...VISIBLE_ROWS) {
            final row = makeText(LIST_X, LIST_Y + index * ROW_HEIGHT, '', 24, COLOR_ROW_NORMAL);
            RowTexts.push(row);
            Ui.add(row);

            final state = makeText(STATE_X, LIST_Y + index * ROW_HEIGHT, '', 24, COLOR_DISABLED);
            RowStates.push(state);
            Ui.add(state);
        }

        Txt_Empty = makeText(EMPTY_X, EMPTY_Y, '', 24, COLOR_EMPTY);
        Txt_Empty.fieldWidth = EMPTY_WIDTH;
        Txt_Empty.wordWrap = true;
        Ui.add(Txt_Empty);

        Txt_DetailName = makeText(DETAIL_X, DETAIL_Y, '', 28, COLOR_TITLE);
        Ui.add(Txt_DetailName);

        Txt_Detail = makeText(DETAIL_X, DETAIL_BODY_Y, '', 22, COLOR_BODY);
        Txt_Detail.fieldWidth = DETAIL_WIDTH;
        Txt_Detail.fieldHeight = DETAIL_BODY_HEIGHT;
        Txt_Detail.wordWrap = true;
        Ui.add(Txt_Detail);

        Txt_Status = makeText(STATUS_X, STATUS_Y, '', 22, COLOR_STATUS);
        Txt_Status.fieldWidth = STATUS_WIDTH;
        Txt_Status.wordWrap = true;
        Ui.add(Txt_Status);

        Txt_Hint = makeText(LIST_X, HINT_Y, 'UP/DOWN Select   Z Toggle   R Reload   F5 Rescan   X Back', 18, COLOR_DIM);
        Ui.add(Txt_Hint);

        Ui.add(new Cursor());

        ensureDetected();
    }

    static function makeText(x:Float, y:Float, text:String, size:Float, color:Int):FlxText {
        final txt = new FlxText(x, y, 0, text, size);
        txt.setFormat(null, size, color, FlxTextAlign.LEFT, FlxTextBorderStyle.OUTLINE, 0xFF000000);
        txt.borderSize = 1;
        txt.wordWrap = false;
        txt.origin.set();
        return txt;
    }

    // ------------------------------------------------------------ lifecycle

    override function create():Void {
        super.create();

        // 在 BasicScreen 的标题 / 指引层之后、Profile 卡片之前插入内容层。
        addContentLayer(Ui);

        ensureDetected();
        StatusMessage = '';
        StatusIsError = false;
        ListTop = 0;

        // 默认高亮首个已启用的 Mod，没有则选第一项。
        Idx_Selected = 0;
        final ids = FlxMod.AllMod;
        for (index in 0...ids.length) {
            if (FlxMod.isModEnabled(ids[index])) {
                Idx_Selected = index;
                break;
            }
        }
        refreshUi();

        Ui.alpha = 0;
        FlxTween.cancelTweensOf(Ui);
        FlxTween.tween(Ui, {alpha: 1}, 0.35, {startDelay: 0.12, ease: FlxEase.quadOut});
    }

    override function update(elapsed:Float):Void {
        super.update(elapsed);

        if (closing) return;

        if (FlxG.keys.justPressed.UP) {
            moveSelection(-1);
        } else if (FlxG.keys.justPressed.DOWN) {
            moveSelection(1);
        } else if (FlxG.keys.justPressed.Z || FlxG.keys.justPressed.ENTER) {
            toggleSelected();
        } else if (FlxG.keys.justPressed.R) {
            reloadSelected();
        } else if (FlxG.keys.justPressed.F5) {
            rescanMods();
        }
    }

    function ensureDetected():Void {
        // 正常情况下 FlxGame 启动时已检测过；这里兜底（例如未经过 FlxGame 直接构造界面）。
        if (!FlxMod.isDetected) FlxMod.modDetection();
    }

    function selectedId():String {
        final ids = FlxMod.AllMod;
        if (Idx_Selected < 0 || Idx_Selected >= ids.length) return null;
        return ids[Idx_Selected];
    }

    // ------------------------------------------------------------ actions

    function moveSelection(delta:Int):Void {
        final total = FlxMod.AllMod.length;
        if (total == 0) return;

        final next = FlxMath.wrap(Idx_Selected + delta, 0, total - 1);
        if (next == Idx_Selected) return;

        Idx_Selected = next;
        StatusMessage = '';
        StatusIsError = false;
        soku.Menu.playSnd(soku.Menu.SND_Scroll);
        refreshUi();
    }

    function toggleSelected():Void {
        final id = selectedId();
        if (id == null) {
            StatusMessage = 'No mod selected.';
            StatusIsError = true;
            soku.Menu.playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        final wantEnable = !FlxMod.isModEnabled(id);
        if (!FlxMod.setModEnabled(id, wantEnable)) {
            // 有 OUTDATED / CHECK_FAILED 的 Mod 会被 FlxMod 拒绝启用。
            StatusMessage = 'Cannot enable "' + id + '": ' + errorText(id, 'the mod failed inspection.');
            StatusIsError = true;
            soku.Menu.playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        if (!wantEnable) {
            StatusMessage = 'Disabled: ' + id;
            StatusIsError = false;
            soku.Menu.playSnd(soku.Menu.SND_Confim);
            refreshUi();
            return;
        }

        // 启用只写开关位；真正装载运行时由这里发起，失败原因记录在 ModError。
        if (FlxMod.startMod(id)) {
            StatusMessage = 'Enabled and started: ' + id;
            StatusIsError = false;
            soku.Menu.playSnd(soku.Menu.SND_Confim);
        } else {
            StatusMessage = 'Enabled, but failed to start: ' + errorText(id, 'unknown error');
            StatusIsError = true;
            soku.Menu.playSnd(soku.Menu.SND_Cancel);
        }
        refreshUi();
    }

    function reloadSelected():Void {
        final id = selectedId();
        if (id == null) {
            StatusMessage = 'No mod selected.';
            StatusIsError = true;
            soku.Menu.playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        if (!FlxMod.isModEnabled(id)) {
            StatusMessage = '"' + id + '" is disabled. Enable it with Z before reloading.';
            StatusIsError = true;
            soku.Menu.playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        if (!FlxMod.canRunMod(id)) {
            StatusMessage = 'Cannot reload "' + id + '": ' + errorText(id, 'the mod failed inspection.');
            StatusIsError = true;
            soku.Menu.playSnd(soku.Menu.SND_Cancel);
            refreshUi();
            return;
        }

        // 已加载的脚本热重载（失败保留旧脚本）；尚未加载时 reloadMod 会回退为 startMod。
        if (FlxMod.reloadMod(id)) {
            StatusMessage = 'Reloaded: ' + id;
            StatusIsError = false;
            soku.Menu.playSnd(soku.Menu.SND_Confim);
        } else {
            StatusMessage = 'Reload failed: ' + errorText(id, 'unknown error');
            StatusIsError = true;
            soku.Menu.playSnd(soku.Menu.SND_Cancel);
        }
        refreshUi();
    }

    function rescanMods():Void {
        final keepId = selectedId();

        final count = FlxMod.modDetection();
        // 重新扫描会保留仍在运行的运行时，并启动新出现 / 新启用且通过检查的 Mod。
        FlxMod.startEnabledMods();

        Idx_Selected = 0;
        if (keepId != null) {
            final ids = FlxMod.AllMod;
            for (index in 0...ids.length) {
                if (ids[index] == keepId) {
                    Idx_Selected = index;
                    break;
                }
            }
        }
        ListTop = 0;
        if (Idx_Selected >= VISIBLE_ROWS) ListTop = Idx_Selected - VISIBLE_ROWS + 1;

        StatusMessage = 'Rescanned: ' + count + ' mod' + (count == 1 ? '' : 's') + ' found.';
        StatusIsError = false;
        soku.Menu.playSnd(soku.Menu.SND_Confim);
        refreshUi();
    }

    // ------------------------------------------------------------ rendering

    function refreshUi():Void {
        final ids = FlxMod.AllMod;
        final total = ids.length;

        if (total == 0) {
            Idx_Selected = 0;
            ListTop = 0;
        } else {
            if (Idx_Selected < 0) Idx_Selected = 0;
            if (Idx_Selected >= total) Idx_Selected = total - 1;
            if (Idx_Selected < ListTop) ListTop = Idx_Selected;
            if (Idx_Selected >= ListTop + VISIBLE_ROWS) ListTop = Idx_Selected - VISIBLE_ROWS + 1;
        }

        final maxTop = total > VISIBLE_ROWS ? total - VISIBLE_ROWS : 0;
        if (ListTop > maxTop) ListTop = maxTop;
        if (ListTop < 0) ListTop = 0;

        if (Txt_Header != null) {
            if (total > VISIBLE_ROWS) {
                final first = ListTop + 1;
                final last = ListTop + VISIBLE_ROWS < total ? ListTop + VISIBLE_ROWS : total;
                Txt_Header.text = 'Mods: ' + total + '  [' + first + '-' + last + ']';
            } else {
                Txt_Header.text = 'Mods: ' + total;
            }
        }

        for (rowIndex in 0...VISIBLE_ROWS) {
            final row = RowTexts[rowIndex];
            final state = RowStates[rowIndex];
            final index = ListTop + rowIndex;

            if (index >= total) {
                row.visible = false;
                row.text = '';
                state.visible = false;
                state.text = '';
                continue;
            }

            final id = ids[index];
            final manifest = FlxMod.getMod(id);
            final status = FlxMod.getModStatus(id);
            final selected = index == Idx_Selected;

            row.visible = true;
            state.visible = true;
            row.text = (selected ? '> ' : '  ') + truncate(displayName(id, manifest), MAX_NAME_CHARS);
            row.color = selected
                ? COLOR_ROW_SELECTED
                : (status.hasProblem() ? COLOR_ERROR : (status.isEnabled() ? COLOR_ENABLED : COLOR_ROW_NORMAL));
            state.text = statusTag(status);
            state.color = statusColor(status);
        }

        if (Txt_Empty != null) {
            Txt_Empty.visible = total == 0;
            if (total == 0) {
                final root = FlxMod.ModsRoot.length > 0 ? FlxMod.ModsRoot : FlxMod.MODS_DIRECTORY;
                Txt_Empty.text = 'No mods detected.\n\nCreate a mod folder containing a manifest.json inside:\n'
                    + root + '\n\nPress F5 to rescan.';
            } else {
                Txt_Empty.text = '';
            }
        }

        refreshDetails();

        if (Txt_Status != null) {
            Txt_Status.text = StatusMessage;
            Txt_Status.color = StatusIsError ? COLOR_ERROR : COLOR_STATUS;
        }
    }

    function refreshDetails():Void {
        if (Txt_DetailName == null || Txt_Detail == null) return;

        final id = selectedId();
        if (id == null) {
            Txt_DetailName.text = '';
            Txt_Detail.text = '';
            return;
        }

        final manifest = FlxMod.getMod(id);
        final status = FlxMod.getModStatus(id);
        final runtime = FlxMod.getModState(id);
        final error = FlxMod.getModError(id);

        final title = manifest != null && manifest.Name != null && manifest.Name.length > 0 ? manifest.Name : id;
        Txt_DetailName.text = truncate(title, 30);
        Txt_DetailName.color = status.hasProblem()
            ? COLOR_ERROR
            : (status.isEnabled() ? COLOR_ENABLED : COLOR_TITLE);

        final version = manifestVersion(manifest);
        final author = manifestAuthor(manifest);
        final apiLevel = manifest != null ? manifest.ModApiLevel.toString() : 'NO_API';
        final description = manifest != null && manifest.Description != null ? manifest.Description : '';

        final lines:Array<String> = [];
        lines.push('ID: ' + id);
        lines.push('Version: ' + (version.length > 0 ? version : '-'));
        lines.push('Author: ' + (author.length > 0 ? author : '-'));
        lines.push('API Level: ' + apiLevel);
        lines.push('Status: ' + status.toString());
        lines.push('Runtime: ' + runtimeText(runtime));
        lines.push('Entry: ' + entryDisplay(id));
        lines.push('');
        lines.push('Description:');
        lines.push(description.length > 0 ? description : '(none)');
        if (error != null && error.length > 0) {
            lines.push('');
            lines.push('Error:');
            lines.push(error);
        }
        Txt_Detail.text = lines.join('\n');
    }

    // ------------------------------------------------------------ helpers

    static function displayName(id:String, manifest:FlxModManifest):String {
        var name = id;
        if (manifest != null && manifest.Name != null && manifest.Name.length > 0) name = manifest.Name;
        final version = manifestVersion(manifest);
        return version.length > 0 ? name + ' v' + version : name;
    }

    static function manifestVersion(manifest:FlxModManifest):String {
        if (manifest == null || manifest.Version == null) return '';
        return manifest.Version.join('.');
    }

    static function manifestAuthor(manifest:FlxModManifest):String {
        if (manifest == null || manifest.Author == null) return '';
        return manifest.Author.join(', ');
    }

    static function statusTag(status:FlxModStatus):String {
        if (status.isCheckFailed()) return '[ERROR]';
        if (status.isOutdated()) return '[OUTDATED]';
        return status.isEnabled() ? '[ON]' : '[OFF]';
    }

    static function statusColor(status:FlxModStatus):Int {
        if (status.isCheckFailed()) return COLOR_ERROR;
        if (status.isOutdated()) return COLOR_OUTDATED;
        return status.isEnabled() ? COLOR_ENABLED : COLOR_DISABLED;
    }

    static function runtimeText(state:G2EGameplayModState):String {
        if (state == G2EGameplayModState.Started) return 'Started';
        if (state == G2EGameplayModState.Loaded) return 'Loaded';
        if (state == G2EGameplayModState.Stopped) return 'Stopped';
        if (state == G2EGameplayModState.Failed) return 'Failed';
        return 'Unloaded';
    }

    /** 入口脚本相对 Mod 目录显示（如 `main.lua` / `scripts/main.hx`），无法取相对路径时回退完整路径。 */
    static function entryDisplay(id:String):String {
        final entry = FlxMod.getModEntryFile(id);
        if (entry == null || entry.length == 0) return '-';

        final directory = FlxMod.getModDirectory(id);
        if (directory != null && directory.length > 0 && entry.length > directory.length
            && entry.substr(0, directory.length) == directory) {
            var relative = entry.substr(directory.length);
            while (relative.length > 0 && (relative.charAt(0) == '/' || relative.charAt(0) == '\\')) {
                relative = relative.substr(1);
            }
            if (relative.length > 0) return relative;
        }
        return entry;
    }

    static function errorText(id:String, fallback:String):String {
        final error = FlxMod.getModError(id);
        return error != null && error.length > 0 ? error : fallback;
    }

    static function truncate(text:String, maxChars:Int):String {
        if (text == null) return '';
        if (text.length <= maxChars) return text;
        return text.substr(0, maxChars - 2) + '..';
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