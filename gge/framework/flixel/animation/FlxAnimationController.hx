package gge.framework.flixel.animation;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.animation.FlxAnimationSignal;
import gge.framework.flixel.math.FlxPoint;

/**
 * 精灵动画控制器（对应 HaxeFlixel 的 `FlxAnimationController`）。
 *
 * 用法与 HaxeFlixel 一致：
 *
 * ```haxe
 * player.loadGraphic(sheet, true, 16, 16);     // 生成 16x16 网格帧
 * player.animation.add('idle', [0, 1], 6);
 * player.animation.add('run', [2, 3, 4, 5], 12);
 * player.animation.play('run');
 * ```
 *
 * 控制器只负责推进帧计时并写 `sprite.frameIndex`，实际纹理区域由
 * `FlxSprite.frames` + 原生 `Sprite.setFrame` 完成。
 */
class FlxAnimationController {
    /** 当前动画（可能为 null）。赋值会自动开始播放。 */
    public var curAnim(get, set):FlxAnimation;

    /** 当前帧在 `FlxSprite.frames` 里的下标；可直接赋值切换帧。 */
    public var frameIndex(get, set):Int;

    /** 当前帧的名字（图集帧才有意义）。 */
    public var frameName(get, set):String;

    /** 当前动画名；赋值等价于 `play()`。 */
    public var name(get, set):String;

    /** 暂停 / 恢复当前动画。 */
    public var paused(get, set):Bool;

    /** 当前动画是否已播放完毕（无动画时为 true）。 */
    public var finished(get, set):Bool;

    /** 精灵的帧总数。 */
    public var numFrames(get, never):Int;

    /** 每换一帧调用一次：`(动画名, 动画内帧序号, 图集帧下标)`。 */
    public var callback:String->Int->Int->Void;

    /** 非循环动画播放完毕时调用：`(动画名)`。 */
    public var finishCallback:String->Void;

    /** 循环动画回到起点时调用：`(动画名)`。 */
    public var loopCallback:String->Void;

    /** 控制器整体播放速度。 */
    public var timeScale:Float = 1.0;

    // ------------------------------------------------ flxanimate（Atlas）兼容

    /** 非循环动画播放结束时的信号（flxanimate 的 `anim.onComplete`）。 */
    public var onComplete:FlxAnimationSignal = new FlxAnimationSignal();

    /** 当前动画的帧数（无动画时为 0）。 */
    public var length(get, never):Int;

    /** 当前动画是否正在播放（未暂停且未结束）。 */
    public var isPlaying(get, never):Bool;

    /** 动画内部帧号；flxanimate 用它做逐帧步进与"跳到末帧"。 */
    public var curFrame(get, set):Int;

    /** 动画名 -> 动画；Psych 用 `@:privateAccess ... animsMap.remove(name)` 删动画。 */
    public var animsMap(get, never):Map<String, FlxAnimation>;

    /** flxanimate 的"当前实例"；Psych 读 `curInstance.symbol.name` / `.transformationPoint`。 */
    public var curInstance:Dynamic = null;

    /** 当前符号（Psych 用它与 `curInstance` 一起判空）。 */
    public var curSymbol:Dynamic = null;

    /** 舞台实例（Psych 的 `destroy()` 会尝试销毁它）。 */
    public var stageInstance:Dynamic = null;

    /** Animation.json 的元数据（Psych 的 `destroy()` 会调 `metadata.destroy()`）。 */
    public var metadata:Dynamic = null;

    /** 符号表（Psych 的 `destroy()` 会把它置 null）。 */
    public var symbolDictionary:Dynamic = null;

    @:allow(gge.framework.flixel.animation)
    var _sprite:FlxSprite;

    @:allow(gge.framework.flixel.animation)
    var _curAnim:FlxAnimation;

    /** 预旋转动画（G2E 未实现，保持 null 以兼容 Psych 的分支判断）。 */
    @:allow(gge.framework.flixel.animation)
    var _prerotated:Dynamic = null;

    var _animations:Map<String, FlxAnimation> = new Map();
    var _paused:Bool = false;

    /** 动画名 -> 符号名（flxanimate 用来同步 `curInstance.symbol`）。 */
    var _animSymbols:Map<String, String> = new Map();

    /** 符号名 -> 符号数据（`_loadAtlas` 填，`syncSymbol` 查）。 */
    var _symbols:Map<String, FlxAnimateSymbol> = new Map();

    public function new(sprite:FlxSprite) {
        _sprite = sprite;
    }

    public function update(elapsed:Float):Void {
        if (_curAnim != null) {
            _curAnim.update(elapsed * (timeScale * FlxG.animationTimeScale));
        } else if (_prerotated != null) {
            _prerotated.angle = _sprite.angle;
        }
    }

    // ------------------------------------------------------------ 注册

    /**
     * 添加 / 覆盖动画。
     *
     * @param name 动画名
     * @param frames 帧下标数组（指向 `sprite.frames`），越界项会被丢弃
     */
    public function add(name:String, frames:Array<Int>, frameRate:Float = 30, looped:Bool = true, flipX:Bool = false,
            flipY:Bool = false):FlxAnimation {
        if (name == null || frames == null) return null;

        final limit = numFrames;
        var valid:Array<Int> = frames;
        for (index in 0...frames.length) {
            final frame = frames[index];
            if (frame < 0 || frame >= limit) {
                valid = frames.copy();
                var cursor = valid.length;
                while (cursor-- > 0) {
                    final candidate = valid[cursor];
                    if (candidate < 0 || candidate >= limit) valid.splice(cursor, 1);
                }
                break;
            }
        }

        if (valid.length == 0) return null;

        final anim = new FlxAnimation(this, name, valid, frameRate, looped, flipX, flipY);
        _animations.set(name, anim);
        return anim;
    }

    /** 按图集帧名添加动画。 */
    public function addByNames(name:String, frameNames:Array<String>, frameRate:Float = 30, looped:Bool = true, flipX:Bool = false,
            flipY:Bool = false):FlxAnimation {
        if (frameNames == null) return null;

        final indices:Array<Int> = [];
        final collection = _sprite == null ? null : _sprite.frames;
        if (collection == null) return null;

        for (frameName in frameNames) {
            final index = collection.getIndexByName(frameName);
            if (index >= 0) indices.push(index);
        }
        return add(name, indices, frameRate, looped, flipX, flipY);
    }

    /**
     * 按"前缀 + 数字下标 + 后缀"组合出的帧名添加动画。
     * 前导零会被忽略（`5` 能匹配 `"5"` 与 `"005"`）。
     */
    public function addByIndices(name:String, prefix:String, indices:Array<Int>, postfix:String, frameRate:Float = 30,
            looped:Bool = true, flipX:Bool = false, flipY:Bool = false):FlxAnimation {
        if (indices == null) return null;

        final found:Array<Int> = [];
        for (index in indices) {
            final frameIndex = findSpriteFrame(prefix, index, postfix);
            if (frameIndex != -1) found.push(frameIndex);
        }
        return add(name, found, frameRate, looped, flipX, flipY);
    }

    /** 用字符串下标（如 `["01", "02"]`）添加动画。 */
    public function addByStringIndices(name:String, prefix:String, indices:Array<String>, postfix:String, frameRate:Float = 30,
            looped:Bool = true, flipX:Bool = false, flipY:Bool = false):FlxAnimation {
        if (indices == null) return null;

        final found:Array<Int> = [];
        final collection = _sprite == null ? null : _sprite.frames;
        if (collection == null) return null;

        for (index in indices) {
            final frameIndex = collection.getIndexByName(prefix + index + postfix);
            if (frameIndex >= 0) found.push(frameIndex);
        }
        return add(name, found, frameRate, looped, flipX, flipY);
    }

    /** 用帧名前缀添加动画（帧会先做自然排序）。 */
    public function addByPrefix(name:String, prefix:String, frameRate:Float = 30, looped:Bool = true, flipX:Bool = false,
            flipY:Bool = false):FlxAnimation {
        final animFrames:Array<FlxFrame> = [];
        findByPrefix(animFrames, prefix);
        if (animFrames.length == 0) return null;

        final indices:Array<Int> = [];
        for (frame in animFrames) indices.push(frame.index);
        return add(name, indices, frameRate, looped, flipX, flipY);
    }

    public function remove(name:String):Void {
        final anim = _animations.get(name);
        if (anim == null) return;
        _animations.remove(name);
        if (_curAnim == anim) _curAnim = null;
        anim.destroy();
    }

    public function rename(oldName:String, newName:String):Void {
        final anim = _animations.get(oldName);
        if (anim == null) return;
        _animations.remove(oldName);
        anim.name = newName;
        _animations.set(newName, anim);
    }

    public function exists(name:String):Bool {
        return name != null && _animations.exists(name);
    }

    /** `exists` 的别名。 */
    public function has(name:String):Bool {
        return exists(name);
    }

    public function getByName(name:String):FlxAnimation {
        return name == null ? null : _animations.get(name);
    }

    /** `getByName` 的别名。 */
    public function get(name:String):FlxAnimation {
        return getByName(name);
    }

    public function getAnimationList():Array<FlxAnimation> {
        final list:Array<FlxAnimation> = [];
        for (anim in _animations) list.push(anim);
        return list;
    }

    public function getNameList():Array<String> {
        final list:Array<String> = [];
        for (key in _animations.keys()) list.push(key);
        return list;
    }

    /** 复制另一个控制器的全部动画（先清空自己）。 */
    public function copyFrom(controller:FlxAnimationController):FlxAnimationController {
        if (controller == null) return this;

        destroyAnimations();
        for (anim in controller._animations) {
            final copy = anim.clone(this);
            _animations.set(copy.name, copy);
        }
        for (animName in controller._animSymbols.keys()) {
            _animSymbols.set(animName, controller._animSymbols.get(animName));
        }

        final current = controller.name;
        if (current != null) {
            play(current, true, controller.curAnim == null ? false : controller.curAnim.reversed, controller.curFrame);
        }
        return this;
    }

    // ------------------------------------------------------------ 播放控制

    /**
     * 播放动画。
     *
     * @param name 动画名；省略 / 传 null 表示**恢复**当前动画（flxanimate 的
     *             `anim.play()` 就是这个语义），没有当前动画时什么都不做
     * @param force true 时即使正在播放同一动画也从头开始
     * @param reversed true 时倒序播放
     * @param frame 起始位置（倒序时从末尾数）
     */
    public function play(?name:String, force:Bool = false, reversed:Bool = false, frame:Int = 0):Void {
        if (name == null) {
            resume();
            return;
        }

        final anim = _animations.get(name);
        if (anim == null) return;

        if (_curAnim != null && _curAnim != anim) _curAnim.stop();

        _curAnim = anim;
        anim.play(force, reversed, frame);
        if (_sprite != null) {
            _sprite.flipX = anim.flipX;
            _sprite.flipY = anim.flipY;
        }
        syncSymbol(name);
    }

    /** 把 `curInstance.symbol` 切到某个动画对应的符号（flxanimate 的 `curSymbol`）。 */
    function syncSymbol(animName:String):Void {
        if (curInstance == null) curInstance = new FlxAnimateInstance(new FlxAnimateSymbol(''));

        final symbolName = animName == null ? null : _animSymbols.get(animName);
        final instance:FlxAnimateInstance = curInstance;
        if (symbolName != null) {
            instance.symbol.name = symbolName;
            final symbol = _symbols.get(symbolName);
            if (symbol != null) {
                instance.symbol.transformationPoint.set(symbol.transformationPoint.x, symbol.transformationPoint.y);
            }
        }
        curSymbol = instance.symbol;
    }

    /** 停止当前动画并回到初始帧。 */
    public function reset():Void {
        if (_curAnim != null) _curAnim.reset();
    }

    /** 停止当前动画并跳到末帧。 */
    public function finish():Void {
        if (_curAnim != null) _curAnim.finish();
    }

    /** 停止当前动画（保留注册的动画）。 */
    public function stop():Void {
        if (_curAnim != null) _curAnim.stop();
        _curAnim = null;
    }

    public function pause():Void {
        _paused = true;
        if (_curAnim != null) _curAnim.pause();
    }

    public function resume():Void {
        _paused = false;
        if (_curAnim != null) _curAnim.resume();
    }

    /** 反转当前动画的播放方向。 */
    public function reverse():Void {
        if (_curAnim != null) _curAnim.reverse();
    }

    /** 随机切到一个帧（同时停止动画）。 */
    public function randomFrame():Void {
        if (_curAnim != null) {
            _curAnim.stop();
            _curAnim = null;
        }
        if (numFrames > 0) frameIndex = Std.random(numFrames);
    }

    public function clearAnimations():Void {
        for (anim in _animations) {
            if (anim != null) anim.destroy();
        }
        _animations = new Map();
        _curAnim = null;
    }

    public function destroyAnimations():Void {
        clearAnimations();
        _prerotated = null;
    }

    public function destroy():Void {
        destroyAnimations();
        _animations = null;
        onComplete.removeAll();
        callback = null;
        finishCallback = null;
        loopCallback = null;
        _sprite = null;
    }

    // ------------------------------------------------------------ flxanimate / Atlas

    /**
     * flxanimate 的 `_loadAtlas`：记录 Animation.json 的元数据和符号表。
     *
     * G2E 按帧名前缀匹配符号（spritemap 的帧名形如 `"SYMBOL 0001"`），所以这里
     * 只保存元数据并把 `curInstance` / `curSymbol` 初始化成非 null——Psych 的
     * `atlas.anim.curInstance != null` 判空才能通过。
     */
    public function _loadAtlas(data:Dynamic):Void {
        metadata = new FlxAnimateMetadata(data);

        final dictionary = new Map<String, FlxAnimateSymbol>();
        _symbols = dictionary;
        symbolDictionary = dictionary;

        final atlas:Dynamic = data == null ? null : Reflect.field(data, 'ATLAS');
        final sprites:Dynamic = atlas == null ? null : Reflect.field(atlas, 'SPRITES');
        if (sprites != null) {
            final list:Array<Dynamic> = cast sprites;
            for (entry in list) {
                final sprite:Dynamic = entry == null ? null : Reflect.field(entry, 'SPRITE');
                if (sprite == null) continue;

                final spriteName:String = Std.string(Reflect.field(sprite, 'name'));
                if (spriteName == null || spriteName == '') continue;

                final symbol = new FlxAnimateSymbol(spriteName);
                final frameX = reflectFloat(sprite, 'x');
                final frameY = reflectFloat(sprite, 'y');
                symbol.transformationPoint.set(frameX + reflectFloat(sprite, 'w') * 0.5, frameY + reflectFloat(sprite, 'h') * 0.5);
                dictionary.set(symbolBaseName(spriteName), symbol);
            }
        }

        curInstance = new FlxAnimateInstance(new FlxAnimateSymbol(''));
        curSymbol = curInstance.symbol;
        stageInstance = new FlxAnimateInstance(new FlxAnimateSymbol(''));
    }

    /**
     * 符号名对应的图集帧下标（指向 `sprite.frames`，按 spritemap 里的顺序）。
     *
     * 帧名形如 `"SYMBOL 0001"`：前缀必须完全等于 `symbol`，且剩下的部分是一个
     * 数字，避免 `"Can"` 误匹配到 `"Can with Labels 0001"`。
     */
    public function getSymbolFrameIndices(symbol:String):Array<Int> {
        final result:Array<Int> = [];
        final collection = _sprite == null ? null : _sprite.frames;
        if (collection == null || symbol == null || symbol == '') return result;

        final frames = collection.frames;
        for (index in 0...frames.length) {
            final frame = frames[index];
            final frameName = frame == null ? null : frame.name;
            if (frameName == null || frameName.length < symbol.length) continue;
            if (frameName.substr(0, symbol.length) != symbol) continue;

            final rest = StringTools.trim(frameName.substr(symbol.length));
            if (rest.length > 0 && Std.parseInt(rest) == null) continue;
            result.push(index);
        }
        return result;
    }

    /** flxanimate：按符号名添加整段动画。 */
    public function addBySymbol(name:String, symbol:String, frameRate:Dynamic = 24, looped:Bool = true):FlxAnimation {
        final anim = add(name, getSymbolFrameIndices(symbol), resolveFrameRate(frameRate), looped);
        if (anim != null) _animSymbols.set(name, symbol);
        return anim;
    }

    /**
     * flxanimate：按符号内的帧下标添加动画。
     *
     * `frameRate` 声明成 `Dynamic` 是因为 Psych 有一处把 `looped` 的 `Bool`
     * 误传给了这一位（`addBySymbolIndices(..., false)`），`Bool` 会回退到 24fps。
     */
    public function addBySymbolIndices(name:String, symbol:String, indices:Array<Int>, frameRate:Dynamic = 24,
            looped:Bool = true):FlxAnimation {
        final symbolFrames = getSymbolFrameIndices(symbol);
        final chosen:Array<Int> = [];
        if (indices != null) {
            for (index in indices) {
                if (index >= 0 && index < symbolFrames.length) chosen.push(symbolFrames[index]);
            }
        }
        final anim = add(name, chosen, resolveFrameRate(frameRate), looped);
        if (anim != null) _animSymbols.set(name, symbol);
        return anim;
    }

    /** HaxeFlixel 风格暂停别名。 */
    public var animationPaused(get, set):Bool;

    /** 当前动画播放进度（0 到 1），无动画时为 0。 */
    public var progress(get, never):Float;

    inline function get_animationPaused():Bool {
        return get_paused();
    }

    function set_animationPaused(value:Bool):Bool {
        set_paused(value);
        return value;
    }

    inline function get_progress():Float {
        return _curAnim == null ? 0 : _curAnim.progress;
    }

    inline function get_length():Int {
        return _curAnim == null ? 0 : _curAnim.numFrames;
    }

    inline function get_isPlaying():Bool {
        return _curAnim != null && !_curAnim.paused && !_curAnim.finished;
    }

    inline function get_curFrame():Int {
        return _curAnim == null ? 0 : _curAnim.curFrame;
    }

    function set_curFrame(value:Int):Int {
        if (_curAnim == null) return value;
        _curAnim.curFrame = value;
        return _curAnim.curFrame;
    }

    inline function get_animsMap():Map<String, FlxAnimation> {
        return _animations;
    }

    /** `Bool` / `null` 都回退到 `fallback`，其余按数字处理（`0` 表示不动）。 */
    static function resolveFrameRate(value:Dynamic, fallback:Float = 24):Float {
        if (value == null || Std.isOfType(value, Bool)) return fallback;
        final parsed = Std.parseFloat(Std.string(value));
        return Math.isFinite(parsed) && parsed > 0 ? parsed : 0;
    }

    static function reflectFloat(target:Dynamic, field:String):Float {
        final value:Dynamic = Reflect.field(target, field);
        if (value == null) return 0;
        final parsed = Std.parseFloat(Std.string(value));
        return Math.isFinite(parsed) ? parsed : 0;
    }

    /** 去掉帧名尾部的序号：`"TANK TALK 1 P1 0001"` -> `"TANK TALK 1 P1"`。 */
    static function symbolBaseName(frameName:String):String {
        var end = frameName.length;
        while (end > 0) {
            final code = frameName.charCodeAt(end - 1);
            if ((code >= '0'.code && code <= '9'.code) || code == ' '.code) end--;
            else break;
        }
        return end > 0 ? frameName.substr(0, end) : frameName;
    }

    // ------------------------------------------------------------ 内部

    /** 单帧时长（秒），来自图集 JSON 的 `duration`；没有时为 0。 */
    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function getFrameDuration(index:Int):Float {
        final collection = _sprite == null ? null : _sprite.frames;
        if (collection == null || index < 0 || index >= collection.numFrames) return 0;
        final frame = collection.frames[index];
        return frame == null ? 0 : frame.duration;
    }

    function fireCallback():Void {
        if (callback == null) return;
        final anim = _curAnim;
        callback(anim == null ? null : anim.name, anim == null ? frameIndex : anim.curFrame, frameIndex);
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function fireFinishCallback(?name:String):Void {
        if (finishCallback != null) finishCallback(name);
        onComplete.dispatch();
    }

    @:allow(gge.framework.flixel.animation.FlxAnimation)
    function fireLoopCallback(?name:String):Void {
        if (loopCallback != null) loopCallback(name);
    }

    /** 把所有名字以 `prefix` 开头的帧追加到 `animFrames`。 */
    function findByPrefix(animFrames:Array<FlxFrame>, prefix:String, logError:Bool = true):Void {
        final collection = _sprite == null ? null : _sprite.frames;
        if (collection == null || prefix == null) return;

        for (frame in collection.frames) {
            final name = frame == null ? null : frame.name;
            if (name != null && name.length >= prefix.length && name.substr(0, prefix.length) == prefix) {
                animFrames.push(frame);
            }
        }
    }

    /**
     * 找到"前缀 + 数字 + 后缀"命名的帧；先按原样匹配，再容忍前导零。
     */
    function findSpriteFrame(prefix:String, index:Int, postfix:String):Int {
        final collection = _sprite == null ? null : _sprite.frames;
        if (collection == null) return -1;

        final safePrefix = prefix == null ? '' : prefix;
        final safePostfix = postfix == null ? '' : postfix;
        final frames = collection.frames;

        for (i in 0...frames.length) {
            final name = frames[i] == null ? null : frames[i].name;
            if (name == null) continue;
            if (name.length < safePrefix.length + safePostfix.length) continue;
            if (name.substr(0, safePrefix.length) != safePrefix) continue;
            if (name.substr(name.length - safePostfix.length) != safePostfix) continue;

            final middle = name.substring(safePrefix.length, name.length - safePostfix.length);
            final parsed = Std.parseInt(middle);
            if (parsed == index) return i;
        }

        return -1;
    }

    inline function get_curAnim():FlxAnimation {
        return _curAnim;
    }

    function set_curAnim(anim:FlxAnimation):FlxAnimation {
        if (anim != _curAnim) {
            if (_curAnim != null) _curAnim.stop();
            if (anim != null) anim.play();
        }
        return _curAnim = anim;
    }

    inline function get_frameIndex():Int {
        return _sprite == null ? 0 : _sprite.frameIndex;
    }

    function set_frameIndex(value:Int):Int {
        if (_sprite == null) return value;
        _sprite.frameIndex = value;
        fireCallback();
        return _sprite.frameIndex;
    }

    inline function get_frameName():String {
        if (_sprite == null) return null;
        final frame = _sprite.frame;
        return frame == null ? null : frame.name;
    }

    function set_frameName(value:String):String {
        final collection = _sprite == null ? null : _sprite.frames;
        if (collection == null || value == null) return value;

        final index = collection.getIndexByName(value);
        if (index < 0) return value;

        if (_curAnim != null) {
            _curAnim.stop();
            _curAnim = null;
        }
        frameIndex = index;
        return value;
    }

    inline function get_name():String {
        return _curAnim == null ? null : _curAnim.name;
    }

    function set_name(value:String):String {
        play(value);
        return value;
    }

    function get_paused():Bool {
        return _curAnim == null ? _paused : _curAnim.paused;
    }

    function set_paused(value:Bool):Bool {
        _paused = value;
        if (_curAnim != null) _curAnim.paused = value;
        return value;
    }

    function get_finished():Bool {
        return _curAnim == null || _curAnim.finished;
    }

    function set_finished(value:Bool):Bool {
        if (value && _curAnim != null) _curAnim.finish();
        return value;
    }

    inline function get_numFrames():Int {
        return _sprite == null ? 0 : _sprite.numFrames;
    }

    public function getFrameIndex(frame:FlxFrame):Int {
        if (frame == null || _sprite == null || _sprite.frames == null) return -1;
        return _sprite.frames.getFrameIndex(frame);
    }

    public function toString():String {
        return 'FlxAnimationController(${getNameList().length} animations)';
    }
}

/**
 * flxanimate 的符号元数据（一个 spritemap 里的"元件"）。
 *
 * G2E 不做真正的符号时间轴求解，只保留 Psych 会读的字段：
 * `name` 与 `transformationPoint`（后者在 `PsychFlxAnimate` 里被写进 `sprite.origin`）。
 */
class FlxAnimateSymbol {
    public var name:String;
    public var transformationPoint:FlxPoint;
    public var destroyed:Bool = false;

    public function new(name:String = '') {
        this.name = name;
        transformationPoint = new FlxPoint();
    }

    public function destroy():Void {
        destroyed = true;
    }

    public function toString():String {
        return 'FlxAnimateSymbol($name)';
    }
}

/** flxanimate 的"符号实例"；只为了让 `curInstance.symbol.xxx` 能编译并保持非 null。 */
class FlxAnimateInstance {
    public var symbol:FlxAnimateSymbol;
    public var destroyed:Bool = false;

    public function new(?symbol:FlxAnimateSymbol) {
        this.symbol = symbol == null ? new FlxAnimateSymbol('') : symbol;
    }

    public function destroy():Void {
        if (destroyed) return;
        destroyed = true;
        if (symbol != null) symbol.destroy();
        symbol = null;
    }

    public function toString():String {
        return 'FlxAnimateInstance($symbol)';
    }
}

/** Animation.json 的元数据容器；Psych 的 `destroy()` 会调用 `metadata.destroy()`。 */
class FlxAnimateMetadata {
    public var data:Dynamic;
    public var destroyed:Bool = false;

    public function new(?data:Dynamic) {
        this.data = data;
    }

    public function destroy():Void {
        destroyed = true;
        data = null;
    }
}
