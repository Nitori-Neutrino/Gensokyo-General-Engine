package gge.framework.flixel.text;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.text.FlxText;
import gge.framework.flixel.input.FlxKey;
import gge.framework.flixel.sound.FlxSound;

/**
 * 逐字打印的文本（对应 HaxeFlixel 的 `flixel.addons.text.FlxTypeText`）。
 *
 * Psych 用它做对话框、字幕一类「一个字一个字冒出来」的效果。
 *
 * ```haxe
 * final txt = new FlxTypeText(0, 0, 640, '', 24);
 * txt.typeText('Hello!', null, () -> trace('done'), 0.2, 0.04);
 * add(txt);
 * ```
 *
 * 实现要点：
 * - 逐字推进靠 `update()` 累积时间，不额外创建定时器；
 * - `skipKeys` 中的任意键**刚按下**时立即补完（对应 HaxeFlixel 的行为）；
 * - `showCursor` 打开时会追加一个闪烁光标字符；
 * - 每次推进只改 `text` 并置布局脏标记，下一次 `draw()` 才重建 DirectWrite 布局；
 * - 单次 `update()` 可一次推进多个字符（按时间直接计算步数），文本/音效每帧至多刷新一次。
 */
class FlxTypeText extends FlxText {
    /** 打印完成后是否自动倒着删掉。 */
    public var autoErase:Bool = false;

    /** 每个字符之间的间隔（秒）；赋值下限 0.005，避免一帧内跳完。 */
    public var letterDelay(default, set):Float = 0.05;

    /** 开始打印前的等待（秒）。 */
    public var startDelay:Float = 0;

    /** 每打一个字符播放一次的声音；为 null 时不发声。 */
    public var sound:FlxSound;

    /** 两次音效之间的最小间隔（秒），防止高语速下声音叠在一起。 */
    public var soundDelay:Float = 0;

    /** 是否在 `sound` 为空时使用 `defaultSound`。 */
    public var useDefaultSound:Bool = false;

    /** `useDefaultSound` 打开时使用的默认音效。 */
    public var defaultSound:FlxSound;

    /** 是否显示光标。 */
    public var showCursor:Bool = false;

    /** 光标字符。 */
    public var cursorCharacter:String = '|';

    /** 光标闪烁周期（秒）。 */
    public var cursorBlinkSpeed:Float = 0.5;

    /** 按下其中任意键可立即补完当前打印 / 擦除；null 或空数组表示不响应。 */
    public var skipKeys(default, set):Array<FlxKey> = null;

    /** 始终显示在文本前面的前缀。 */
    public var prefix:String = '';

    /** 打印结束后追加的文本（例如「▼」提示符）。 */
    public var insertion:String = '';

    /** 是否已经打印/擦除完成。 */
    public var complete(get, never):Bool;

    /** 当前正在打印。 */
    public var typing(get, never):Bool;

    /** 当前正在擦除。 */
    public var erasing(get, never):Bool;

    /** 尚未显示出来的字符数。 */
    public var remainingCharacters(get, never):Int;

    var _fullText:String = '';
    var _typedLength:Int = 0;
    var _isTyping:Bool = false;
    var _isErasing:Bool = false;
    var _stepTimer:Float = 0;
    var _startTimer:Float = 0;
    var _soundTimer:Float = 0;
    var _cursorTimer:Float = 0;
    var _cursorOn:Bool = true;
    var _typingCallback:Void->Void;
    var _eraseCallback:Void->Void;
    var _eraseDelay:Float = 0.05;

    // 逐字显示的字符串/基础文本缓存：避免每步、每次光标闪烁重复 substring/拼接。
    var _visibleCacheFull:String = null;
    var _visibleCacheLength:Int = -1;
    var _visibleCache:String = '';
    var _baseCachePrefix:String = null;
    var _baseCacheInsertion:String = null;
    var _baseCacheFull:String = null;
    var _baseCacheLength:Int = -1;
    var _baseCacheText:String = '';
    var _baseCacheValid:Bool = false;

    /** 实际写入 `FlxText.text` 的次数（诊断：多字符推进/光标闪烁不会重复刷新）。 */
    public var textRefreshCount(default, null):Int = 0;

    public function new(x:Float = 0, y:Float = 0, ?fieldWidth:Float = 0, ?text:String = '', ?size:Float = FlxText.DEFAULT_SIZE) {
        super(x, y, fieldWidth, '', size);
    }

    /**
     * 开始逐字打印。
     *
     * @param Text        要打印的完整文本
     * @param Sound       每字符音效（可为 null）
     * @param Callback    打印完成后的回调
     * @param StartDelay  开始前的等待（秒）
     * @param LetterDelay 每字符间隔（秒）；<= 0 表示用当前 `letterDelay`
     */
    public function typeText(Text:String, ?Sound:FlxSound, ?Callback:Void->Void, ?StartDelay:Float = 0, ?LetterDelay:Float = 0):Void {
        resetText();

        _fullText = Text != null ? Text : '';
        _isTyping = _fullText.length > 0;
        _isErasing = false;
        _typedLength = 0;
        _startTimer = StartDelay > 0 && Math.isFinite(StartDelay) ? StartDelay : 0;
        _stepTimer = 0;
        _soundTimer = 0;
        _typingCallback = Callback;
        _eraseCallback = null;
        if (Sound != null) sound = Sound;
        if (LetterDelay > 0 && Math.isFinite(LetterDelay)) letterDelay = LetterDelay;
        invalidateTextCaches();

        refreshText();
        if (!_isTyping && _typingCallback != null) fireTypingCallback();
    }

    /**
     * 倒着擦除当前文本。
     *
     * @param LetterDelay 每字符间隔（秒）
     * @param StartDelay  开始前的等待（秒）
     * @param Callback    擦除完成后的回调
     */
    public function eraseText(?LetterDelay:Float = 0.05, ?StartDelay:Float = 0, ?Callback:Void->Void):Void {
        _fullText = visibleText();
        _isTyping = false;
        _isErasing = _fullText.length > 0;
        _typedLength = _fullText.length;
        _eraseDelay = LetterDelay > 0 && Math.isFinite(LetterDelay) ? LetterDelay : 0.05;
        _startTimer = StartDelay > 0 && Math.isFinite(StartDelay) ? StartDelay : 0;
        _stepTimer = 0;
        _soundTimer = 0;
        _eraseCallback = Callback;
        _typingCallback = null;
        invalidateTextCaches();

        refreshText();
        if (!_isErasing && _eraseCallback != null) fireEraseCallback();
    }

    /** 立即清空并停止打印 / 擦除。 */
    public function resetText():Void {
        _fullText = '';
        _typedLength = 0;
        _isTyping = false;
        _isErasing = false;
        _stepTimer = 0;
        _startTimer = 0;
        _soundTimer = 0;
        _cursorTimer = 0;
        _cursorOn = true;
        _typingCallback = null;
        _eraseCallback = null;
        invalidateTextCaches();
        text = prefix;
    }

    /** 立即显示全部文本并触发回调。 */
    public function skip():Void {
        if (_isTyping) {
            _typedLength = _fullText.length;
            finishTyping();
        } else if (_isErasing) {
            _typedLength = 0;
            finishErasing();
        }
    }

    override public function update(elapsed:Float):Void {
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
        super.update(elapsed);

        if (showCursor) updateCursor(elapsed);

        if (!_isTyping && !_isErasing) return;

        if (skipKeys != null && skipKeys.length > 0 && FlxG.keys.anyJustPressed(skipKeys)) {
            skip();
            return;
        }

        if (_startTimer > 0) {
            _startTimer -= elapsed;
            if (_startTimer > 0) return;
            // 把跨过开始延迟的剩余时间带入本帧打字计时，避免丢弃时间片。
            elapsed = -_startTimer;
            _startTimer = 0;
        }

        if (_soundTimer > 0) {
            _soundTimer -= elapsed;
            if (_soundTimer < 0) _soundTimer = 0;
        }

        if (_isTyping) updateTyping(elapsed) else updateErasing(elapsed);
    }

    // ------------------------------------------------------------ 内部

    function updateTyping(elapsed:Float):Void {
        _stepTimer += elapsed;
        final delay = letterDelay > 0 && Math.isFinite(letterDelay) ? letterDelay : 0.05;
        final remaining = _fullText.length - _typedLength;
        if (remaining <= 0) {
            finishTyping();
            return;
        }
        if (_stepTimer < delay) return;

        // 一次 update 内推进多个字符（O(1) 计算步数），只刷新一次文本、只播放一次步进音效。
        final total = _stepTimer;
        final stepsFloat = Math.floor(total / delay);
        final steps = stepsFloat >= remaining ? remaining : (stepsFloat < 1 ? 1 : Std.int(stepsFloat));
        _stepTimer = total - steps * delay;
        if (_stepTimer < 0) _stepTimer = 0;
        _typedLength += steps;

        playStepSound();
        if (_typedLength >= _fullText.length) {
            finishTyping();
            return;
        }
        refreshText();
    }

    function updateErasing(elapsed:Float):Void {
        _stepTimer += elapsed;
        final delay = _eraseDelay > 0 && Math.isFinite(_eraseDelay) ? _eraseDelay : 0.05;
        if (_typedLength <= 0) {
            finishErasing();
            return;
        }
        if (_stepTimer < delay) return;

        final total = _stepTimer;
        final stepsFloat = Math.floor(total / delay);
        final steps = stepsFloat >= _typedLength ? _typedLength : (stepsFloat < 1 ? 1 : Std.int(stepsFloat));
        _stepTimer = total - steps * delay;
        if (_stepTimer < 0) _stepTimer = 0;
        _typedLength -= steps;

        if (_typedLength <= 0) {
            finishErasing();
            return;
        }
        refreshText();
    }

    function finishTyping():Void {
        _isTyping = false;
        refreshText();
        if (autoErase) {
            final callback = _typingCallback;
            _typingCallback = null;
            eraseText(_eraseDelay);
            if (callback != null) callback();
        } else {
            fireTypingCallback();
        }
    }

    function finishErasing():Void {
        _isErasing = false;
        refreshText();
        fireEraseCallback();
    }

    function fireTypingCallback():Void {
        final callback = _typingCallback;
        _typingCallback = null;
        if (callback != null) callback();
    }

    function fireEraseCallback():Void {
        final callback = _eraseCallback;
        _eraseCallback = null;
        if (callback != null) callback();
    }

    function updateCursor(elapsed:Float):Void {
        if (cursorBlinkSpeed <= 0 || !Math.isFinite(cursorBlinkSpeed)) return;
        _cursorTimer += elapsed;
        if (_cursorTimer < cursorBlinkSpeed) return;

        final periods = Std.int(Math.floor(_cursorTimer / cursorBlinkSpeed));
        _cursorTimer -= periods * cursorBlinkSpeed;
        if (_cursorTimer < 0) _cursorTimer = 0;
        if ((periods & 1) == 0) return;

        _cursorOn = !_cursorOn;
        refreshText();
    }

    function playStepSound():Void {
        final clip = sound != null ? sound : (useDefaultSound ? defaultSound : null);
        if (clip == null || soundDelay > 0 && _soundTimer > 0) return;

        clip.play();
        _soundTimer = soundDelay;
    }

    /** 已经把字符显示出来的部分（不含前缀与光标）；相同内容/长度复用缓存。 */
    function visibleText():String {
        if (_visibleCacheFull == _fullText && _visibleCacheLength == _typedLength) {
            return _visibleCache;
        }
        _visibleCacheFull = _fullText;
        _visibleCacheLength = _typedLength;
        if (_typedLength <= 0) {
            _visibleCache = '';
        } else if (_typedLength >= _fullText.length) {
            _visibleCache = _fullText;
        } else {
            _visibleCache = _fullText.substr(0, _typedLength);
        }
        return _visibleCache;
    }

    function invalidateTextCaches():Void {
        _visibleCacheFull = null;
        _visibleCacheLength = -1;
        _visibleCache = '';
        _baseCacheValid = false;
    }

    /** 按「前缀 + 已显示文本 + 插入文本 + 光标」重建 `text`；基础文本与光标分离缓存。 */
    function refreshText():Void {
        var base:String;
        if (_baseCacheValid && _baseCachePrefix == prefix && _baseCacheInsertion == insertion
            && _baseCacheFull == _fullText && _baseCacheLength == _typedLength) {
            base = _baseCacheText;
        } else {
            base = prefix + visibleText() + insertion;
            _baseCachePrefix = prefix;
            _baseCacheInsertion = insertion;
            _baseCacheFull = _fullText;
            _baseCacheLength = _typedLength;
            _baseCacheText = base;
            _baseCacheValid = true;
        }

        final cursor = (showCursor && _cursorOn && cursorCharacter != null) ? cursorCharacter : '';
        final next = cursor.length > 0 ? base + cursor : base;
        if (text != next) {
            text = next;
            textRefreshCount++;
        }
    }

    // ------------------------------------------------------------ 属性

    inline function get_complete():Bool {
        return !_isTyping && !_isErasing;
    }

    inline function get_typing():Bool {
        return _isTyping;
    }

    inline function get_erasing():Bool {
        return _isErasing;
    }

    inline function get_remainingCharacters():Int {
        return _fullText.length - _typedLength;
    }

    function set_letterDelay(value:Float):Float {
        letterDelay = value > 0.005 && Math.isFinite(value) ? value : 0.005;
        return letterDelay;
    }

    function set_skipKeys(value:Array<FlxKey>):Array<FlxKey> {
        skipKeys = value;
        return skipKeys;
    }

    override public function destroy():Void {
        sound = null;
        defaultSound = null;
        _typingCallback = null;
        _eraseCallback = null;
        super.destroy();
    }
}
