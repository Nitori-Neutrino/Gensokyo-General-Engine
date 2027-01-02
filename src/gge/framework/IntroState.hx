package gge.framework;

import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.FlxState;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.tween.FlxTween;

import gge.framework.backend.Path;

import sys.FileSystem;

using StringTools;

private enum PreloadKind {
    Image;
    Sound;
}

private typedef PreloadJob = {
    var path:String;
    var kind:PreloadKind;
}

class IntroState extends FlxState {
    private var TEXTURE_ICON:FlxSprite = null;
    private var TEXTURE_TEXT:FlxSprite = null;
    private var SOUND_INTRO:FlxSound = null;

    /** 兼容旧调用方的静态目标；实例自身优先使用构造参数 `targetState`。 */
    public static var TARGET_NEXTSTATE:FlxState = null;
    public static var PRELOAD_FRAME_BUDGET:Float = 0.008;

    /** 通用资源预加载支持的扩展名。 */
    static final PRELOAD_IMAGE_EXTENSIONS:Array<String> = ['.png'];
    static final PRELOAD_SOUND_EXTENSIONS:Array<String> = ['.wav', '.ogg'];
    /** 跳过逐帧角色原图目录（约 8k 张 / 268MB），角色帧仍由 Select/FrameAnimation 按需加载。 */
    static final PRELOAD_EXCLUDED_IMAGE_DIRS:Array<String> = ['./assets/image/character'];

    /** 本次示例状态切换的目标（不依赖全局静态字段）。 */
    public var targetState:FlxState = null;
    var isShowed:Bool = false;
    var animationStarted:Bool = false;

    var preloadQueue:Array<PreloadJob> = null;
    var preloadIndex:Int = 0;
    var preloadStarted:Bool = false;
    var preloadDone:Bool = false;
    var switching:Bool = false;

    public function new(target:FlxState) {
        super();
        targetState = target;
        // 保留旧静态入口兼容；实例切换优先使用 targetState，不会误切到其它实例的目标。
        TARGET_NEXTSTATE = target;

        TEXTURE_ICON = new FlxSprite(30,400,Path.loadBitmap("COM_ICON",true));
        TEXTURE_TEXT = new FlxSprite(225,420,Path.loadBitmap("COM_TEXT",true));

        TEXTURE_ICON.origin.set();
        TEXTURE_TEXT.origin.set();

        SOUND_INTRO = Path.loadSound("INTRO_SND",true);

        TEXTURE_ICON.scale.set(0.4,0.4);
        TEXTURE_TEXT.scale.set(1.75,1.75);
    }

    override function create():Void {
        super.create();

        preloadQueue = null;
        preloadIndex = 0;
        preloadStarted = false;
        preloadDone = false;
        switching = false;
        animationStarted = false;

        if(SOUND_INTRO != null) SOUND_INTRO.play();
        if(TEXTURE_ICON != null) add(TEXTURE_ICON);
        if(TEXTURE_TEXT != null) add(TEXTURE_TEXT);

        if(TEXTURE_ICON != null) TEXTURE_ICON.alpha = 0;
        if(TEXTURE_TEXT != null) TEXTURE_TEXT.alpha = 0;
    }

    override function update(elapsed:Float) {
        super.update(elapsed);
        if(TEXTURE_ICON != null) if(TEXTURE_ICON.alpha < 1) TEXTURE_ICON.alpha += .025;
        if(TEXTURE_TEXT != null) if(TEXTURE_TEXT.alpha < 1) TEXTURE_TEXT.alpha += .025;

        if(switching) return;

        if(!preloadStarted) {
            if(SOUND_INTRO != null && SOUND_INTRO.playing) return;
            startPreload();
        }

        if(!preloadDone) stepPreload(elapsed);

        if(preloadDone) {
            switching = true;
            final next = targetState != null ? targetState : TARGET_NEXTSTATE;
            targetState = null;
            if (TARGET_NEXTSTATE == next) TARGET_NEXTSTATE = null;
            if(next != null && !next.destroyed) FlxG.switchState(next);
        }
    }

    function startPreload():Void {
        preloadStarted = true;
        preloadQueue = buildPreloadQueue();
        preloadIndex = 0;
        preloadDone = preloadQueue.length == 0;
    }

    function stepPreload(elapsed:Float):Void {
        if (preloadQueue == null) return;
        final configuredBudget = Math.isFinite(PRELOAD_FRAME_BUDGET) && PRELOAD_FRAME_BUDGET > 0 ? PRELOAD_FRAME_BUDGET : 0;
        final budget = configuredBudget > 0 && elapsed > 0 ? Math.min(configuredBudget,elapsed*.5):configuredBudget;
        final startedAt = budget > 0 ? Sys.time() : 0;
        var processed = 0;

        while(preloadIndex < preloadQueue.length) {
            final job = preloadQueue[preloadIndex];
            preloadIndex++;
            try {
                runPreloadJob(job);
            } catch(e:Dynamic) {
                Sys.println('[WARN] Preload failed: ${job.path} -> $e');
            }
            processed++;
            if(budget <= 0) continue;
            if(processed >= 1 && Sys.time() - startedAt >= budget) break;
        }

        if(preloadIndex >= preloadQueue.length) preloadDone = true;
    }

    function runPreloadJob(job:PreloadJob):Void {
        switch(job.kind) {
            case Sound:
                // FlxSoundManager 以 Path.resolve 后的实际路径作为共享解码缓存键（与 Path.loadSound 一致）。
                final resolved = Path.resolve(job.path);
                if(FlxG.sound == null || !FlxG.sound.cache(resolved)) {
                    Sys.println('[WARN] Preload sound failed: ${job.path}');
                }
            case Image:
                Path.cacheBitmap(job.path);
        }
    }

    /** 通用资源预加载：递归收集 assets/image 下的 PNG 与 assets/sound 下的音效（不再解析角色数据/调色板）。 */
    function buildPreloadQueue():Array<PreloadJob> {
        final queue:Array<PreloadJob> = [];
        final seen:Map<String,Bool> = new Map();

        addPreloadDirectory(queue, seen, './assets/image', Image, PRELOAD_IMAGE_EXTENSIONS, PRELOAD_EXCLUDED_IMAGE_DIRS);
        addPreloadDirectory(queue, seen, './assets/sound', Sound, PRELOAD_SOUND_EXTENSIONS);

        return queue;
    }

    static function addPreloadFile(queue:Array<PreloadJob>, seen:Map<String,Bool>, path:String, kind:PreloadKind):Void {
        if(path == null) return;
        final key = haxe.io.Path.normalize(path);
        if(seen.exists(key)) return;
        seen.set(key, true);
        queue.push({ path: path, kind: kind });
    }

    /**
     * 递归收集目录中指定扩展名的文件。
     * `dir` 使用逻辑路径（如 ./assets/image），使队列路径与运行时 Path.loadBitmap / loadSound 的缓存键一致；
     * 实际目录枚举通过 Path.resolve 兼容 cwd → exe 目录回退。
     */
    static function addPreloadDirectory(queue:Array<PreloadJob>, seen:Map<String,Bool>, dir:String, kind:PreloadKind,
            extensions:Array<String>, ?excludedDirs:Array<String>):Void {
        final logicalDir = haxe.io.Path.normalize(dir);
        if(excludedDirs != null) {
            for(excluded in excludedDirs) {
                if(logicalDir == haxe.io.Path.normalize(excluded)) return;
            }
        }

        final resolvedDir = Path.resolve(dir);
        if(!FileSystem.exists(resolvedDir) || !FileSystem.isDirectory(resolvedDir)) return;

        final names = FileSystem.readDirectory(resolvedDir);
        names.sort(Reflect.compare);
        for(name in names) {
            final resolvedPath = '$resolvedDir/$name';
            final logicalPath = '$dir/$name';
            if(FileSystem.isDirectory(resolvedPath)) {
                addPreloadDirectory(queue, seen, logicalPath, kind, extensions, excludedDirs);
                continue;
            }
            final lowerName = name.toLowerCase();
            var matched = false;
            for(ext in extensions) {
                if(lowerName.endsWith(ext)) {
                    matched = true;
                    break;
                }
            }
            if(!matched) continue;
            addPreloadFile(queue, seen, logicalPath, kind);
        }
    }

    override function destroy() {
        preloadQueue = null;
        final target = targetState;
        targetState = null;
        if (TARGET_NEXTSTATE == target) TARGET_NEXTSTATE = null;

        if(SOUND_INTRO != null) {
            SOUND_INTRO.stop();
            SOUND_INTRO.destroy();
            SOUND_INTRO = null;
        }

        if(TEXTURE_ICON != null) {
            TEXTURE_ICON.destroy();
            TEXTURE_ICON = null;
        }
        if(TEXTURE_TEXT != null) {
            TEXTURE_TEXT.destroy();
            TEXTURE_TEXT = null;
        }

        super.destroy();
    }
}