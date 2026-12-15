package gge.framework.flixel.sound;

import gge.abi.win32.ABIAudio;
import gge.framework.flixel.input.FlxKey;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.group.FlxTypedGroup;
import gge.framework.flixel.sound.FlxSoundGroup;
import haxe.io.Bytes;

using cpp.NativeArray;

/**
 * 声音管理器（对应 HaxeFlixel 的 `SoundFrontEnd`，通过 `FlxG.sound` 访问）。
 *
 * ```haxe
 * FlxG.sound.play('assets/hit.wav', 1, false);
 * FlxG.sound.playMusic('assets/theme.wav', 0.8, true);
 * FlxG.sound.volume = 0.5;
 * FlxG.sound.muted = true;
 * ```
 *
 * 音频设备在第一次播放时惰性初始化；`load()` 只解码 WAV，不依赖声卡。
 * WAV 支持 PCM 8/16/24/32 位与 IEEE float32（单声道 / 立体声 / 多声道）。
 */
class FlxSoundManager {
    /** 当前背景音乐（由 `playMusic()` 设置）。 */
    public var music(default, null):FlxSound;

    /** 背景音乐默认所属的组。 */
    public var defaultMusicGroup(default, null):FlxSoundGroup = new FlxSoundGroup();

    /** 当前正在管理的全部声音。 */
    public var list(default, null):FlxTypedGroup<FlxSound> = new FlxTypedGroup<FlxSound>();

    /** 主音量（0..1），作用于所有声音。 */
    public var volume(get, set):Float;

    /** 主静音开关。 */
    public var muted(default, set):Bool = false;

    /** 音频设备是否可用；第一次 `play()` 后才确定。 */
    public var available(get, never):Bool;

    /** 静音快捷键（Psych 的设置界面会改写它们；引擎侧不做处理）。 */
    public var muteKeys:Array<FlxKey> = [];

    /** 音量降低快捷键。 */
    public var volumeDownKeys:Array<FlxKey> = [];

    /** 音量升高快捷键。 */
    public var volumeUpKeys:Array<FlxKey> = [];

    var _volume:Float = 1;
    var audioChecked:Bool = false;
    var audioAvailable:Bool = false;
    var clipCache:Map<String, SoundClipEntry>;
    // 更新快照（复用，避免每帧 list.copy() 的堆分配）。
    var updateSnapshot:Array<FlxSound> = [];
    // 批量轮询缓冲（复用）。
    var pollSounds:Array<FlxSound> = [];
    var pollHandles:Array<cpp.UInt64> = [];
    var pollFinished:Array<cpp.UInt8> = [];
    var pollPositions:Array<Float> = [];

    public function new() {}

    // ------------------------------------------------------------ 播放接口

    /**
     * 加载一个 WAV（不播放）。
     *
     * @param autoDestroy 播放结束后是否自动销毁
     */
    public function load(path:Dynamic, ?volume:Float = 1, ?looped:Bool = false, ?autoDestroy:Bool = false,
            ?onComplete:Void->Void):Null<FlxSound> {
        final sound = new FlxSound();
        sound.load(path, volume, looped, autoDestroy, onComplete);

        if (sound.length <= 0) {
            sound.destroy();
            return null;
        }

        addSound(sound);
        return sound;
    }

    /**
     * 加载并播放一个音效；结束后自动销毁。
     *
     * 注：第 5 个参数为了兼容部分工程（例如 Psych Engine）传 `Bool` 的写法，
     * 类型放宽为 `Dynamic`——若传入 `Bool`，会被当作无意义的兼容参数忽略，
     * 真正的回调取第 6 个参数。
     */
    public function play(path:Dynamic, ?volume:Float = 1, ?looped:Bool = false, ?group:FlxSoundGroup,
            ?onComplete:Dynamic, ?onLoad:Void->Void):Null<FlxSound> {
        final callback:Void->Void = Std.isOfType(onComplete, Bool) ? onLoad : cast onComplete;
        final sound = load(path, volume, looped, true, callback);
        if (sound == null) return null;

        if (group != null) group.add(sound);
        return sound.play();
    }

    /** `play()` 的别名（对应 HaxeFlixel 的 `stream`）。 */
    public inline function stream(path:Dynamic, ?volume:Float = 1, ?looped:Bool = false, ?group:FlxSoundGroup,
            ?onComplete:Void->Void):Null<FlxSound> {
        return play(path, volume, looped, group, onComplete);
    }

    /** 播放背景音乐；会先停止并销毁上一首。 */
    public function playMusic(path:Dynamic, ?volume:Float = 1, ?looped:Bool = true, ?group:FlxSoundGroup,
            ?onComplete:Void->Void):Null<FlxSound> {
        if (music != null) {
            music.destroy();
            music = null;
        }

        final targetGroup = group != null ? group : defaultMusicGroup;
        final sound = load(path, volume, looped, false, onComplete);
        if (sound == null) return null;

        targetGroup.add(sound);
        sound.play();
        music = sound;
        return sound;
    }

    public function pauseMusic():Void {
        if (music != null) music.pause();
    }

    public function resumeMusic():Void {
        if (music != null) music.resume();
    }

    public function stopMusic():Void {
        if (music != null) {
            music.stop();
            music.destroy();
            music = null;
        }
    }

    /** 暂停全部声音（含音乐）。 */
    public function pause():Void {
        for (sound in list) {
            if (sound != null && !sound.destroyed) sound.pause();
        }
    }

    /** 恢复全部已暂停的声音。 */
    public function resume():Void {
        for (sound in list) {
            if (sound != null && !sound.destroyed && sound.paused) sound.resume();
        }
    }

    /** 停止全部声音（`autoDestroy` 的声音会被销毁）。 */
    public function stop():Void {
        final snapshot = list.members.copy();
        for (sound in snapshot) {
            if (sound != null && !sound.destroyed) sound.stop();
        }
    }

    // ------------------------------------------------------------ 更新 / 清理

    /** 由 `FlxGame.update()` 每帧推进：轮询播放结束并触发回调。 */
    public function update(elapsed:Float):Void {
        if (list.length == 0) return;

        // 回调可能移除声音：先快照。快照数组复用，稳态不产生分配。
        final snapshot = updateSnapshot;
        snapshot.resize(0);
        for (sound in list) snapshot.push(sound);

        pollPlaybackState(snapshot);

        for (sound in snapshot) {
            if (sound != null && !sound.destroyed) sound.update(elapsed);
        }

        final members = list.members;
        var write = 0;
        for (read in 0...members.length) {
            final sound = members[read];
            if (sound != null && !sound.destroyed) {
                if (write != read) members[write] = sound;
                write++;
            }
        }
        members.resize(write);
    }

    /** 一次 ABI 调用轮询全部活动播放源的 finished / position。 */
    function pollPlaybackState(snapshot:Array<FlxSound>):Void {
        pollSounds.resize(0);
        pollHandles.resize(0);

        for (sound in snapshot) {
            if (sound == null || sound.destroyed || sound.paused) continue;

            final handle = sound.batchSourceHandle();
            if (handle.toInt() == 0) continue;

            pollSounds.push(sound);
            pollHandles.push(handle);
        }

        final count = pollSounds.length;
        if (count == 0) return;

        pollFinished.resize(count);
        pollPositions.resize(count);
        ABIAudio.pollSources(
            NativeArray.address(pollHandles, 0),
            count,
            NativeArray.address(pollFinished, 0),
            NativeArray.address(pollPositions, 0)
        );

        for (index in 0...count) {
            final sound = pollSounds[index];
            sound.batchFinished = pollFinished[index] != 0;
            sound.batchPositionMs = pollPositions[index] * 1000;
            sound.batchPolled = true;
        }
    }

    /** 停止并销毁全部声音，关闭音频设备（`FlxGame.shutdown()` 调用）。 */
    public function destroy(?destroySounds:Bool = true):Void {
        if (!destroySounds) {
            // 保留声音句柄与解码数据；只停止播放（例如游戏暂停但稍后继续）。
            stop();
            return;
        }

        final snapshot = list.members.copy();
        list.members.resize(0);

        for (sound in snapshot) {
            if (sound != null) sound.destroy();
        }

        music = null;

        if (clipCache != null) {
            for (entry in clipCache) {
                if (entry != null && entry.handle.toInt() != 0) ABIAudio.destroyClip(entry.handle);
            }
            clipCache = null;
        }

        if (audioAvailable) ABIAudio.shutdown();
        audioChecked = false;
        audioAvailable = false;
    }

    // ------------------------------------------------------------ 内部接口

    /** 惰性初始化音频设备；无设备时返回 false（播放会安全地静默失败）。 */
    public function ensureAudio():Bool {
        if (!audioChecked) {
            audioChecked = true;
            audioAvailable = ABIAudio.initialize();
            if (audioAvailable) ABIAudio.setMasterVolume(muted ? 0 : _volume);
        }
        return audioAvailable;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function acquireClip(path:String):Null<SoundClipEntry> {
        if (clipCache == null) clipCache = new Map();

        final cached = clipCache.get(path);
        if (cached != null && cached.handle.toInt() != 0) {
            cached.refs++;
            return cached;
        }

        final handle = ABIAudio.loadWav(path);
        if (handle.toInt() == 0) return null;

        final entry = new SoundClipEntry(path, handle, ABIAudio.getClipDuration(handle) * 1000);
        clipCache.set(path, entry);
        return entry;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function acquireEmbeddedClip(key:String, bytes:Bytes):Null<SoundClipEntry> {
        if (clipCache == null) clipCache = new Map();

        final cacheKey = '\x01resource:' + key;
        final cached = clipCache.get(cacheKey);
        if (cached != null && cached.handle.toInt() != 0) {
            cached.refs++;
            return cached;
        }

        if (bytes == null || bytes.length == 0) return null;
        final handle = ABIAudio.loadWavFromMemory(bytes.getData().address(0), bytes.length);
        if (handle.toInt() == 0) return null;

        final entry = new SoundClipEntry(cacheKey, handle, ABIAudio.getClipDuration(handle) * 1000);
        clipCache.set(cacheKey, entry);
        return entry;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function releaseClip(entry:SoundClipEntry):Void {
        if (entry == null) return;

        entry.refs--;
        if (entry.refs > 0) return;

        if (clipCache != null && clipCache.get(entry.path) == entry) {
            clipCache.remove(entry.path);
        }
        if (entry.handle.toInt() != 0) {
            ABIAudio.destroyClip(entry.handle);
            entry.handle = 0;
        }
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function addSound(sound:FlxSound):Void {
        if (sound != null) list.add(sound);
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function removeSound(sound:FlxSound):Void {
        list.remove(sound, true);
    }

    // ------------------------------------------------------------ 属性

    inline function get_volume():Float {
        return _volume;
    }

    function set_volume(value:Float):Float {
        if (!Math.isFinite(value)) value = 1;
        _volume = Math.max(0, Math.min(1, value));
        if (audioAvailable) ABIAudio.setMasterVolume(muted ? 0 : _volume);
        return _volume;
    }

    function set_muted(value:Bool):Bool {
        muted = value;
        if (audioAvailable) ABIAudio.setMasterVolume(value ? 0 : _volume);
        return value;
    }

    inline function get_available():Bool {
        return audioAvailable;
    }
}

/** 已解码 WAV 的共享缓存项；多个 `FlxSound` 共享同一份解码数据。 */
class SoundClipEntry {
    public var path:String;
    public var handle:cpp.UInt64;
    /** 时长（毫秒），与 FlxSound.length 一致。 */
    public var duration:Float;
    public var refs:Int = 1;

    public function new(path:String, handle:cpp.UInt64, duration:Float) {
        this.path = path;
        this.handle = handle;
        this.duration = duration;
    }
}
