package gge.framework.flixel.sound;

import gge.framework.flixel.sound.FlxSound;

/**
 * 声音组（对应 HaxeFlixel 的 `FlxSoundGroup`）：统一控制一组声音的音量 / 静音。
 *
 * ```haxe
 * final sfx = new FlxSoundGroup(0.8);
 * FlxG.sound.play('assets/hit.wav', 1, false, sfx);
 * sfx.volume = 0.3; // 组内所有声音立即应用新音量
 * ```
 */
class FlxSoundGroup {
    /** 组音量（0..1）；会与成员自身音量相乘。 */
    public var volume(get, set):Float;

    /** true 时组内声音全部静音。 */
    public var muted(default, set):Bool = false;

    /** 组内声音数量。 */
    public var length(get, never):Int;

    var _volume:Float = 1;
    var sounds:Array<FlxSound> = [];

    public function new(?volume:Float = 1) {
        _volume = clampVolume(volume);
    }

    inline function get_volume():Float {
        return _volume;
    }

    function set_volume(value:Float):Float {
        _volume = clampVolume(value);
        updateSounds();
        return _volume;
    }

    function set_muted(value:Bool):Bool {
        muted = value;
        updateSounds();
        return value;
    }

    inline function get_length():Int {
        var count = 0;
        for (sound in sounds) {
            if (sound != null && !sound.destroyed) count++;
        }
        return count;
    }

    /** 实际作用于成员的音量（静音时返回 0）。 */
    public function getVolume():Float {
        return muted ? 0 : _volume;
    }

    /** 把声音加入本组；会自动从旧组移除。 */
    public function add(sound:FlxSound):FlxSound {
        if (sound == null) return null;

        final previous = sound.group;
        if (previous == this) return sound;
        if (previous != null) previous.remove(sound);

        sound.group = this;
        sounds.push(sound);
        sound.updateVolume();
        return sound;
    }

    /** 从组中移除声音（不销毁）。 */
    public function remove(sound:FlxSound):FlxSound {
        if (sound == null) return null;

        final index = sounds.indexOf(sound);
        if (index < 0) return null;

        sounds.splice(index, 1);
        if (sound.group == this) sound.group = null;
        sound.updateVolume();
        return sound;
    }

    /** 清空成员（不销毁）。 */
    public function clear():Void {
        final snapshot = sounds.copy();
        sounds.resize(0);

        for (sound in snapshot) {
            if (sound != null && sound.group == this) {
                sound.group = null;
                sound.updateVolume();
            }
        }
    }

    /** 重新应用组音量到所有成员。 */
    public function updateSounds():Void {
        for (sound in sounds) {
            if (sound != null) sound.updateVolume();
        }
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function onSoundDestroyed(sound:FlxSound):Void {
        final index = sounds.indexOf(sound);
        if (index >= 0) sounds.splice(index, 1);
    }

    static function clampVolume(value:Float):Float {
        if (!Math.isFinite(value)) return 1;
        return Math.max(0, Math.min(1, value));
    }
}
