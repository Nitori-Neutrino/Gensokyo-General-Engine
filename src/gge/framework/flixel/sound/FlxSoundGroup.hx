package gge.framework.flixel.sound;

import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.tween.FlxTween;

/**
 * 声音组（对应 HaxeFlixel 的 `FlxSoundGroup`）：统一控制一组声音的音量 / 静音 / 淡入淡出。
 *
 * ```haxe
 * final sfx = new FlxSoundGroup(0.8);
 * FlxG.sound.play('assets/hit.wav', 1, false, sfx);
 * sfx.volume = 0.3; // 组内所有声音立即应用新音量
 * ```
 *
 * 管理器创建的命名组可通过 `FlxG.sound.getGroup('sfx')` 获取；独立 `new` 出来的组也可以
 * 直接传给 `FlxG.sound.play(..., group)` 使用。
 */
class FlxSoundGroup {
    /** 组名；通过管理器创建的组会有名称，独立创建时为 null。 */
    public var name(default, null):String;

    /** 所属管理器；独立创建的组为 null。 */
    public var manager(default, null):FlxSoundManager;

    /** 组音量（0..1）；会与成员自身音量相乘。 */
    public var volume(get, set):Float;

    /** true 时组内声音全部静音。 */
    public var muted(default, set):Bool = false;

    /** 组内声音数量。 */
    public var length(get, never):Int;

    /** 当前组音量淡入 / 淡出补间。 */
    public var fadeTween(default, null):FlxTween;

    var _volume:Float = 1;
    var sounds:Array<FlxSound> = [];
    var _destroyed:Bool = false;

    /** 是否已销毁（只读诊断；销毁后组不可再加入/淡入淡出）。 */
    public var destroyed(get, never):Bool;

    inline function get_destroyed():Bool {
        return _destroyed;
    }

    public function new(?volume:Float = 1) {
        _volume = clampVolume(volume);
    }

    inline function get_volume():Float {
        return _volume;
    }

    function set_volume(value:Float):Float {
        if (_destroyed) return _volume;
        _volume = clampVolume(value);
        updateSounds();
        return _volume;
    }

    function set_muted(value:Bool):Bool {
        if (_destroyed) return muted;
        if (muted != value) {
            muted = value;
            updateSounds();
        }
        return muted;
    }

    function get_length():Int {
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

    /** 声音是否属于本组。 */
    public function contains(sound:FlxSound):Bool {
        return sound != null && sounds.indexOf(sound) >= 0;
    }

    /** 把声音加入本组；会自动从旧组移除，已销毁声音会被拒绝。 */
    public function add(sound:FlxSound):FlxSound {
        if (sound == null || sound.destroyed || _destroyed) return null;

        final previous = sound.group;
        if (previous == this) {
            if (sounds.indexOf(sound) < 0) sounds.push(sound);
            return sound;
        }
        if (previous != null) previous.removeMember(sound, false);

        sound.group = this;
        if (sounds.indexOf(sound) < 0) sounds.push(sound);
        sound.updateVolume();
        return sound;
    }

    /** 从组中移除声音（不销毁）。 */
    public function remove(sound:FlxSound):FlxSound {
        if (sound == null) return null;
        if (sounds.indexOf(sound) < 0) {
            if (sound.group == this) {
                sound.group = null;
                if (!sound.destroyed) sound.updateVolume();
            }
            return null;
        }
        return removeMember(sound, true);
    }

    function removeMember(sound:FlxSound, updateVolumeAfter:Bool):FlxSound {
        if (sound == null) return null;
        final index = sounds.indexOf(sound);
        if (index >= 0) sounds.splice(index, 1);
        if (sound.group == this) sound.group = null;
        if (updateVolumeAfter && !sound.destroyed) sound.updateVolume();
        return sound;
    }

    /** 清空成员（不销毁）。 */
    public function clear():Void {
        final count = sounds.length;
        for (index in 0...count) {
            final sound = sounds[index];
            if (sound != null && sound.group == this) {
                sound.group = null;
                if (!sound.destroyed) sound.updateVolume();
            }
        }
        sounds.resize(0);
    }

    /** 销毁组内全部声音（先断开组关系，避免递归回调）。 */
    public function destroySounds():Void {
        final snapshot = sounds.copy();
        sounds.resize(0);
        for (sound in snapshot) {
            if (sound == null) continue;
            if (sound.group == this) sound.group = null;
            if (!sound.destroyed) sound.destroy();
        }
    }

    /** 暂停组内所有正在播放的声音。 */
    public function pause():Void {
        if (_destroyed) return;
        var index = sounds.length;
        while (index-- > 0) {
            final sound = sounds[index];
            if (sound != null && !sound.destroyed) sound.pause();
        }
    }

    /** 恢复组内所有已暂停的声音。 */
    public function resume():Void {
        if (_destroyed) return;
        var index = sounds.length;
        while (index-- > 0) {
            final sound = sounds[index];
            if (sound != null && !sound.destroyed && sound.paused) sound.resume();
        }
    }

    /** 停止组内所有声音（`autoDestroy` 成员会被销毁；倒序遍历允许成员自移除）。 */
    public function stop():Void {
        if (_destroyed) return;
        var index = sounds.length;
        while (index-- > 0) {
            final sound = sounds[index];
            if (sound != null && !sound.destroyed) sound.stop();
        }
    }

    /** 重新应用组音量到所有成员。 */
    public function updateSounds():Void {
        for (sound in sounds) {
            if (sound != null && !sound.destroyed) sound.updateVolume();
        }
    }

    /**
     * 组音量淡入淡出（单位：秒）；独立于成员自身的 `fadeIn/fadeOut`，
     * 适合同时压低/恢复整个音效组。非有限参数会安全回退。
     */
    public function fadeVolume(duration:Float = 1, ?to:Float = 0, ?onComplete:FlxTween->Void):FlxSoundGroup {
        if (_destroyed) return this;
        stopFade();
        final start = normalizeVolume(_volume, 1);
        final target = normalizeVolume(to, 0);
        final safeDuration = Math.isFinite(duration) && duration > 0 ? duration : 0.0;
        _volume = start;
        updateSounds();
        fadeTween = FlxTween.num(start, target, safeDuration, {onComplete: function(t:FlxTween) {
            if (fadeTween == t) fadeTween = null;
            if (onComplete != null) onComplete(t);
        }}, value -> {
            if (!_destroyed) {
                _volume = clampVolume(value);
                updateSounds();
            }
        });
        return this;
    }

    /** 取消当前组音量补间（不改变当前音量）。 */
    public function stopFade():FlxSoundGroup {
        final tween = fadeTween;
        if (tween != null) {
            fadeTween = null;
            tween.cancel();
        }
        return this;
    }

    /** 销毁本组（默认只清空成员；`destroyMembers == true` 同时销毁成员）。 */
    public function destroy(?destroyMembers:Bool = false):Void {
        if (_destroyed) return;
        _destroyed = true;
        stopFade();
        if (destroyMembers) {
            destroySounds();
        } else {
            clear();
        }
        final owner = manager;
        manager = null;
        if (owner != null) owner.onGroupDestroyed(this);
    }

    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    function attach(owner:FlxSoundManager, groupName:String):Void {
        manager = owner;
        name = groupName;
    }

    @:allow(gge.framework.flixel.sound.FlxSoundManager)
    function detach():Void {
        manager = null;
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

    static function normalizeVolume(value:Float, fallback:Float):Float {
        if (!Math.isFinite(value)) return fallback;
        return Math.max(0, Math.min(1, value));
    }
}
