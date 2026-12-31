package gge.framework;

import gge.framework.flixel.tween.FlxEase;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.FlxState;
import gge.framework.flixel.sound.FlxSound;
import gge.framework.flixel.util.FlxPalette;
import gge.framework.flixel.tween.FlxTween;

import gge.framework.backend.Path;

import haxe.Json;
import sys.FileSystem;
import sys.io.File;

using StringTools;

private typedef PreloadJob = {
    var path:String;
    var kind:Int;
}

class IntroState extends FlxState {
    private var TEXTURE_ICON:FlxSprite = null;
    private var TEXTURE_TEXT:FlxSprite = null;
    private var SOUND_INTRO:FlxSound = null;

    /** 兼容旧调用方的静态目标；实例自身优先使用构造参数 `targetState`。 */
    public static var TARGET_NEXTSTATE:FlxState = null;
    public static var PRELOAD_FRAME_BUDGET:Float = 0.008;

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

        // 示例动画只在状态生命周期内启动一次；旧实现每帧重复 tween 导致补间堆积。
        if (!animationStarted) {
            animationStarted = true;
            if (TEXTURE_ICON != null) FlxTween.tween(TEXTURE_ICON, {alpha: 1}, 1, {ease: FlxEase.expoOut});
            if (TEXTURE_TEXT != null) FlxTween.tween(TEXTURE_TEXT, {alpha: 1}, 1, {ease: FlxEase.expoOut});
        }

        if(switching) return;

        if(!preloadStarted) {
            if(SOUND_INTRO != null && SOUND_INTRO.playing) return;
            // startPreload();
            preloadStarted = true;
            preloadDone = true;
        }

        // if(!preloadDone) stepPreload(elapsed);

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
            case 1:
                Path.cacheBitmap(job.path);
                FlxPalette.loadIndexedPng(job.path);
            case 2:
                FlxPalette.fromFile(job.path);
            default:
                Path.cacheBitmap(job.path);
        }
    }

    function buildPreloadQueue():Array<PreloadJob> {
        final queue:Array<PreloadJob> = [];
        final seen:Map<String,Bool> = new Map();

        final characterDataDir = Path.resolve('./assets/data/character');
        if(FileSystem.exists(characterDataDir) && FileSystem.isDirectory(characterDataDir)) {
            final dataFiles = FileSystem.readDirectory(characterDataDir);
            dataFiles.sort(Reflect.compare);
            for(file in dataFiles) {
                if(!file.toLowerCase().endsWith('.json')) continue;

                final content = try File.getContent('$characterDataDir/$file') catch(e:Dynamic) null;
                if(content == null) continue;
                final parsed:Dynamic = try Json.parse(content) catch(e:Dynamic) null;
                if(parsed == null) continue;

                final charName:String = parsed.Name;
                if(charName == null || charName.length == 0) continue;

                final usedFrames:Map<String,Bool> = new Map();
                final animations:Array<Dynamic> = parsed.Animation;
                if(animations != null) {
                    for(anim in animations) {
                        if(anim == null) continue;
                        final frames:Array<Dynamic> = anim.ContainedFrame;
                        if(frames == null) continue;
                        for(frame in frames) {
                            if(frame != null && frame.Graphic != null) usedFrames.set(frame.Graphic, true);
                        }
                    }
                }

                final imageDir = Path.resolve('./assets/image/character/$charName');
                if(usedFrames.keys().hasNext() && FileSystem.exists(imageDir) && FileSystem.isDirectory(imageDir)) {
                    for(spr in FileSystem.readDirectory(imageDir)) {
                        if(FileSystem.isDirectory('$imageDir/$spr')) continue;
                        final dotIndex:Int = spr.lastIndexOf('.');
                        final frameName:String = (dotIndex > 0 ? spr.substr(0, dotIndex) : spr).trim();
                        if(!usedFrames.exists(frameName)) continue;
                        addPreloadFile(queue, seen, '$imageDir/$spr', 1);
                    }
                }

                final paletteDir = Path.resolve('./assets/image/character/$charName/palette');
                if(FileSystem.exists(paletteDir) && FileSystem.isDirectory(paletteDir)) {
                    final paletteFiles = FileSystem.readDirectory(paletteDir);
                    paletteFiles.sort(Reflect.compare);
                    for(palName in paletteFiles) {
                        if(!palName.toLowerCase().endsWith('.pal')) continue;
                        addPreloadFile(queue, seen, '$paletteDir/$palName', 2);
                    }
                }
            }
        }

        final imageRoot = Path.resolve('./assets/image');
        final selectDir = '$imageRoot/select/character';
        addPreloadDirectory(queue, seen, selectDir, false);
        for(sub in ['01b_name', '05a_selcha', '08b_circle', '09b_character']) {
            addPreloadDirectory(queue, seen, '$selectDir/$sub', false);
        }

        for(sub in ['guide', 'screen', 'loading', 'opening', 'title']) {
            addPreloadDirectory(queue, seen, '$imageRoot/$sub', true);
        }

        return queue;
    }

    static function addPreloadFile(queue:Array<PreloadJob>, seen:Map<String,Bool>, path:String, kind:Int):Void {
        if(path == null) return;
        final key = haxe.io.Path.normalize(path);
        if(seen.exists(key)) return;
        seen.set(key, true);
        queue.push({ path: path, kind: kind });
    }

    /** 递归 / 非递归收集目录中的 PNG 图片。 */
    static function addPreloadDirectory(queue:Array<PreloadJob>, seen:Map<String,Bool>, dir:String, recursive:Bool):Void {
        if(!FileSystem.exists(dir) || !FileSystem.isDirectory(dir)) return;

        final names = FileSystem.readDirectory(dir);
        names.sort(Reflect.compare);
        for(name in names) {
            final fullPath = '$dir/$name';
            if(FileSystem.isDirectory(fullPath)) {
                if(recursive) addPreloadDirectory(queue, seen, fullPath, true);
                continue;
            }
            if(!name.toLowerCase().endsWith('.png')) continue;
            addPreloadFile(queue, seen, fullPath, 0);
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