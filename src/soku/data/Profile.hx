package soku.data;

import haxe.io.Bytes;

import gge.framework.flixel.util.FlxSave;

using StringTools;

/** 非想天则 `.pf` 按键绑定块（文件中 52 字节）。 */
typedef PfBindings_D = {
    /** 有符号字节：`-1` 表示键盘，其他值表示手柄/输入源 id。 */
    var SourceId:Int;
    var Up:Int;
    var Down:Int;
    var Left:Int;
    var Right:Int;
    /** 8 个按键映射（DirectInput 扫描码或手柄按钮号）。 */
    var Buttons:Array<Int>;
};

/**
 * 非想天则（TH123）`.pf` 档案数据。
 *
 * 文件布局（小端）：
 * - `0x00..0x33`：`Bindings[0]`（键盘配置）
 * - `0x34..0x67`：`Bindings[1]`（手柄/备用配置）
 * - `0x68`：`Alternate` 标志字节
 * - `0x69`：`SelectedSource`（`0xFF` 表示第一组按键）
 * - `0x6A` 起：20 名角色 × 4 个卡组，每个卡组为 `u8 count + u16[count]` 卡牌 id
 */
typedef PfProfile_D = {
    var Bindings:Array<PfBindings_D>;
    var Alternate:Bool;
    var SelectedSource:Int;
    var Decks:Array<Array<Array<Int>>>;
};

/** 单个曲目/难度的音游最佳成绩记录。 */
typedef RhythmRecord_D = {
    var Song:String;
    var Difficulty:String;
    var Score:Int;
    /** 0..100。 */
    var Accuracy:Float;
    var MaxCombo:Int;
    var Misses:Int;
    /** FNF 风格判定统计。 */
    var Sick:Int;
    var Good:Int;
    var Bad:Int;
    var Shit:Int;
    var FullCombo:Bool;
    var AllPerfect:Bool;
    var PlayCount:Int;
    var ClearCount:Int;
    var UpdatedAt:Float;
};

/** 一次音游游玩结果（供 `Profile.recordRhythmResult` 提交）。 */
typedef RhythmResult_D = {
    var Song:String;
    var Difficulty:String;
    var Score:Int;
    var Accuracy:Float;
    var MaxCombo:Int;
    var Misses:Int;
    var Sick:Int;
    var Good:Int;
    var Bad:Int;
    var Shit:Int;
    var FullCombo:Bool;
    var AllPerfect:Bool;
    var Clear:Bool;
};

/** 音游设置与全部曲目成绩。 */
typedef RhythmProfile_D = {
    var ScrollSpeed:Float;
    /** 判定偏移（毫秒）。 */
    var NoteOffset:Float;
    var DownScroll:Bool;
    var NoteSkin:String;
    var Hitsound:Bool;
    var Records:Array<RhythmRecord_D>;
};

/** 音游成绩汇总（界面展示/统计用）。 */
typedef RhythmSummary_D = {
    var RecordCount:Int;
    var TotalPlays:Int;
    var TotalClears:Int;
    var BestScore:Int;
    var BestAccuracy:Float;
};

/** 玩家档案数据（每个档案单独保存在 `saves/profile/<id>.dat`，并镜像一份 `.pf`）。 */
typedef Profile_D = {
    var Name:String;
    var PlayCount:Int;
    var WinCount:Int;
    var LoseCount:Int;
    var DrawCount:Int;
    var LastCharacter:Int;
    var LastDeck:Int;
    var LastColor:Int;
    var CreatedAt:Float;
    var UpdatedAt:Float;
    /** 非想天则 `.pf` 兼容数据（按键配置与 20×4 卡组）。 */
    var Pf:PfProfile_D;
    /** 音游设置与成绩。 */
    var Rhythm:RhythmProfile_D;
};

/**
 * 档案管理：使用独立的 `FlxSave` 读写每个档案，并在 `Config.Cl_LastProfile` 中记录最近选择的档案 id。
 * 同时支持读写非想天则 `.pf` 格式（按键配置 + 卡组），以及音游成绩/设置。
 */
class Profile {
    public static inline var PROFILE_DIR:String = 'profile';
    public static inline var DEFAULT_PROFILE_ID:String = 'profile1';
    public static inline var DEFAULT_PROFILE_NAME:String = 'Player';
    public static inline var MAX_NAME_LENGTH:Int = 32;

    /** `.pf` 固定头部长度：2 组按键（各 52 字节）+ 2 字节标志。 */
    public static inline var PF_HEADER_SIZE:Int = 106;
    /** 单个按键绑定块长度。 */
    public static inline var PF_BINDING_SIZE:Int = 52;
    public static inline var PF_BINDING_COUNT:Int = 2;
    public static inline var PF_BINDING_BUTTON_COUNT:Int = 8;
    public static inline var PF_CHARACTER_COUNT:Int = 20;
    public static inline var PF_DECK_COUNT:Int = 4;
    public static inline var PF_DECK_MAX_CARDS:Int = 20;
    /** 默认选择第一组按键（键盘）。 */
    public static inline var PF_SELECTED_KEYBOARD:Int = 0xFF;
    /** 部分工具用 21 表示空卡位（本类卡组只保存实际卡牌，不填充空位）。 */
    public static inline var PF_EMPTY_CARD:Int = 21;

    /** 当前已加载的档案 id。 */
    public static var CurrentId(default, null):String = null;
    /** 当前已加载的档案数据；与当前档案的 `FlxSave.data` 是同一份对象。 */
    public static var Current(default, null):Profile_D = null;

    static var currentSave:FlxSave = null;

    public static function defaults(?name:String):Profile_D {
        final now = Date.now().getTime();
        return {
            Name: sanitizeName(name == null ? DEFAULT_PROFILE_NAME : name),
            PlayCount: 0,
            WinCount: 0,
            LoseCount: 0,
            DrawCount: 0,
            LastCharacter: 0,
            LastDeck: 0,
            LastColor: 0,
            CreatedAt: now,
            UpdatedAt: now,
            Pf: defaultPf(),
            Rhythm: defaultRhythm()
        };
    }

    /** 清洗档案 id（规则与 `FlxSave` 文件名清洗一致），非法时返回空串。 */
    public static function sanitizeId(id:String):String {
        if (id == null) return '';
        return FlxSave.validate(id);
    }

    public static function sanitizeName(name:String):String {
        if (name == null) return DEFAULT_PROFILE_NAME;
        var result = name.trim();
        if (result.length > MAX_NAME_LENGTH) result = truncateUtf16(result, MAX_NAME_LENGTH);
        return result.length > 0 ? result : DEFAULT_PROFILE_NAME;
    }

    /**
     * 按 UTF-16 单元长度截断字符串，但不把代理对（emoji / 扩展汉字）从中间切开。
     */
    public static function truncateUtf16(text:String, maxLength:Int):String {
        if (text == null || text.length <= maxLength) return text;
        var end = maxLength < 0 ? 0 : maxLength;
        if (end > 0) {
            final last = text.charCodeAt(end - 1);
            if (last >= 0xD800 && last <= 0xDBFF) end--;
        }
        return end <= 0 ? '' : text.substr(0, end);
    }

    /** 去除 `.pf` 扩展名（不区分大小写）。 */
    public static function stripPfExtension(name:String):String {
        if (name == null) return '';
        final trimmed = name.trim();
        if (trimmed.length >= 3 && trimmed.toLowerCase().endsWith('.pf')) {
            return trimmed.substr(0, trimmed.length - 3);
        }
        return trimmed;
    }

    static function cleanProfileId(id:String):String {
        return sanitizeId(stripPfExtension(id));
    }

    /** 清理后的档案目录。 */
    public static function profileDirectory():String {
        return haxe.io.Path.join([FlxSave.saveRoot(), 'saves', PROFILE_DIR]);
    }

    /** 档案对应的实际文件路径；id 非法时返回空串。 */
    public static function profilePath(id:String):String {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0) return '';
        return haxe.io.Path.join([FlxSave.saveRoot(), 'saves', PROFILE_DIR, cleanId + '.dat']);
    }

    /** 档案对应的一致性 `.pf` 镜像路径；id 非法时返回空串。 */
    public static function pfProfilePath(id:String):String {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0) return '';
        return haxe.io.Path.join([FlxSave.saveRoot(), 'saves', PROFILE_DIR, cleanId + '.pf']);
    }

    public static function exists(id:String):Bool {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0) return false;
        return isFile(profilePath(cleanId)) || isFile(pfProfilePath(cleanId));
    }

    /** 列出全部已存在的档案 id（`.dat` 与 `.pf` 去重，按名字排序）。 */
    public static function list():Array<String> {
        final result:Array<String> = [];
        final seen:Map<String, Bool> = new Map();
        try {
            final directory = profileDirectory();
            if (!sys.FileSystem.exists(directory) || !sys.FileSystem.isDirectory(directory)) return result;
            for (entry in sys.FileSystem.readDirectory(directory)) {
                var id:String = null;
                if (entry.endsWith('.dat')) id = entry.substr(0, entry.length - 4);
                else if (entry.toLowerCase().endsWith('.pf')) id = entry.substr(0, entry.length - 3);
                if (id == null || id.length == 0 || seen.exists(id)) continue;
                seen.set(id, true);
                result.push(id);
            }
        } catch (_:Dynamic) {}
        result.sort((a, b) -> Reflect.compare(a, b));
        return result;
    }

    /** 列出指定目录下的 `.pf` 档案名（不含扩展名）；不传目录时使用当前存档目录。 */
    public static function listPf(?directory:String):Array<String> {
        final result:Array<String> = [];
        final target = directory != null && directory.length > 0 ? directory : profileDirectory();
        try {
            if (!sys.FileSystem.exists(target) || !sys.FileSystem.isDirectory(target)) return result;
            for (entry in sys.FileSystem.readDirectory(target)) {
                if (!entry.toLowerCase().endsWith('.pf')) continue;
                final id = entry.substr(0, entry.length - 3);
                if (id.length > 0) result.push(id);
            }
        } catch (_:Dynamic) {}
        result.sort((a, b) -> Reflect.compare(a, b));
        return result;
    }

    /**
     * 查找可供导入的 `.pf` 源文件：先按直接路径/追加 `.pf` 查找，
     * 再依次检查 `saves/profile`、`<exe>/profile` 与 `<cwd>/profile`（非想天则原始目录）。
     */
    public static function resolvePfPath(source:String):String {
        if (source == null) return '';
        final raw = source.trim();
        if (raw.length == 0) return '';

        if (isFile(raw)) return raw;
        final withExtension = raw.toLowerCase().endsWith('.pf') ? raw : raw + '.pf';
        if (isFile(withExtension)) return withExtension;

        final cleanId = cleanProfileId(raw);
        if (cleanId.length == 0) return '';
        final candidates = [
            pfProfilePath(cleanId),
            haxe.io.Path.join([FlxSave.saveRoot(), 'profile', cleanId + '.pf']),
            haxe.io.Path.join([exeDirectory(), 'profile', cleanId + '.pf']),
            haxe.io.Path.join([currentDirectory(), 'profile', cleanId + '.pf'])
        ];
        for (candidate in candidates) {
            if (isFile(candidate)) return candidate;
        }
        return '';
    }

    /**
     * 读取 `Config.Cl_LastProfile` 指向的档案；记录为空或文件不存在时自动回退/创建默认档案。
     */
    public static function loadLastSelected():Bool {
        final config = Config.loadAtFirst();
        final lastId = cleanProfileId(config.Cl_LastProfile);

        if (lastId.length > 0 && exists(lastId) && load(lastId)) {
            rememberLast(lastId);
            return true;
        }

        if (exists(DEFAULT_PROFILE_ID) && load(DEFAULT_PROFILE_ID)) {
            rememberLast(DEFAULT_PROFILE_ID);
            return true;
        }

        if (create(DEFAULT_PROFILE_ID, DEFAULT_PROFILE_NAME)) return true;

        for (candidate in list()) {
            if (load(candidate)) {
                rememberLast(candidate);
                return true;
            }
        }
        return false;
    }

    /** 加载指定档案（不修改 `Cl_LastProfile`）。若只有 `.pf` 文件会自动迁移出 `.dat`。 */
    public static function load(id:String):Bool {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0) return false;

        final datFile = profilePath(cleanId);
        final pfFile = pfProfilePath(cleanId);
        final datExists = isFile(datFile);
        final pfExists = isFile(pfFile);

        var save = new FlxSave();
        if (!save.bind(cleanId, PROFILE_DIR)) {
            if (!pfExists) {
                save.destroy();
                return false;
            }
            // 损坏的 .dat 已被 FlxSave 隔离，重试绑定后再用 .pf 数据重建。
            save.destroy();
            save = new FlxSave();
            if (!save.bind(cleanId, PROFILE_DIR)) {
                save.destroy();
                return false;
            }
        }
        if (!isObject(save.data)) {
            save.destroy();
            return false;
        }

        if (pfExists && (!datExists || fileModifiedTime(pfFile) > fileModifiedTime(datFile))) {
            final pfData = readPfFile(pfFile);
            if (pfData != null) {
                Reflect.setField(save.data, 'Pf', pfData);
            } else if (!datExists) {
                save.destroy();
                return false;
            }
        }

        normalizeInPlace(save.data, datExists ? DEFAULT_PROFILE_NAME : cleanId);
        if (!datExists && !save.flush()) {
            save.destroy();
            return false;
        }
        if (!pfExists || !datExists) {
            writePfFile(pfFile, cast Reflect.field(save.data, 'Pf'));
        }

        if (currentSave != null && currentSave != save && currentSave.isBound) currentSave.destroy();
        currentSave = save;
        CurrentId = cleanId;
        Current = cast save.data;
        return true;
    }

    /** 新建档案并默认选中；已存在同名档案时返回 false。 */
    public static function create(id:String, ?name:String, ?select:Bool = true):Bool {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0 || exists(cleanId)) return false;

        final save = new FlxSave();
        if (!save.bind(cleanId, PROFILE_DIR)) {
            save.destroy();
            return false;
        }
        if (!isObject(save.data)) {
            save.destroy();
            return false;
        }

        normalizeInPlace(save.data, name == null ? DEFAULT_PROFILE_NAME : sanitizeName(name));
        if (!save.flush()) {
            save.destroy();
            return false;
        }
        if (!writePfFile(pfProfilePath(cleanId), cast Reflect.field(save.data, 'Pf'))) {
            save.erase();
            save.destroy();
            return false;
        }

        if (select) {
            if (currentSave != null && currentSave != save && currentSave.isBound) currentSave.destroy();
            currentSave = save;
            CurrentId = cleanId;
            Current = cast save.data;
            rememberLast(cleanId);
        } else {
            save.destroy();
        }
        return true;
    }

    /**
     * 修改指定档案的名字并保存；不会切换当前激活的档案，
     * 也不改 Config.Cl_LastProfile（改名非激活档案时不应把它激活）。
     */
    public static function rename(id:String, ?name:String):Bool {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0 || !exists(cleanId)) return false;
        final newName = sanitizeName(name);

        if (CurrentId == cleanId && currentSave != null && currentSave.isBound) {
            normalizeInPlace(currentSave.data, newName);
            Reflect.setField(currentSave.data, 'Name', newName);
            Reflect.setField(currentSave.data, 'UpdatedAt', Date.now().getTime());
            Current = cast currentSave.data;
            return currentSave.flush()
                && writePfFile(pfProfilePath(cleanId), cast Reflect.field(currentSave.data, 'Pf'));
        }

        final save = new FlxSave();
        if (!save.bind(cleanId, PROFILE_DIR)) {
            save.destroy();
            return false;
        }
        if (!isObject(save.data)) {
            save.destroy();
            return false;
        }
        normalizeInPlace(save.data, newName);
        Reflect.setField(save.data, 'Name', newName);
        Reflect.setField(save.data, 'UpdatedAt', Date.now().getTime());
        final ok = save.flush();
        final pfOk = ok && writePfFile(pfProfilePath(cleanId), cast Reflect.field(save.data, 'Pf'));
        save.destroy();
        return ok && pfOk;
    }

    /** 加载并选择档案，同时更新 `Config.Cl_LastProfile`。 */
    public static function select(id:String):Bool {
        if (!load(id)) return false;
        rememberLast(CurrentId);
        return true;
    }

    /** 保存当前档案（同时更新 `.dat` 与 `.pf` 镜像）。 */
    public static function save():Bool {
        if (currentSave == null || !currentSave.isBound || CurrentId == null) return false;

        normalizeInPlace(currentSave.data, DEFAULT_PROFILE_NAME);
        Reflect.setField(currentSave.data, 'UpdatedAt', Date.now().getTime());
        Current = cast currentSave.data;
        final datOk = currentSave.flush();
        if (!datOk) return false;
        return writePfFile(pfProfilePath(CurrentId), cast Reflect.field(currentSave.data, 'Pf'));
    }

    /** 删除指定档案（含 `.pf` 镜像）；若为当前档案则清空当前引用，并清理 `Cl_LastProfile`。 */
    public static function delete(id:String):Bool {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0 || !exists(cleanId)) return false;

        var deletedAny = false;
        if (isFile(profilePath(cleanId))) {
            final save = new FlxSave();
            save.bind(cleanId, PROFILE_DIR);
            if (save.path.length == 0 || !save.erase()) {
                save.destroy();
                return false;
            }
            save.destroy();
            deletedAny = true;
        }

        final pfFile = pfProfilePath(cleanId);
        if (isFile(pfFile)) {
            try {
                sys.FileSystem.deleteFile(pfFile);
                deleteIfExists(pfFile + '.tmp');
                deletedAny = true;
            } catch (_:Dynamic) {}
        }
        if (!deletedAny) return false;

        if (CurrentId == cleanId) {
            if (currentSave != null) currentSave.destroy();
            currentSave = null;
            CurrentId = null;
            Current = null;
        }

        final config = Config.loadAtFirst();
        if (config.Cl_LastProfile == cleanId) {
            config.Cl_LastProfile = '';
            Config.save();
        }
        return true;
    }

    static function rememberLast(id:String):Void {
        final config = Config.loadAtFirst();
        if (config.Cl_LastProfile != id) {
            config.Cl_LastProfile = id;
            Config.save();
        }
    }

    static function normalizeInPlace(data:Dynamic, ?defaultName:String):Profile_D {
        final now = Date.now().getTime();
        final fallback = defaults(defaultName == null ? DEFAULT_PROFILE_NAME : defaultName);

        final name = sanitizeName(readString(data, 'Name', fallback.Name));
        var playCount = Math.max(0, readInt(data, 'PlayCount', fallback.PlayCount));
        final winCount = Math.max(0, readInt(data, 'WinCount', fallback.WinCount));
        final loseCount = Math.max(0, readInt(data, 'LoseCount', fallback.LoseCount));
        final drawCount = Math.max(0, readInt(data, 'DrawCount', fallback.DrawCount));
        if (playCount < winCount + loseCount + drawCount) playCount = winCount + loseCount + drawCount;

        final lastCharacter = Math.max(0, readInt(data, 'LastCharacter', fallback.LastCharacter));
        final lastDeck = Math.max(0, readInt(data, 'LastDeck', fallback.LastDeck));
        final lastColor = Math.max(0, readInt(data, 'LastColor', fallback.LastColor));

        var createdAt = readFloat(data, 'CreatedAt', now);
        if (!(createdAt > 0)) createdAt = now;
        var updatedAt = readFloat(data, 'UpdatedAt', createdAt);
        if (!(updatedAt > 0)) updatedAt = createdAt;
        if (updatedAt < createdAt) updatedAt = createdAt;

        final pf = normalizePf(Reflect.field(data, 'Pf'));
        final rhythm = normalizeRhythm(Reflect.field(data, 'Rhythm'));

        Reflect.setField(data, 'Name', name);
        Reflect.setField(data, 'PlayCount', playCount);
        Reflect.setField(data, 'WinCount', winCount);
        Reflect.setField(data, 'LoseCount', loseCount);
        Reflect.setField(data, 'DrawCount', drawCount);
        Reflect.setField(data, 'LastCharacter', lastCharacter);
        Reflect.setField(data, 'LastDeck', lastDeck);
        Reflect.setField(data, 'LastColor', lastColor);
        Reflect.setField(data, 'CreatedAt', createdAt);
        Reflect.setField(data, 'UpdatedAt', updatedAt);
        Reflect.setField(data, 'Pf', pf);
        Reflect.setField(data, 'Rhythm', rhythm);
        return cast data;
    }

    // ------------------------------------------------------------ .pf 兼容

    /** 非想天则默认按键绑定（0=键盘，1=手柄/备用）。 */
    public static function defaultPfBindings(index:Int = 0):PfBindings_D {
        if (index == 0) {
            return {
                SourceId: -1,
                Up: 200,
                Down: 208,
                Left: 203,
                Right: 205,
                Buttons: [44, 45, 46, 30, 31, 32, 16, 0]
            };
        }
        return {
            SourceId: 0,
            Up: 0,
            Down: 0,
            Left: 0,
            Right: 0,
            Buttons: [0, 1, 2, 3, 4, 5, 6, 0]
        };
    }

    /** 空白的 `.pf` 数据（默认按键 + 空卡组）。 */
    public static function defaultPf():PfProfile_D {
        final bindings = [defaultPfBindings(0), defaultPfBindings(1)];
        final decks:Array<Array<Array<Int>>> = [];
        for (_ in 0...PF_CHARACTER_COUNT) {
            final charDecks:Array<Array<Int>> = [];
            for (_ in 0...PF_DECK_COUNT) charDecks.push([]);
            decks.push(charDecks);
        }
        return {
            Bindings: bindings,
            Alternate: false,
            SelectedSource: PF_SELECTED_KEYBOARD,
            Decks: decks
        };
    }

    /** 规范化任意动态数据为合法的 `.pf` 结构（固定 2 组按键、20×4 卡组、每卡组最多 20 张）。 */
    public static function normalizePf(raw:Dynamic):PfProfile_D {
        final result = defaultPf();
        if (!isObject(raw)) return result;

        final rawBindings:Dynamic = Reflect.field(raw, 'Bindings');
        if (isArray(rawBindings)) {
            final list:Array<Dynamic> = cast rawBindings;
            for (i in 0...PF_BINDING_COUNT) {
                if (i < list.length) result.Bindings[i] = normalizePfBindings(list[i], i);
            }
        }

        result.Alternate = readBool(raw, 'Alternate', false);
        result.SelectedSource = clampRange(readInt(raw, 'SelectedSource', PF_SELECTED_KEYBOARD), 0, 255);

        final rawDecks:Dynamic = Reflect.field(raw, 'Decks');
        if (isArray(rawDecks)) {
            final characters:Array<Dynamic> = cast rawDecks;
            for (c in 0...PF_CHARACTER_COUNT) {
                if (c >= characters.length) break;
                final rawCharacter:Dynamic = characters[c];
                if (!isArray(rawCharacter)) continue;
                final charDecks:Array<Dynamic> = cast rawCharacter;
                for (d in 0...PF_DECK_COUNT) {
                    if (d >= charDecks.length) break;
                    result.Decks[c][d] = normalizeDeck(charDecks[d]);
                }
            }
        }
        return result;
    }

    static function normalizePfBindings(raw:Dynamic, index:Int):PfBindings_D {
        final fallback = defaultPfBindings(index == 0 ? 0 : 1);
        if (!isObject(raw)) return fallback;

        var sourceId = readInt(raw, 'SourceId', fallback.SourceId);
        if (sourceId > 127) sourceId -= 256;
        if (sourceId < -128 || sourceId > 127) sourceId = fallback.SourceId;

        final buttons:Array<Int> = [];
        final rawButtons:Dynamic = Reflect.field(raw, 'Buttons');
        if (isArray(rawButtons)) {
            final list:Array<Dynamic> = cast rawButtons;
            for (i in 0...PF_BINDING_BUTTON_COUNT) {
                buttons.push(i < list.length ? toIntValue(list[i], fallback.Buttons[i]) : fallback.Buttons[i]);
            }
        } else {
            for (value in fallback.Buttons) buttons.push(value);
        }

        return {
            SourceId: sourceId,
            Up: readInt(raw, 'Up', fallback.Up),
            Down: readInt(raw, 'Down', fallback.Down),
            Left: readInt(raw, 'Left', fallback.Left),
            Right: readInt(raw, 'Right', fallback.Right),
            Buttons: buttons
        };
    }

    static function normalizeDeck(raw:Dynamic):Array<Int> {
        final result:Array<Int> = [];
        if (!isArray(raw)) return result;
        final list:Array<Dynamic> = cast raw;
        final limit = list.length < PF_DECK_MAX_CARDS ? list.length : PF_DECK_MAX_CARDS;
        for (i in 0...limit) {
            final value = toIntValue(list[i], -1);
            if (value >= 0 && value <= 0xFFFF) result.push(value);
            else if (value >= -32768 && value < 0) result.push(value & 0xFFFF);
        }
        return result;
    }

    /**
     * 解析非想天则 `.pf` 字节数据；长度不足、卡组数量或卡牌越界时返回 null。
     * 兼容 TH123 布局：`2 × 52` 字节按键块 + `2` 字节标志 + `20 × 4` 卡组。
     */
    public static function parsePfBytes(bytes:Bytes):Null<PfProfile_D> {
        if (bytes == null || bytes.length < PF_HEADER_SIZE) return null;

        final result = defaultPf();
        var pos = 0;
        for (i in 0...PF_BINDING_COUNT) {
            result.Bindings[i] = {
                SourceId: (bytes.get(pos) >= 128 ? bytes.get(pos) - 256 : bytes.get(pos)),
                Up: readInt32LE(bytes, pos + 4),
                Down: readInt32LE(bytes, pos + 8),
                Left: readInt32LE(bytes, pos + 12),
                Right: readInt32LE(bytes, pos + 16),
                Buttons: [
                    for (b in 0...PF_BINDING_BUTTON_COUNT) readInt32LE(bytes, pos + 20 + b * 4)
                ]
            };
            pos += PF_BINDING_SIZE;
        }

        result.Alternate = bytes.get(pos++) != 0;
        result.SelectedSource = bytes.get(pos++);

        for (c in 0...PF_CHARACTER_COUNT) {
            for (d in 0...PF_DECK_COUNT) {
                if (pos >= bytes.length) return null;
                final count = bytes.get(pos++);
                if (count > PF_DECK_MAX_CARDS) return null;
                if (pos + count * 2 > bytes.length) return null;
                final deck:Array<Int> = [];
                for (_ in 0...count) {
                    deck.push(bytes.get(pos) | (bytes.get(pos + 1) << 8));
                    pos += 2;
                }
                result.Decks[c][d] = deck;
            }
        }
        return result;
    }

    /** 把 `.pf` 数据编码为小端二进制（不修改输入）。 */
    public static function encodePf(data:PfProfile_D):Bytes {
        final pf = normalizePf(data);
        var total = PF_HEADER_SIZE;
        for (c in 0...PF_CHARACTER_COUNT) {
            for (d in 0...PF_DECK_COUNT) total += 1 + pf.Decks[c][d].length * 2;
        }

        final bytes = Bytes.alloc(total);
        var pos = 0;
        for (i in 0...PF_BINDING_COUNT) {
            writePfBindings(bytes, pos, pf.Bindings[i]);
            pos += PF_BINDING_SIZE;
        }
        bytes.set(pos++, pf.Alternate ? 1 : 0);
        bytes.set(pos++, pf.SelectedSource & 0xFF);

        for (c in 0...PF_CHARACTER_COUNT) {
            for (d in 0...PF_DECK_COUNT) {
                final deck = pf.Decks[c][d];
                bytes.set(pos++, deck.length);
                for (card in deck) {
                    bytes.set(pos++, card & 0xFF);
                    bytes.set(pos++, (card >> 8) & 0xFF);
                }
            }
        }
        return bytes;
    }

    static function writePfBindings(bytes:Bytes, offset:Int, binding:PfBindings_D):Void {
        bytes.set(offset, binding.SourceId & 0xFF);
        bytes.set(offset + 1, 0);
        bytes.set(offset + 2, 0);
        bytes.set(offset + 3, 0);
        writeInt32LE(bytes, offset + 4, binding.Up);
        writeInt32LE(bytes, offset + 8, binding.Down);
        writeInt32LE(bytes, offset + 12, binding.Left);
        writeInt32LE(bytes, offset + 16, binding.Right);
        for (i in 0...PF_BINDING_BUTTON_COUNT) {
            writeInt32LE(bytes, offset + 20 + i * 4, binding.Buttons[i]);
        }
    }

    /** 读取 `.pf` 文件；文件不存在或格式非法时返回 null。 */
    public static function readPfFile(path:String):Null<PfProfile_D> {
        if (!isFile(path)) return null;
        try {
            return parsePfBytes(sys.io.File.getBytes(path));
        } catch (_:Dynamic) {
            return null;
        }
    }

    /** 写入 `.pf` 文件（自动创建目录，先写 `.tmp` 再替换）。 */
    public static function writePfFile(path:String, data:PfProfile_D):Bool {
        if (path == null || path.length == 0 || data == null) return false;
        var bytes:Bytes = null;
        try {
            bytes = encodePf(data);
        } catch (_:Dynamic) {
            return false;
        }
        if (bytes == null) return false;

        final tmp = path + '.tmp';
        try {
            final dir = haxe.io.Path.directory(path);
            if (dir.length > 0 && !sys.FileSystem.exists(dir)) sys.FileSystem.createDirectory(dir);
            sys.io.File.saveBytes(tmp, bytes);
            if (sys.FileSystem.exists(path)) sys.FileSystem.deleteFile(path);
            sys.FileSystem.rename(tmp, path);
            return true;
        } catch (_:Dynamic) {
            try {
                sys.io.File.saveBytes(path, bytes);
                deleteIfExists(tmp);
                return true;
            } catch (_:Dynamic) {
                deleteIfExists(tmp);
                return false;
            }
        }
    }

    /** 档案实际存在的文件（优先 `.dat`，否则 `.pf`）；都不存在返回空串。 */
    public static function findProfileFile(id:String):String {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0) return '';
        final datFile = profilePath(cleanId);
        if (isFile(datFile)) return datFile;
        final pfFile = pfProfilePath(cleanId);
        if (isFile(pfFile)) return pfFile;
        return '';
    }

    /** 只读加载并规范化档案数据（不切换当前档案）；只有 `.pf` 时也会返回默认统计 + `.pf` 数据。 */
    public static function readProfileData(id:String):Null<Profile_D> {
        final cleanId = cleanProfileId(id);
        if (cleanId.length == 0) return null;

        final datFile = profilePath(cleanId);
        final pfFile = pfProfilePath(cleanId);
        final datExists = isFile(datFile);
        final pfExists = isFile(pfFile);
        if (!datExists && !pfExists) return null;

        if (datExists) {
            final save = new FlxSave();
            if (save.bind(cleanId, PROFILE_DIR) && isObject(save.data)) {
                if (pfExists && fileModifiedTime(pfFile) > fileModifiedTime(datFile)) {
                    final pfData = readPfFile(pfFile);
                    if (pfData != null) Reflect.setField(save.data, 'Pf', pfData);
                }
                normalizeInPlace(save.data, DEFAULT_PROFILE_NAME);
                final result:Profile_D = cast save.data;
                save.destroy();
                return result;
            }
            save.destroy();
        }

        if (pfExists) {
            final pfData = readPfFile(pfFile);
            if (pfData == null) return null;
            final obj:Dynamic = {};
            normalizeInPlace(obj, cleanId);
            Reflect.setField(obj, 'Pf', pfData);
            normalizeInPlace(obj, cleanId);
            return cast obj;
        }
        return null;
    }

    /** 当前档案的 `.pf` 兼容数据（未加载档案时返回默认值）。 */
    public static function getPfData():PfProfile_D {
        if (Current == null) return defaultPf();
        return normalizePf(Current.Pf);
    }

    /** 替换当前档案的 `.pf` 兼容数据；默认立即保存。 */
    public static function setPfData(pf:PfProfile_D, ?flush:Bool = true):Bool {
        if (Current == null) return false;
        Current.Pf = normalizePf(pf);
        return flush ? save() : true;
    }

    /**
     * 导入非想天则 `.pf` 文件到 G2E 档案：`sourcePath` 可以是完整路径、档案名，
     * 或省略 `.pf` 扩展名（会在存档目录/非想天则 profile 目录中查找）。
     * 已存在同名档案时保留其统计与音游数据，仅替换按键与卡组。
     */
    public static function importPf(sourcePath:String, ?id:String, ?name:String, ?select:Bool = true):Bool {
        final resolved = resolvePfPath(sourcePath);
        if (resolved.length == 0) return false;
        final pfData = readPfFile(resolved);
        if (pfData == null) return false;

        final sourceBase = haxe.io.Path.withoutExtension(haxe.io.Path.withoutDirectory(resolved));
        final cleanId = id != null && id.length > 0 ? cleanProfileId(id) : cleanProfileId(sourceBase);
        if (cleanId.length == 0) return false;

        final profileName = sanitizeName(name != null && name.length > 0 ? name : sourceBase);
        final datExists = isFile(profilePath(cleanId));
        final save = new FlxSave();
        if (!save.bind(cleanId, PROFILE_DIR) || !isObject(save.data)) {
            save.destroy();
            return false;
        }

        if (datExists) normalizeInPlace(save.data, DEFAULT_PROFILE_NAME);
        else normalizeInPlace(save.data, profileName);
        if (name != null && name.length > 0) Reflect.setField(save.data, 'Name', profileName);
        Reflect.setField(save.data, 'Pf', pfData);
        normalizeInPlace(save.data, datExists ? DEFAULT_PROFILE_NAME : profileName);
        Reflect.setField(save.data, 'UpdatedAt', Date.now().getTime());

        if (!save.flush()) {
            save.destroy();
            return false;
        }
        final pfOk = writePfFile(pfProfilePath(cleanId), cast Reflect.field(save.data, 'Pf'));
        if (select || CurrentId == cleanId) {
            if (currentSave != null && currentSave != save && currentSave.isBound) currentSave.destroy();
            currentSave = save;
            CurrentId = cleanId;
            Current = cast save.data;
            if (select) rememberLast(cleanId);
        } else {
            save.destroy();
        }
        return pfOk;
    }

    /**
     * 导出档案的 `.pf` 兼容数据。
     * `path` 省略时写入当前存档目录的 `<id>.pf`；`id` 省略时使用当前档案。
     */
    public static function exportPf(?path:String, ?id:String):Bool {
        final targetId = id != null && id.length > 0 ? cleanProfileId(id) : CurrentId;
        if (targetId == null || targetId.length == 0) return false;

        var pfData:PfProfile_D = null;
        if (CurrentId == targetId && Current != null) {
            pfData = normalizePf(Current.Pf);
        } else {
            final data = readProfileData(targetId);
            if (data != null) pfData = normalizePf(data.Pf);
        }
        if (pfData == null) return false;

        final targetPath = path != null && path.length > 0 ? path : pfProfilePath(targetId);
        return writePfFile(targetPath, pfData);
    }

    // ------------------------------------------------------------ 音游数据

    /** 音游默认设置与空成绩表。 */
    public static function defaultRhythm():RhythmProfile_D {
        return {
            ScrollSpeed: 1.0,
            NoteOffset: 0.0,
            DownScroll: false,
            NoteSkin: 'NOTE_assets',
            Hitsound: true,
            Records: []
        };
    }

    /** 规范化任意动态数据为音游设置与成绩表（合并重复曲目记录，保持幂等）。 */
    public static function normalizeRhythm(raw:Dynamic):RhythmProfile_D {
        final result = defaultRhythm();
        if (!isObject(raw)) return result;

        final scrollSpeed = readFloat(raw, 'ScrollSpeed', result.ScrollSpeed);
        result.ScrollSpeed = Math.isFinite(scrollSpeed) ? clampFloat(scrollSpeed, 0.1, 10.0) : result.ScrollSpeed;
        final noteOffset = readFloat(raw, 'NoteOffset', result.NoteOffset);
        result.NoteOffset = Math.isFinite(noteOffset) ? clampFloat(noteOffset, -1000.0, 1000.0) : result.NoteOffset;
        result.DownScroll = readBool(raw, 'DownScroll', result.DownScroll);
        result.Hitsound = readBool(raw, 'Hitsound', result.Hitsound);
        final skin = readString(raw, 'NoteSkin', result.NoteSkin);
        if (skin != null && skin.trim().length > 0) result.NoteSkin = skin.trim();

        final rawRecords:Dynamic = Reflect.field(raw, 'Records');
        if (isArray(rawRecords)) {
            final list:Array<Dynamic> = cast rawRecords;
            final indexByKey:Map<String, Int> = new Map();
            for (item in list) {
                final record = normalizeRhythmRecord(item);
                if (record == null) continue;
                final key = rhythmKey(record.Song, record.Difficulty);
                if (!indexByKey.exists(key)) {
                    indexByKey.set(key, result.Records.length);
                    result.Records.push(record);
                } else {
                    final existingIndex = indexByKey.get(key);
                    if (isBetterRhythmRecord(record, result.Records[existingIndex])) {
                        result.Records[existingIndex] = record;
                    }
                }
            }
        }
        return result;
    }

    /** 规范化单条音游成绩记录；无效（缺少曲目名）返回 null。 */
    public static function normalizeRhythmRecord(raw:Dynamic):Null<RhythmRecord_D> {
        if (!isObject(raw)) return null;

        final song = normalizeSongKey(readString(raw, 'Song', ''));
        if (song.length == 0) return null;
        final difficulty = normalizeDifficultyKey(readString(raw, 'Difficulty', ''));

        final now = Date.now().getTime();
        var updatedAt = readFloat(raw, 'UpdatedAt', 0);
        if (!(updatedAt > 0)) updatedAt = now;

        var misses = maxIntValue(0, readInt(raw, 'Misses', 0));
        var fullCombo = readBool(raw, 'FullCombo', false);
        var allPerfect = readBool(raw, 'AllPerfect', false);
        if (fullCombo) misses = 0;
        if (allPerfect) {
            fullCombo = true;
            misses = 0;
        }

        final accuracy = readFloat(raw, 'Accuracy', 0);
        return {
            Song: song,
            Difficulty: difficulty,
            Score: maxIntValue(0, readInt(raw, 'Score', 0)),
            Accuracy: Math.isFinite(accuracy) ? clampFloat(accuracy, 0.0, 100.0) : 0.0,
            MaxCombo: maxIntValue(0, readInt(raw, 'MaxCombo', 0)),
            Misses: misses,
            Sick: maxIntValue(0, readInt(raw, 'Sick', 0)),
            Good: maxIntValue(0, readInt(raw, 'Good', 0)),
            Bad: maxIntValue(0, readInt(raw, 'Bad', 0)),
            Shit: maxIntValue(0, readInt(raw, 'Shit', 0)),
            FullCombo: fullCombo,
            AllPerfect: allPerfect,
            PlayCount: maxIntValue(0, readInt(raw, 'PlayCount', 0)),
            ClearCount: maxIntValue(0, readInt(raw, 'ClearCount', 0)),
            UpdatedAt: updatedAt
        };
    }

    /** 当前（或指定）档案的全部音游成绩记录。 */
    public static function getRhythmRecords(?data:Profile_D):Array<RhythmRecord_D> {
        final target = data != null ? data : Current;
        if (target == null || target.Rhythm == null || target.Rhythm.Records == null) return [];
        return target.Rhythm.Records;
    }

    /** 查找指定曲目/难度的成绩记录；不存在返回 null。 */
    public static function findRhythmRecord(song:String, difficulty:String, ?data:Profile_D):Null<RhythmRecord_D> {
        final target = data != null ? data : Current;
        if (target == null || target.Rhythm == null || target.Rhythm.Records == null) return null;
        final songKey = normalizeSongKey(song);
        if (songKey.length == 0) return null;
        final difficultyKey = normalizeDifficultyKey(difficulty);
        for (record in target.Rhythm.Records) {
            if (record == null) continue;
            if (normalizeSongKey(record.Song) == songKey
                && normalizeDifficultyKey(record.Difficulty) == difficultyKey) {
                return record;
            }
        }
        return null;
    }

    /** 当前档案中指定曲目/难度的成绩记录。 */
    public static function getRhythmRecord(song:String, difficulty:String):Null<RhythmRecord_D> {
        return findRhythmRecord(song, difficulty, Current);
    }

    /** 汇总当前（或指定）档案的音游数据。 */
    public static function getRhythmSummary(?data:Profile_D):RhythmSummary_D {
        final summary:RhythmSummary_D = {
            RecordCount: 0,
            TotalPlays: 0,
            TotalClears: 0,
            BestScore: 0,
            BestAccuracy: 0.0
        };
        final target = data != null ? data : Current;
        if (target == null || target.Rhythm == null || target.Rhythm.Records == null) return summary;

        for (record in target.Rhythm.Records) {
            if (record == null) continue;
            summary.RecordCount++;
            summary.TotalPlays += maxIntValue(0, record.PlayCount);
            summary.TotalClears += maxIntValue(0, record.ClearCount);
            if (record.Score > summary.BestScore) summary.BestScore = record.Score;
            if (record.Accuracy > summary.BestAccuracy) summary.BestAccuracy = record.Accuracy;
        }
        return summary;
    }

    /**
     * 记录一次音游游玩结果。相同 `Song + Difficulty` 会累计 `PlayCount` / `ClearCount`，
     * 仅当分数、准确率或最大连击更优时更新最佳成绩；`flush` 为 true 时立即保存档案。
     */
    public static function recordRhythmResult(result:RhythmResult_D, ?flush:Bool = true):Null<RhythmRecord_D> {
        if (result == null || Current == null || Current.Rhythm == null) return null;
        final song = normalizeSongKey(result.Song);
        if (song.length == 0) return null;
        final difficulty = normalizeDifficultyKey(result.Difficulty);

        final score = maxIntValue(0, result.Score);
        final rawAccuracy = result.Accuracy;
        final accuracy = Math.isFinite(rawAccuracy) ? clampFloat(rawAccuracy, 0.0, 100.0) : 0.0;
        final maxCombo = maxIntValue(0, result.MaxCombo);
        var misses = maxIntValue(0, result.Misses);
        var fullCombo = result.FullCombo;
        var allPerfect = result.AllPerfect;
        if (fullCombo) misses = 0;
        if (allPerfect) {
            fullCombo = true;
            misses = 0;
        }
        final sick = maxIntValue(0, result.Sick);
        final good = maxIntValue(0, result.Good);
        final bad = maxIntValue(0, result.Bad);
        final shit = maxIntValue(0, result.Shit);
        final clear = result.Clear;
        final now = Date.now().getTime();

        var record = findRhythmRecord(song, difficulty, Current);
        if (record == null) {
            record = {
                Song: song,
                Difficulty: difficulty,
                Score: score,
                Accuracy: accuracy,
                MaxCombo: maxCombo,
                Misses: misses,
                Sick: sick,
                Good: good,
                Bad: bad,
                Shit: shit,
                FullCombo: fullCombo,
                AllPerfect: allPerfect,
                PlayCount: 1,
                ClearCount: clear ? 1 : 0,
                UpdatedAt: now
            };
            Current.Rhythm.Records.push(record);
        } else {
            record.PlayCount = maxIntValue(0, record.PlayCount) + 1;
            if (clear) record.ClearCount = maxIntValue(0, record.ClearCount) + 1;
            record.UpdatedAt = now;

            final candidate:RhythmRecord_D = {
                Song: song,
                Difficulty: difficulty,
                Score: score,
                Accuracy: accuracy,
                MaxCombo: maxCombo,
                Misses: misses,
                Sick: sick,
                Good: good,
                Bad: bad,
                Shit: shit,
                FullCombo: fullCombo,
                AllPerfect: allPerfect,
                PlayCount: record.PlayCount,
                ClearCount: record.ClearCount,
                UpdatedAt: now
            };
            if (isBetterRhythmRecord(candidate, record)) {
                record.Score = score;
                record.Accuracy = accuracy;
                record.MaxCombo = maxCombo;
                record.Misses = misses;
                record.Sick = sick;
                record.Good = good;
                record.Bad = bad;
                record.Shit = shit;
                record.FullCombo = fullCombo;
                record.AllPerfect = allPerfect;
            }
        }

        if (flush) {
            save();
            final stored = findRhythmRecord(song, difficulty, Current);
            if (stored != null) return stored;
        }
        return record;
    }

    /** 简化版成绩提交（不含判定明细）。 */
    public static function submitRhythmScore(song:String, difficulty:String, score:Int, accuracy:Float,
            maxCombo:Int, misses:Int, ?fullCombo:Bool = false, ?allPerfect:Bool = false,
            ?clear:Bool = true, ?flush:Bool = true):Null<RhythmRecord_D> {
        return recordRhythmResult({
            Song: song,
            Difficulty: difficulty,
            Score: score,
            Accuracy: accuracy,
            MaxCombo: maxCombo,
            Misses: misses,
            Sick: 0,
            Good: 0,
            Bad: 0,
            Shit: 0,
            FullCombo: fullCombo,
            AllPerfect: allPerfect,
            Clear: clear
        }, flush);
    }

    static function normalizeSongKey(song:String):String {
        return song == null ? '' : song.trim();
    }

    static function normalizeDifficultyKey(difficulty:String):String {
        final value = difficulty == null ? '' : difficulty.trim();
        return value.length > 0 ? value : 'Normal';
    }

    static function rhythmKey(song:String, difficulty:String):String {
        return normalizeSongKey(song) + '\n' + normalizeDifficultyKey(difficulty);
    }

    static function isBetterRhythmRecord(candidate:RhythmRecord_D, current:RhythmRecord_D):Bool {
        if (current == null) return true;
        if (candidate.Score != current.Score) return candidate.Score > current.Score;
        if (candidate.Accuracy != current.Accuracy) return candidate.Accuracy > current.Accuracy;
        return candidate.MaxCombo > current.MaxCombo;
    }

    static function toIntValue(raw:Dynamic, fallback:Int):Int {
        return switch (Type.typeof(raw)) {
            case TInt:
                final value:Int = raw;
                value;
            case TFloat:
                final value:Float = raw;
                (Math.isFinite(value) && value >= -2147483648.0 && value <= 2147483647.0)
                    ? Std.int(value) : fallback;
            default: fallback;
        };
    }

    static function readBool(data:Dynamic, field:String, fallback:Bool):Bool {
        if (!isObject(data)) return fallback;
        final raw:Dynamic = Reflect.field(data, field);
        return switch (Type.typeof(raw)) {
            case TBool:
                final value:Bool = raw;
                value;
            default: fallback;
        };
    }

    static function isArray(value:Dynamic):Bool {
        return Std.isOfType(value, Array);
    }

    static function isFile(path:String):Bool {
        if (path == null || path.length == 0) return false;
        try {
            return sys.FileSystem.exists(path) && !sys.FileSystem.isDirectory(path);
        } catch (_:Dynamic) {
            return false;
        }
    }

    static function fileModifiedTime(path:String):Float {
        if (!isFile(path)) return 0;
        try {
            return sys.FileSystem.stat(path).mtime.getTime();
        } catch (_:Dynamic) {
            return 0;
        }
    }

    static function deleteIfExists(path:String):Void {
        try {
            if (path != null && path.length > 0 && sys.FileSystem.exists(path)) sys.FileSystem.deleteFile(path);
        } catch (_:Dynamic) {}
    }

    static function exeDirectory():String {
        try {
            final programPath = Sys.programPath();
            if (programPath != null && programPath.length > 0) return haxe.io.Path.directory(programPath);
        } catch (_:Dynamic) {}
        return '';
    }

    static function currentDirectory():String {
        try {
            return Sys.getCwd();
        } catch (_:Dynamic) {
            return '';
        }
    }

    static inline function maxIntValue(a:Int, b:Int):Int {
        return a > b ? a : b;
    }

    static inline function clampRange(value:Int, min:Int, max:Int):Int {
        return value < min ? min : (value > max ? max : value);
    }

    static inline function clampFloat(value:Float, min:Float, max:Float):Float {
        return value < min ? min : (value > max ? max : value);
    }

    static inline function readInt32LE(bytes:Bytes, offset:Int):Int {
        return bytes.get(offset)
            | (bytes.get(offset + 1) << 8)
            | (bytes.get(offset + 2) << 16)
            | (bytes.get(offset + 3) << 24);
    }

    static inline function writeInt32LE(bytes:Bytes, offset:Int, value:Int):Void {
        bytes.set(offset, value & 0xFF);
        bytes.set(offset + 1, (value >> 8) & 0xFF);
        bytes.set(offset + 2, (value >> 16) & 0xFF);
        bytes.set(offset + 3, (value >>> 24) & 0xFF);
    }

    static function readInt(data:Dynamic, field:String, fallback:Int):Int {
        if (!isObject(data)) return fallback;
        final raw:Dynamic = Reflect.field(data, field);
        // Haxe 4.3 的 ValueType 构造器不带参数，具体值从 raw 读取。
        return switch (Type.typeof(raw)) {
            case TInt:
                final value:Int = raw;
                value;
            case TFloat:
                final value:Float = raw;
                (Math.isFinite(value) && value >= -2147483648.0 && value <= 2147483647.0)
                    ? Std.int(value) : fallback;
            default: fallback;
        };
    }

    static function readFloat(data:Dynamic, field:String, fallback:Float):Float {
        if (!isObject(data)) return fallback;
        final raw:Dynamic = Reflect.field(data, field);
        return switch (Type.typeof(raw)) {
            case TInt:
                final value:Int = raw;
                value;
            case TFloat:
                final value:Float = raw;
                Math.isFinite(value) ? value : fallback;
            default: fallback;
        };
    }

    static function readString(data:Dynamic, field:String, fallback:String):String {
        if (!isObject(data)) return fallback;
        final raw:Dynamic = Reflect.field(data, field);
        return Std.isOfType(raw, String) ? cast raw : fallback;
    }

    static function isObject(value:Dynamic):Bool {
        return switch (Type.typeof(value)) {
            case TObject: true;
            default: false;
        };
    }
}