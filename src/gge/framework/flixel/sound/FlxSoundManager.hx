package gge.framework.flixel.sound;

import gge.abi.win32.ABIAudio;
import gge.framework.flixel.input.FlxKey;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.group.FlxTypedGroup;
import gge.framework.flixel.sound.FlxSoundGroup;
import haxe.Resource;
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
 * 音频设备在第一次播放时惰性初始化；`load()` 只解码音频，不依赖声卡。
 * 支持 WAV（PCM 8/16/24/32 位与 IEEE float32）与 Ogg Vorbis，按文件头自动识别。
 * 单声道 / 立体声 / 多声道均可加载。
 */
class FlxSoundManager {
    /** 当前背景音乐（由 `playMusic()` 设置）。 */
    public var music(default, null):FlxSound;

    /** 背景音乐默认所属的组（等价于 `getGroup('music')`）。 */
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

    // ------------------------------------------------------------ 4.6 池 / 分组 / 设备统计

    /** 声音实例池容量；0 表示禁用回收（仍统计丢弃）。 */
    public var poolMaxSize(default, set):Int = 64;

    /** 从实例池复用 FlxSound 对象的次数。 */
    public var poolReuseCount(default, null):Int = 0;

    /** 因池为空而新建 FlxSound 的次数。 */
    public var poolCreateCount(default, null):Int = 0;

    /** 池满 / 禁用 / 关闭时丢弃回收对象的次数。 */
    public var poolDiscardCount(default, null):Int = 0;

    /** 当前池中可复用对象数。 */
    public var poolSize(get, never):Int;

    /** 当前共享解码缓存中的音频条目数。 */
    public var cachedClipCount(get, never):Int;

    /** 已注册的命名声音组数量（含默认音乐组）。 */
    public var groupCount(get, never):Int;

    /** 检测到音频设备由可用变为不可用的次数。 */
    public var deviceLossCount(default, null):Int = 0;

    /** 设备初始化失败后重新初始化成功的次数（含首次失败后的重试）。 */
    public var deviceRecoveryCount(default, null):Int = 0;

    /** 音频设备初始化失败累计次数。 */
    public var audioFailureCount(default, null):Int = 0;

    /** 音频设备代次：每次成功初始化/重建设备递增，供外部判断是否需要重同步。 */
    public var deviceGeneration(default, null):Int = 0;

    /** 播放队列上限；设备不可用或原生播放源达到上限时排队重试。 */
    public var queueMaxSize(default, set):Int = 128;

    /** 当前等待设备 / 播放源的队列条目数。 */
    public var queuedCount(get, never):Int;

    /** 播放队列成功启动的次数。 */
    public var queueProcessedCount(default, null):Int = 0;

    /** 队列满或非法请求被拒绝的次数。 */
    public var queueRejectedCount(default, null):Int = 0;

    /** 队列条目因对象销毁 / 缩容 / 清空而丢弃的次数。 */
    public var queueDroppedCount(default, null):Int = 0;

    var _volume:Float = 1;
    var audioChecked:Bool = false;
    var audioAvailable:Bool = false;
    // 设备初始化失败后的重试冷却（秒）；首次播放时若无声卡，稍后插入设备仍可恢复。
    var audioRetryAt:Float = 0;
    var audioRecoveryPending:Bool = false;
    var clipCache:Map<String, SoundClipEntry>;
    // 更新快照（复用，避免每帧 list.copy() 的堆分配）。
    var updateSnapshot:Array<FlxSound> = [];
    var stopSnapshot:Array<FlxSound> = [];
    var recoverySnapshot:Array<FlxSound> = [];
    // 实例池（只保存已 destroy、待复用的 FlxSound）。
    var soundPool:Array<FlxSound> = [];
    var namedGroups:Map<String, FlxSoundGroup>;
    var destroying:Bool = false;
    // 批量轮询缓冲（复用）。
    var pollSounds:Array<FlxSound> = [];
    var pollHandles:Array<cpp.UInt64> = [];
    var pollFinished:Array<cpp.UInt8> = [];
    var pollPositions:Array<Float> = [];
    // 播放队列：等待设备可用 / 原生播放源释放后启动的请求。
    var playQueue:Array<SoundPlaybackRequest> = [];
    var processingQueue:Bool = false;

    public function new() {
        namedGroups = new Map();
        defaultMusicGroup.attach(this, 'music');
        namedGroups.set('music', defaultMusicGroup);
    }

    // ------------------------------------------------------------ 命名音量组

    /** 获取（默认缺失时创建）命名音效组；空名称返回默认音乐组。 */
    public function getGroup(name:String, ?createIfMissing:Bool = true):FlxSoundGroup {
        if (name == null || name.length == 0) return defaultMusicGroup;
        if (namedGroups == null) namedGroups = new Map();
        var group = namedGroups.get(name);
        if (group == null && createIfMissing) {
            group = new FlxSoundGroup();
            group.attach(this, name);
            namedGroups.set(name, group);
        }
        return group;
    }

    /** 创建一个命名音量组（已存在时更新其音量并返回）。 */
    public function createGroup(name:String, ?volume:Float = 1):FlxSoundGroup {
        if (name == null || name.length == 0) return null;
        final group = getGroup(name, true);
        if (group != null) group.volume = volume != null ? volume : 1;
        return group;
    }

    /** 从注册表移除命名组；`destroySounds` 为 true 时同时销毁组内声音。默认音乐组不可移除，只清空。 */
    public function removeGroup(name:String, ?destroySounds:Bool = false):Bool {
        if (name == null || name.length == 0 || namedGroups == null) return false;
        final group = namedGroups.get(name);
        if (group == null) return false;
        if (group == defaultMusicGroup) {
            if (destroySounds) {
                group.destroySounds();
            } else {
                group.clear();
            }
            return false;
        }
        namedGroups.remove(name);
        group.detach();
        if (destroySounds) {
            group.destroySounds();
        } else {
            group.clear();
        }
        return true;
    }

    @:allow(gge.framework.flixel.sound.FlxSoundGroup)
    function onGroupDestroyed(group:FlxSoundGroup):Void {
        if (group == null) return;
        if (group == defaultMusicGroup) {
            defaultMusicGroup = new FlxSoundGroup();
            defaultMusicGroup.attach(this, 'music');
            if (namedGroups != null) namedGroups.set('music', defaultMusicGroup);
            return;
        }
        if (namedGroups == null) return;
        var foundKey:String = null;
        for (key => value in namedGroups) {
            if (value == group) {
                foundKey = key;
                break;
            }
        }
        if (foundKey != null) namedGroups.remove(foundKey);
    }

    // ------------------------------------------------------------ 播放接口

    /**
     * 加载一个音频文件（WAV / OGG，不播放）。
     *
     * @param autoDestroy 播放结束后是否自动销毁
     */
    public function load(path:Dynamic, ?volume:Float = 1, ?looped:Bool = false, ?autoDestroy:Bool = false,
            ?onComplete:Void->Void):Null<FlxSound> {
        final sound = acquireSound();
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
        sound.play();
        if (!sound.hasSource && !sound.queued) {
            // 资源本身无效或队列已满：销毁这个 autoDestroy 条目，避免僵尸声音。
            sound.destroy();
            return null;
        }
        return sound;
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
        if (!sound.hasSource && !sound.queued) {
            sound.destroy();
            return null;
        }
        music = sound;
        return sound;
    }

    public function pauseMusic():Void {
        if (music != null && !music.destroyed) music.pause();
    }

    public function resumeMusic():Void {
        if (music != null && !music.destroyed) music.resume();
    }

    public function stopMusic():Void {
        if (music != null) {
            final current = music;
            music = null;
            current.stop();
            current.destroy();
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
        final snapshot = stopSnapshot;
        snapshot.resize(0);
        for (sound in list) if (sound != null) snapshot.push(sound);
        for (sound in snapshot) {
            if (sound != null && !sound.destroyed) sound.stop();
        }
        clearQueue(false);
        final _compacted = list.length;
    }

    // ------------------------------------------------------------ 更新 / 清理

    /** 由 `FlxGame.update()` 每帧推进：维护设备、推进播放队列、轮询播放结束并触发回调。 */
    public function update(elapsed:Float):Void {
        maintainAudioDevice();
        processPlayQueue();
        if (list.length == 0) return;

        // 回调可能移除声音：先快照。快照数组复用，稳态不产生分配。
        final snapshot = updateSnapshot;
        snapshot.resize(0);
        for (sound in list) snapshot.push(sound);

        pollPlaybackState(snapshot);

        for (sound in snapshot) {
            if (sound != null && !sound.destroyed) sound.update(elapsed);
        }

        // 通过 group 的 length getter 触发延迟压缩（同步重建 lookup 与空槽栈），
        // 不在外部直接改 members 数组。
        final _compacted = list.length;
    }

    /** 一次 ABI 调用轮询全部活动播放源的 finished / position。 */
    function pollPlaybackState(snapshot:Array<FlxSound>):Void {
        pollSounds.resize(0);
        pollHandles.resize(0);

        for (sound in snapshot) {
            if (sound == null) continue;
            if (!sound.shouldPollPlayback()) {
                sound.batchPolled = false;
                sound.batchFinished = false;
                sound.batchPositionMs = 0;
                continue;
            }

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

    /** 手动或定时检测音频设备；检测到丢失时更新统计并进入冷却重试。 */
    public function checkAudioDevice():Bool {
        maintainAudioDevice();
        return audioAvailable;
    }

    /**
     * 重新初始化音频设备并恢复当前活动声音。
     * 原生 WASAPI 线程本身会在设备失效时重建设备；本方法处理 Haxe 侧 `ABIAudio.initialize`
     * 失败/被关闭后的重新初始化与已有播放源的状态恢复。
     */
    public function recoverAudioDevice(force:Bool = false):Bool {
        if (audioAvailable && !ABIAudio.isAvailable()) markAudioDeviceLost();
        if (force) {
            if (audioAvailable && ABIAudio.isAvailable()) {
                // 强制重建：先关闭原生设备但保留已解码 clip 与 Haxe 播放源状态，
                // 由 ensureAudio() 重新初始化并让活动声音 / 播放队列恢复。
                ABIAudio.shutdown();
                audioAvailable = false;
                audioChecked = false;
                audioRecoveryPending = true;
                audioRetryAt = 0;
            } else {
                audioChecked = false;
                audioRetryAt = 0;
            }
        }
        if (audioAvailable) {
            if (force) {
                audioChecked = true;
                ABIAudio.setMasterVolume(muted ? 0 : _volume);
                recoverActiveSources();
                processPlayQueue();
            }
            return true;
        }
        final recovered = ensureAudio();
        if (recovered) processPlayQueue();
        return recovered;
    }

    function maintainAudioDevice():Void {
        if (audioAvailable) {
            if (!ABIAudio.isAvailable()) markAudioDeviceLost();
            return;
        }
        if (audioRecoveryPending && !audioChecked) ensureAudio();
    }

    function markAudioDeviceLost():Void {
        if (!audioAvailable) return;
        audioAvailable = false;
        audioChecked = false;
        audioRecoveryPending = true;
        audioRetryAt = Sys.time() + 1.0;
        deviceLossCount++;
    }

    function recoverActiveSources():Void {
        if (list.length == 0) return;
        final snapshot = recoverySnapshot;
        snapshot.resize(0);
        for (sound in list) if (sound != null && !sound.destroyed) snapshot.push(sound);
        for (sound in snapshot) {
            if (sound != null && !sound.destroyed) sound.recoverAfterDevice();
        }
    }

    /** 停止并销毁全部声音，关闭音频设备（`FlxGame.shutdown()` 调用）。 */
    public function destroy(?destroySounds:Bool = true):Void {
        if (!destroySounds) {
            // 保留声音句柄与解码数据；只停止播放（例如游戏暂停但稍后继续）。
            stop();
            clearQueue(false);
            return;
        }

        destroying = true;
        clearQueue(true);
        final snapshot = stopSnapshot;
        snapshot.resize(0);
        for (sound in list) if (sound != null) snapshot.push(sound);
        list.clear();

        for (sound in snapshot) {
            if (sound != null) sound.destroy();
        }

        music = null;
        soundPool.resize(0);
        playQueue.resize(0);

        // 命名组只保留默认音乐组并清空成员；自定义组解除与管家的关联。
        if (namedGroups != null) {
            for (group in namedGroups) {
                if (group != null && group != defaultMusicGroup) {
                    group.stopFade();
                    group.detach();
                    group.clear();
                }
            }
            namedGroups = new Map();
        }
        if (defaultMusicGroup != null) {
            defaultMusicGroup.stopFade();
            defaultMusicGroup.clear();
            defaultMusicGroup.attach(this, 'music');
            if (namedGroups != null) namedGroups.set('music', defaultMusicGroup);
        }

        if (clipCache != null) {
            for (entry in clipCache) {
                if (entry != null) {
                    if (entry.handle.toInt() != 0) ABIAudio.destroyClip(entry.handle);
                    entry.handle = 0;
                    entry.refs = 0;
                    entry.pins = 0;
                }
            }
            clipCache = null;
        }

        ABIAudio.shutdown();
        audioChecked = false;
        audioAvailable = false;
        audioRetryAt = 0;
        audioRecoveryPending = false;
        destroying = false;
    }

    // ------------------------------------------------------------ 内部接口

    /** 惰性初始化音频设备；无设备时返回 false（播放会安全地静默失败），1 秒后允许重试。 */
    public function ensureAudio():Bool {
        if (audioAvailable) {
            if (ABIAudio.isAvailable()) return true;
            markAudioDeviceLost();
        }

        if (!audioChecked) {
            final now = Sys.time();
            if (now >= audioRetryAt) {
                audioChecked = true;
                final initialized = ABIAudio.initialize();
                if (initialized) {
                    final wasRecovering = audioRecoveryPending;
                    audioAvailable = true;
                    audioChecked = true;
                    audioRetryAt = 0;
                    audioRecoveryPending = false;
                    deviceGeneration++;
                    ABIAudio.setMasterVolume(muted ? 0 : _volume);
                    if (wasRecovering) {
                        deviceRecoveryCount++;
                        recoverActiveSources();
                    }
                    if (!processingQueue) processPlayQueue();
                } else {
                    audioAvailable = false;
                    audioFailureCount++;
                    audioRecoveryPending = true;
                    // 设备可能在稍后可用（例如热插拔）：冷却 1 秒后再次尝试初始化。
                    audioRetryAt = now + 1.0;
                    audioChecked = false;
                }
            }
        }
        return audioAvailable;
    }

    // ------------------------------------------------------------ 实例池内部接口

    function acquireSound():FlxSound {
        if (soundPool.length > 0) {
            final sound = soundPool.pop();
            sound.prepareFromPool();
            sound.attachManager(this);
            poolReuseCount++;
            return sound;
        }
        poolCreateCount++;
        final sound = new FlxSound();
        sound.markPoolable();
        sound.attachManager(this);
        return sound;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function recycleSound(sound:FlxSound):Void {
        if (sound == null || !sound._poolable) return;
        if (destroying || poolMaxSize <= 0 || soundPool.length >= poolMaxSize) {
            if (!destroying) poolDiscardCount++;
            return;
        }
        sound.attachManager(this);
        soundPool.push(sound);
    }

    /** 清空实例池（只释放待复用对象引用，不重复 destroy）。返回移除的对象数。 */
    public function clearPool():Int {
        final count = soundPool.length;
        soundPool.resize(0);
        return count;
    }

    /** 重置实例池统计（不影响当前池内对象）。 */
    public function resetPoolStats():Void {
        poolReuseCount = 0;
        poolCreateCount = 0;
        poolDiscardCount = 0;
    }

    // ------------------------------------------------------------ 播放队列

    /**
     * 明确把一个已加载的 FlxSound 放入播放队列；由 `update()` 或 `flushQueue()` 启动。
     * 用于设备热插拔恢复、分批播放或限速启动；队列满 / 无效对象返回 false。
     */
    public function enqueue(sound:FlxSound, forceRestart:Bool = false, startTime:Float = 0,
            ?endTime:Null<Float>):Bool {
        return queuePlayback(sound, forceRestart, startTime, endTime);
    }

    /** 尝试立即处理队列中的请求；返回本次成功启动的数量。 */
    public function processPlayQueue(force:Bool = false):Int {
        if (processingQueue || playQueue == null || playQueue.length == 0) return 0;
        processingQueue = true;
        var processed = 0;

        try {
            if (force && !audioAvailable) {
                audioChecked = false;
                audioRetryAt = 0;
            }
            if (!audioAvailable && !ensureAudio()) {
                processingQueue = false;
                return 0;
            }

            var index = 0;
            while (index < playQueue.length) {
                final request = playQueue[index];
                if (request == null || request.sound == null) {
                    playQueue.splice(index, 1);
                    queueDroppedCount++;
                    continue;
                }
                final sound = request.sound;
                if (sound.destroyed || sound.length <= 0) {
                    sound._queued = false;
                    playQueue.splice(index, 1);
                    queueDroppedCount++;
                    continue;
                }

                if (sound.tryStartPlayback(request.forceRestart, request.startTime, request.endTime)) {
                    sound._queued = false;
                    playQueue.splice(index, 1);
                    processed++;
                    queueProcessedCount++;
                    continue;
                }
                // 设备刚失效或原生播放源达到上限：保留 FIFO 顺序，等待下次 update / 恢复。
                break;
            }
        } catch (error:Dynamic) {
            processingQueue = false;
            throw error;
        }

        processingQueue = false;
        return processed;
    }

    /** 立即尝试队列（必要时重置设备重试冷却）。返回启动数量。 */
    public function flushQueue():Int {
        return processPlayQueue(true);
    }

    /** 清空播放队列；`destroyQueued` 为 true 时同时销毁排队中的 FlxSound。返回移除条目数。 */
    public function clearQueue(?destroyQueued:Bool = true):Int {
        if (playQueue == null || playQueue.length == 0) return 0;
        final snapshot = playQueue.copy();
        playQueue.resize(0);
        for (request in snapshot) {
            if (request == null || request.sound == null) continue;
            final sound = request.sound;
            sound._queued = false;
            queueDroppedCount++;
            if (destroyQueued && !sound.destroyed) sound.destroy();
        }
        return snapshot.length;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function queuePlayback(sound:FlxSound, forceRestart:Bool = false, startTime:Float = 0,
            ?endTime:Null<Float>):Bool {
        if (sound == null || sound.destroyed || sound.length <= 0) {
            queueRejectedCount++;
            return false;
        }
        if (sound._manager == null) sound.attachManager(this);

        for (request in playQueue) {
            if (request != null && request.sound == sound) {
                request.forceRestart = request.forceRestart || forceRestart;
                request.startTime = Math.isFinite(startTime) && startTime > 0 ? startTime : 0;
                request.endTime = endTime != null && Math.isFinite(endTime) && endTime > 0 ? endTime : null;
                sound._queued = true;
                addSound(sound);
                return true;
            }
        }

        if (playQueue.length >= queueMaxSize) {
            queueRejectedCount++;
            return false;
        }
        playQueue.push(new SoundPlaybackRequest(sound, forceRestart, startTime, endTime));
        sound._queued = true;
        addSound(sound);
        return true;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function updateQueuedStartTime(sound:FlxSound, startTimeMs:Float):Void {
        if (sound == null || playQueue.length == 0) return;
        final safeStart = Math.isFinite(startTimeMs) && startTimeMs > 0 ? startTimeMs : 0;
        for (request in playQueue) {
            if (request != null && request.sound == sound) {
                request.startTime = safeStart;
                break;
            }
        }
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function cancelQueuedPlayback(sound:FlxSound):Bool {
        if (sound == null) return false;
        var removed = false;
        var index = 0;
        while (playQueue != null && index < playQueue.length) {
            final request = playQueue[index];
            if (request == null || request.sound == sound) {
                if (request != null) queueDroppedCount++;
                playQueue.splice(index, 1);
                removed = true;
            } else {
                index++;
            }
        }
        sound._queued = false;
        return removed;
    }

    function set_queueMaxSize(value:Int):Int {
        queueMaxSize = value < 0 ? 0 : value;
        while (playQueue != null && playQueue.length > queueMaxSize) {
            final request = playQueue.pop();
            if (request != null && request.sound != null) {
                request.sound._queued = false;
                queueDroppedCount++;
                if (!request.sound.destroyed) request.sound.destroy();
            }
        }
        return queueMaxSize;
    }

    inline function get_queuedCount():Int {
        return playQueue == null ? 0 : playQueue.length;
    }

    function set_poolMaxSize(value:Int):Int {
        poolMaxSize = value < 0 ? 0 : value;
        if (soundPool != null) {
            while (soundPool.length > poolMaxSize) {
                soundPool.pop();
                poolDiscardCount++;
            }
        }
        return poolMaxSize;
    }

    inline function get_poolSize():Int {
        return soundPool.length;
    }

    // ------------------------------------------------------------ 音频资源缓存

    @:allow(gge.framework.flixel.sound.FlxSound)
    function acquireClip(path:String, ?incrementRef:Bool = true):Null<SoundClipEntry> {
        if (path == null || path.length == 0) return null;
        if (clipCache == null) clipCache = new Map();

        final cached = clipCache.get(path);
        if (cached != null && cached.handle.toInt() != 0) {
            if (incrementRef) cached.refs++;
            return cached;
        }

        final handle = ABIAudio.loadAudio(path);
        if (handle.toInt() == 0) return null;

        final entry = new SoundClipEntry(path, handle, ABIAudio.getClipDuration(handle) * 1000);
        entry.refs = incrementRef ? 1 : 0;
        clipCache.set(path, entry);
        return entry;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function acquireEmbeddedClip(key:String, bytes:Bytes, ?incrementRef:Bool = true):Null<SoundClipEntry> {
        if (clipCache == null) clipCache = new Map();
        if (bytes == null || bytes.length == 0) return null;

        final cacheKey = embeddedCacheKey(key, bytes);
        final cached = clipCache.get(cacheKey);
        if (cached != null && cached.handle.toInt() != 0) {
            if (incrementRef) cached.refs++;
            return cached;
        }

        final handle = ABIAudio.loadAudioFromMemory(bytes.getData().address(0), bytes.length);
        if (handle.toInt() == 0) return null;

        final entry = new SoundClipEntry(cacheKey, handle, ABIAudio.getClipDuration(handle) * 1000);
        entry.refs = incrementRef ? 1 : 0;
        clipCache.set(cacheKey, entry);
        return entry;
    }

    /** 预加载并固定一条音频资源到共享缓存（不创建 FlxSound）；重复调用幂等。 */
    public function cache(path:String):Bool {
        if (path == null || path.length == 0) return false;
        final bytes = Resource.getBytes(path);
        final entry = bytes != null
            ? acquireEmbeddedClip(path, bytes, false)
            : acquireClip(path, false);
        if (entry == null) return false;
        entry.pins = 1;
        return true;
    }

    /** 解除 `cache()` 的固定；若没有活动 FlxSound 引用则立即释放解码资源。 */
    public function uncache(path:String):Bool {
        if (path == null || path.length == 0 || clipCache == null) return false;
        final entry = clipCache.get(resolveCacheKey(path));
        if (entry == null) return false;
        entry.pins = 0;
        releaseEntryIfUnused(entry);
        return true;
    }

    /** 指定资源当前是否在共享缓存中有效。 */
    public function isClipCached(path:String):Bool {
        if (path == null || path.length == 0 || clipCache == null) return false;
        final entry = clipCache.get(resolveCacheKey(path));
        return entry != null && entry.handle.toInt() != 0;
    }

    /** 指定缓存资源当前被 FlxSound 实例引用的次数（引用计数诊断）；不存在返回 0。 */
    public function getClipRefCount(path:String):Int {
        if (path == null || path.length == 0 || clipCache == null) return 0;
        final entry = clipCache.get(resolveCacheKey(path));
        return entry == null ? 0 : entry.refs;
    }

    /** 指定缓存资源被 `cache()` 固定的计数（0/1）；不存在返回 0。 */
    public function getClipPinCount(path:String):Int {
        if (path == null || path.length == 0 || clipCache == null) return 0;
        final entry = clipCache.get(resolveCacheKey(path));
        return entry == null ? 0 : entry.pins;
    }

    /** 当前共享缓存中的有效条目数量。 */
    function get_cachedClipCount():Int {
        if (clipCache == null) return 0;
        var count = 0;
        for (entry in clipCache) {
            if (entry != null && entry.handle.toInt() != 0) count++;
        }
        return count;
    }

    /** 释放缓存中未被引用且未被 `cache()` 固定的条目；活动/固定条目会保留。返回释放数量。 */
    public function clearClipCache():Int {
        if (clipCache == null) return 0;
        var removed = 0;
        final keys:Array<String> = [];
        for (key in clipCache.keys()) keys.push(key);
        for (key in keys) {
            final entry = clipCache.get(key);
            if (entry == null || entry.handle.toInt() == 0) {
                clipCache.remove(key);
                continue;
            }
            if (entry.refs <= 0 && entry.pins <= 0) {
                clipCache.remove(key);
                if (entry.handle.toInt() != 0) {
                    ABIAudio.destroyClip(entry.handle);
                    entry.handle = 0;
                }
                removed++;
            }
        }
        return removed;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function releaseClip(entry:SoundClipEntry):Void {
        if (entry == null) return;
        if (entry.refs > 0) entry.refs--;
        releaseEntryIfUnused(entry);
    }

    function releaseEntryIfUnused(entry:SoundClipEntry):Void {
        if (entry == null || entry.refs > 0 || entry.pins > 0) return;
        if (clipCache != null && clipCache.get(entry.path) == entry) clipCache.remove(entry.path);
        if (entry.handle.toInt() != 0) {
            ABIAudio.destroyClip(entry.handle);
            entry.handle = 0;
        }
    }

    static function embeddedCacheKey(key:String, bytes:Bytes):String {
        if (key != null && key.length > 0) return '\x01resource:' + key;
        var hash:Int = -2128831035; // FNV-1a offset basis (0x811C9DC5)
        for (index in 0...bytes.length) {
            hash = (hash ^ bytes.get(index)) * 16777619;
        }
        return '\x01resource:' + bytes.length + ':' + hash;
    }

    function resolveCacheKey(path:String):String {
        final bytes = Resource.getBytes(path);
        return bytes != null ? embeddedCacheKey(path, bytes) : path;
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function addSound(sound:FlxSound):Void {
        if (sound == null) return;
        if (sound._manager == null) sound.attachManager(this);
        list.add(sound);
    }

    @:allow(gge.framework.flixel.sound.FlxSound)
    function removeSound(sound:FlxSound):Void {
        if (sound == null) return;
        if (music == sound) music = null;
        cancelQueuedPlayback(sound);
        // 默认 O(1) 空槽移除；成员数组由 update() 末尾的 length 触发统一压缩。
        list.remove(sound);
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

    function get_available():Bool {
        if (audioAvailable && !ABIAudio.isAvailable()) markAudioDeviceLost();
        return audioAvailable;
    }

    function get_groupCount():Int {
        if (namedGroups == null) return 0;
        var count = 0;
        for (group in namedGroups) {
            if (group != null) count++;
        }
        return count;
    }
}

/** 已解码音频（WAV / OGG）的共享缓存项；多个 `FlxSound` 共享同一份解码数据。 */
class SoundClipEntry {
    public var path:String;
    public var handle:cpp.UInt64;
    /** 时长（毫秒），与 FlxSound.length 一致。 */
    public var duration:Float;
    /** 当前 FlxSound 实例引用数。 */
    public var refs:Int = 1;
    /** `FlxSoundManager.cache()` 的固定计数（0/1）。 */
    public var pins:Int = 0;

    public function new(path:String, handle:cpp.UInt64, duration:Float) {
        this.path = path;
        this.handle = handle;
        this.duration = duration;
    }
}

/** 播放队列条目：只保存游戏侧启动参数，原生源由 FlxSoundPlayback 负责。 */
private class SoundPlaybackRequest {
    public var sound:FlxSound;
    public var forceRestart:Bool;
    public var startTime:Float;
    public var endTime:Null<Float>;

    public function new(sound:FlxSound, forceRestart:Bool, startTime:Float, endTime:Null<Float>) {
        this.sound = sound;
        this.forceRestart = forceRestart;
        this.startTime = Math.isFinite(startTime) && startTime > 0 ? startTime : 0;
        this.endTime = endTime != null && Math.isFinite(endTime) && endTime > 0 ? endTime : null;
    }
}
