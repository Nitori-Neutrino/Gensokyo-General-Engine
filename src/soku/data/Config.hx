package soku.data;

import cpp.Int8;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.input.FlxKey;
import gge.framework.flixel.util.FlxSave;

/** 单个玩家的按键配置（值为 Win32 虚拟键码，与 `FlxKey` 一致）。 */
typedef PlayerKeyConfig_D = {
    var Up:Int;
    var Down:Int;
    var Left:Int;
    var Right:Int;
    var Confirm:Int;
    var Cancel:Int;
    var Dash:Int;
    var Card:Int;
};

typedef KeyConfig_D = {
    var P1:PlayerKeyConfig_D;
    var P2:PlayerKeyConfig_D;
};

typedef Config_D = {
    // Basic config //
    var Volume_BGM:Int8;
    var Volume_SE:Int8;
    // Advance config //
    var Cl_ShowFramerate:Bool;
    var Cl_ShowMemoryUsage:Bool;
    var Cl_KeyConfig:KeyConfig_D;
    var Cl_LastProfile:String;
    var Cl_Difficulty:Int;
    var Cl_FullScreen:Bool;
    var Cl_DrawHalfRate:Bool;
    var Cl_ReplaySaveMode:Int;
};

/**
 * 全局配置管理（数据直接保存在 `FlxG.save` 的根对象中）。
 *
 * ```haxe
 * final cfg = Config.loadAtFirst();
 * cfg.Volume_BGM = 80;
 * Config.save();
 * ```
 */
class Config {
    public static inline var SAVE_NAME:String = 'config';
    public static inline var VOLUME_MIN:Int = 0;
    public static inline var VOLUME_MAX:Int = 100;

    /** 当前配置对象；与存档 `data` 是同一份对象，修改后调用 `save()` 写盘。 */
    public static var CurrentSave(default, null):Config_D = null;

    static var boundSave:FlxSave = null;

    public static function defaults():Config_D {
        return {
            Volume_BGM: VOLUME_MAX,
            Volume_SE: VOLUME_MAX,
            Cl_ShowFramerate: false,
            Cl_ShowMemoryUsage: false,
            Cl_KeyConfig: defaultKeyConfig(),
            Cl_LastProfile: '',
            Cl_Difficulty: 1,
            Cl_FullScreen: false,
            Cl_DrawHalfRate: false,
            Cl_ReplaySaveMode: 0
        };
    }

    public static function defaultKeyConfig():KeyConfig_D {
        return {
            P1: {
                Up: FlxKey.UP,
                Down: FlxKey.DOWN,
                Left: FlxKey.LEFT,
                Right: FlxKey.RIGHT,
                Confirm: FlxKey.Z,
                Cancel: FlxKey.X,
                Dash: FlxKey.C,
                Card: FlxKey.A
            },
            P2: {
                Up: FlxKey.NUMPADEIGHT,
                Down: FlxKey.NUMPADTWO,
                Left: FlxKey.NUMPADFOUR,
                Right: FlxKey.NUMPADSIX,
                Confirm: FlxKey.NUMPADONE,
                Cancel: FlxKey.NUMPADTHREE,
                Dash: FlxKey.NUMPADFIVE,
                Card: FlxKey.NUMPADZERO
            }
        };
    }

    /**
     * 首次读取配置：尚未加载时调用 `load()`，已加载则直接返回当前对象。
     */
    public static function loadAtFirst():Config_D {
        if (CurrentSave != null && boundSave != null && boundSave.isBound) {
            final currentData:Dynamic = CurrentSave;
            if (boundSave.data == currentData) return CurrentSave;
        }
        return load();
    }

    /**
     * 从 `FlxSave` 加载并规范化配置；不传 `save` 时使用全局 `FlxG.save`。
     */
    public static function load(?save:FlxSave):Config_D {
        final target = resolveSave(save);
        if (target == null) {
            boundSave = null;
            CurrentSave = defaults();
            return CurrentSave;
        }

        if (!isObject(target.data)) target.data = {};
        normalizeInPlace(target.data);

        boundSave = target;
        CurrentSave = cast target.data;
        apply();
        return CurrentSave;
    }

    /** 规范化当前配置并写盘（`FlxSave.flush()`）。 */
    public static function save():Bool {
        loadAtFirst();
        if (boundSave == null || !boundSave.isBound) return false;

        normalizeInPlace(boundSave.data);
        CurrentSave = cast boundSave.data;
        apply();
        return boundSave.flush();
    }

    /** 恢复全部配置为默认值；默认立即写盘。 */
    public static function reset(?flush:Bool = true):Config_D {
        loadAtFirst();
        if (boundSave == null || !boundSave.isBound) {
            CurrentSave = defaults();
            apply();
            return CurrentSave;
        }

        writeConfig(boundSave.data, defaults());
        CurrentSave = cast boundSave.data;
        apply();
        if (flush) boundSave.flush();
        return CurrentSave;
    }

    /** 将音量 / 画面显示 / 绘制周期应用到引擎（SE 由调用方按需应用）。 */
    public static function apply():Void {
        final cfg = CurrentSave != null ? CurrentSave : loadAtFirst();
        if (FlxG.sound != null) {
            FlxG.sound.defaultMusicGroup.volume = volumeToFloat(cfg.Volume_BGM);
        }
        if (FlxG.fullscreen != cfg.Cl_FullScreen) {
            FlxG.fullscreen = cfg.Cl_FullScreen;
        }
        final targetFPS = cfg.Cl_DrawHalfRate ? 30 : 60;
        if (FlxG.drawFramerate != targetFPS) {
            FlxG.drawFramerate = targetFPS;
        }
    }

    /** BGM 音量（0..1）。 */
    public static function getBGMVolume():Float {
        return volumeToFloat(loadAtFirst().Volume_BGM);
    }

    /** SE 音量（0..1）。 */
    public static function getSEVolume():Float {
        return volumeToFloat(loadAtFirst().Volume_SE);
    }

    static function resolveSave(?save:FlxSave):FlxSave {
        final target = save != null ? save : FlxG.save;
        if (target == null) {
            FlxG.initSave(SAVE_NAME);
            return FlxG.save != null && FlxG.save.isBound ? FlxG.save : null;
        }
        if (!target.isBound) {
            if (!target.bind(SAVE_NAME)) return null;
        }
        return target.isBound ? target : null;
    }

    static function normalizeInPlace(data:Dynamic):Void {
        final def = defaults();

        final bgm = clampVolume(readInt(data, 'Volume_BGM', def.Volume_BGM));
        final se = clampVolume(readInt(data, 'Volume_SE', def.Volume_SE));
        final showFramerate = readBool(data, 'Cl_ShowFramerate', def.Cl_ShowFramerate);
        final showMemoryUsage = readBool(data, 'Cl_ShowMemoryUsage', def.Cl_ShowMemoryUsage);
        final keyConfig = normalizeKeyConfig(Reflect.field(data, 'Cl_KeyConfig'), def.Cl_KeyConfig);
        final lastProfile = readString(data, 'Cl_LastProfile', def.Cl_LastProfile);
        final difficulty = clampRange(readInt(data, 'Cl_Difficulty', def.Cl_Difficulty), 0, 3);
        final fullScreen = readBool(data, 'Cl_FullScreen', def.Cl_FullScreen);
        final drawHalfRate = readBool(data, 'Cl_DrawHalfRate', def.Cl_DrawHalfRate);
        final replaySaveMode = clampRange(readInt(data, 'Cl_ReplaySaveMode', def.Cl_ReplaySaveMode), 0, 4);

        Reflect.setField(data, 'Volume_BGM', bgm);
        Reflect.setField(data, 'Volume_SE', se);
        Reflect.setField(data, 'Cl_ShowFramerate', showFramerate);
        Reflect.setField(data, 'Cl_ShowMemoryUsage', showMemoryUsage);
        Reflect.setField(data, 'Cl_KeyConfig', keyConfig);
        Reflect.setField(data, 'Cl_LastProfile', lastProfile);
        Reflect.setField(data, 'Cl_Difficulty', difficulty);
        Reflect.setField(data, 'Cl_FullScreen', fullScreen);
        Reflect.setField(data, 'Cl_DrawHalfRate', drawHalfRate);
        Reflect.setField(data, 'Cl_ReplaySaveMode', replaySaveMode);
    }

    static function writeConfig(data:Dynamic, cfg:Config_D):Void {
        Reflect.setField(data, 'Volume_BGM', clampVolume(cfg.Volume_BGM));
        Reflect.setField(data, 'Volume_SE', clampVolume(cfg.Volume_SE));
        Reflect.setField(data, 'Cl_ShowFramerate', cfg.Cl_ShowFramerate);
        Reflect.setField(data, 'Cl_ShowMemoryUsage', cfg.Cl_ShowMemoryUsage);
        Reflect.setField(data, 'Cl_KeyConfig', cfg.Cl_KeyConfig);
        Reflect.setField(data, 'Cl_LastProfile', cfg.Cl_LastProfile == null ? '' : cfg.Cl_LastProfile);
        Reflect.setField(data, 'Cl_Difficulty', clampRange(cfg.Cl_Difficulty, 0, 3));
        Reflect.setField(data, 'Cl_FullScreen', cfg.Cl_FullScreen);
        Reflect.setField(data, 'Cl_DrawHalfRate', cfg.Cl_DrawHalfRate);
        Reflect.setField(data, 'Cl_ReplaySaveMode', clampRange(cfg.Cl_ReplaySaveMode, 0, 4));
    }

    static function normalizeKeyConfig(raw:Dynamic, fallback:KeyConfig_D):KeyConfig_D {
        if (!isObject(raw)) return fallback;
        return {
            P1: normalizePlayerKeys(Reflect.field(raw, 'P1'), fallback.P1),
            P2: normalizePlayerKeys(Reflect.field(raw, 'P2'), fallback.P2)
        };
    }

    static function normalizePlayerKeys(raw:Dynamic, fallback:PlayerKeyConfig_D):PlayerKeyConfig_D {
        if (!isObject(raw)) return fallback;
        return {
            Up: readKey(raw, 'Up', fallback.Up),
            Down: readKey(raw, 'Down', fallback.Down),
            Left: readKey(raw, 'Left', fallback.Left),
            Right: readKey(raw, 'Right', fallback.Right),
            Confirm: readKey(raw, 'Confirm', fallback.Confirm),
            Cancel: readKey(raw, 'Cancel', fallback.Cancel),
            Dash: readKey(raw, 'Dash', fallback.Dash),
            Card: readKey(raw, 'Card', fallback.Card)
        };
    }

    static function readKey(data:Dynamic, field:String, fallback:Int):Int {
        final value = readInt(data, field, fallback);
        return value >= 0 && value <= 255 ? value : fallback;
    }

    static function readInt(data:Dynamic, field:String, fallback:Int):Int {
        if (!isObject(data)) return fallback;
        final raw:Dynamic = Reflect.field(data, field);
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

    static inline function clampVolume(value:Int):Int {
        return value < VOLUME_MIN ? VOLUME_MIN : value > VOLUME_MAX ? VOLUME_MAX : value;
    }

    static inline function clampRange(value:Int, min:Int, max:Int):Int {
        return value < min ? min : value > max ? max : value;
    }

    static inline function volumeToFloat(value:Int):Float {
        return Math.max(0, Math.min(1, clampVolume(value) / VOLUME_MAX));
    }
}