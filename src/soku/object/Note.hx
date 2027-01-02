package soku.object;

import gge.framework.backend.Path as AssetPath;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.math.FlxRect;

/** Psych Engine 风格音符，使用 G2E 的 FlxSprite 与动画/图集实现。 */
class Note extends FlxSprite {
    public static final colArray:Array<String> = ['purple', 'blue', 'green', 'red'];
    public static final defaultNoteTypes:Array<String> = [''];
    public static var defaultNoteSkin:String = 'NOTE_assets';
    public static var swagWidth:Float = 160 * 0.7;
    public static var SUSTAIN_SIZE:Int = 44;

    /** 由谱面播放器每帧同步的全局时钟。 */
    public static var songPosition:Float = 0;
    public static var safeZoneOffset:Float = 166;
    public static var noteOffset:Float = 0;

    // 多数音符不使用扩展字段 / 尾巴数组：惰性分配避免每个音符两个容器。
    var _extraData:Map<String, Dynamic>;
    public var extraData(get, set):Map<String, Dynamic>;
    var _tail:Array<Note>;
    public var tail(get, set):Array<Note>;

    inline function get_extraData():Map<String, Dynamic> {
        if (_extraData == null) _extraData = new Map();
        return _extraData;
    }

    inline function set_extraData(value:Map<String, Dynamic>):Map<String, Dynamic> {
        return _extraData = value;
    }

    inline function get_tail():Array<Note> {
        if (_tail == null) _tail = [];
        return _tail;
    }

    inline function set_tail(value:Array<Note>):Array<Note> {
        return _tail = value;
    }

    var cachedDirection:Float = Math.NaN;
    var cachedDirectionCos:Float = 1;
    var cachedDirectionSin:Float = 0;

    public var strumTime:Float = 0;
    public var noteData:Int = 0;
    public var mustPress:Bool = false;
    public var canBeHit:Bool = false;
    public var tooLate:Bool = false;
    public var wasGoodHit:Bool = false;
    public var missed:Bool = false;
    public var ignoreNote:Bool = false;
    public var hitByOpponent:Bool = false;
    public var noteWasHit:Bool = false;
    public var prevNote:Note;
    public var nextNote:Note;
    public var spawned:Bool = false;
    public var parent:Note;
    public var blockHit:Bool = false;
    public var sustainLength:Float = 0;
    public var isSustainNote:Bool = false;
    public var noteType(default, set):String = '';
    public var eventName:String = '';
    public var eventLength:Int = 0;
    public var eventVal1:String = '';
    public var eventVal2:String = '';
    public var rgbShader:Dynamic;
    public var inEditor:Bool = false;
    public var animSuffix:String = '';
    public var gfNote:Bool = false;
    public var earlyHitMult:Float = 1;
    public var lateHitMult:Float = 1;
    public var lowPriority:Bool = false;
    public var noteSplashData:Dynamic;
    public var offsetX:Float = 0;
    public var offsetY:Float = 0;
    public var offsetAngle:Float = 0;
    public var multAlpha:Float = 1;
    public var multSpeed(get, set):Float;
    var _multSpeed:Float = 1;
    public var copyX:Bool = true;
    public var copyY:Bool = true;
    public var copyAngle:Bool = true;
    public var copyAlpha:Bool = true;
    public var hitHealth:Float = 0.02;
    public var missHealth:Float = 0.1;
    public var rating:String = 'unknown';
    public var ratingMod:Float = 0;
    public var ratingDisabled:Bool = false;
    public var texture(default, set):String;
    public var noAnimation:Bool = false;
    public var noMissAnimation:Bool = false;
    public var hitCausesMiss:Bool = false;
    public var distance:Float = 2000;
    public var hitsoundDisabled:Bool = false;
    public var hitsoundChartEditor:Bool = true;
    public var hitsoundForce:Bool = false;
    public var hitsoundVolume:Float = 1;
    public var hitsound:String = 'hitsound';
    public var originalHeight:Float = 6;
    public var correctionOffset:Float = 0;
    public var usePixelAssets:Bool = false;

    public function new(strumTime:Float, noteData:Int, prevNote:Note = null, sustainNote:Bool = false,
            inEditor:Bool = false, createdFrom:Dynamic = null) {
        super();
        this.strumTime = strumTime + (inEditor ? 0 : noteOffset);
        this.noteData = noteData;
        this.prevNote = prevNote == null ? this : prevNote;
        this.isSustainNote = sustainNote;
        this.inEditor = inEditor;
        this.parent = this.prevNote;
        moves = false;
        x = swagWidth * laneIndex(noteData) + offsetX;
        y = -distance;

        if (this.prevNote != this) this.prevNote.nextNote = this;
        if (sustainNote && this.prevNote != this) {
            alpha = 0.6;
            multAlpha = 0.6;
            hitsoundDisabled = true;
            copyAngle = false;
            if (this.prevNote.isSustainNote) {
                this.prevNote.animation.play(laneName(this.prevNote.noteData) + 'hold');
                this.prevNote.scale.y *= 1.05;
                this.prevNote.updateHitbox();
            }
            earlyHitMult = 0;
        }

        if (noteData >= 0) {
            texture = defaultNoteSkin;
            if (!sustainNote) animation.play(laneName(noteData) + 'Scroll');
            else if (animation.exists(laneName(noteData) + 'holdend')) animation.play(laneName(noteData) + 'holdend');
        }
        // 长条音符的水平居中偏移必须等纹理加载、width 有效后再计算（原先在加载前 width == 0）。
        if (sustainNote && this.prevNote != this) offsetX += width * 0.5;
        x += offsetX;
    }

    public var hitsoundVolumeValue(get, never):Float;

    inline function get_hitsoundVolumeValue():Float {
        return hitsoundForce ? hitsoundVolume : 0;
    }

    function get_multSpeed():Float return _multSpeed;

    function set_multSpeed(value:Float):Float {
        if (!Math.isFinite(value) || value <= 0) return _multSpeed;
        resizeByRatio(value / _multSpeed);
        return _multSpeed = value;
    }

    function set_texture(value:String):String {
        if (texture != value) {
            texture = value;
            reloadNote(value);
        }
        return value;
    }

    function set_noteType(value:String):String {
        noteType = value == null ? '' : value;
        switch (noteType) {
            case 'Alt Animation':
                animSuffix = '-alt';
            case 'GF Sing':
                gfNote = true;
            case 'No Animation':
                noAnimation = true;
                noMissAnimation = true;
            case 'Hurt Note':
                ignoreNote = mustPress;
                lowPriority = true;
                missHealth = isSustainNote ? 0.25 : 0.1;
                hitCausesMiss = true;
                hitsound = 'cancelMenu';
                hitsoundChartEditor = false;
            default:
        }
        return noteType;
    }

    public function defaultRGB():Void {}

    public static function initializeGlobalRGBShader(noteData:Int):Dynamic return null;

    public static function getNoteSkinPostfix():String return '';

    public function resizeByRatio(ratio:Float):Void {
        final current = animation.curAnim;
        if (isSustainNote && current != null && !StringTools.endsWith(current.name, 'end')) {
            scale.y *= ratio;
            updateHitbox();
        }
    }

    public function reloadNote(?newTexture:String, postfix:String = ''):Void {
        final skin = newTexture == null || newTexture.length == 0 ? defaultNoteSkin : newTexture;
        final previousAnimation = animation.curAnim == null ? null : animation.curAnim.name;

        // 同一皮肤的位图与帧集合只加载 / 解析一次，音符之间共享。
        final cacheKey = skin + postfix;
        final graphic = NoteSkinAssets.acquireGraphic(cacheKey);
        if (graphic == null) return;
        loadGraphic(graphic);

        final atlas = NoteSkinAssets.acquireFrames(cacheKey, graphic);
        if (atlas != null) frames = atlas;

        animation.clearAnimations();
        loadNoteAnims();
        if (previousAnimation != null) animation.play(previousAnimation, true);
        else {
            final lane = laneName(noteData);
            final fallback = isSustainNote ? lane + 'holdend' : lane + 'Scroll';
            if (animation.exists(fallback)) animation.play(fallback);
        }
        updateHitbox();
    }

    public function loadNoteAnims():Void {
        final lane = laneName(noteData);
        if (isSustainNote) {
            attemptToAddAnimationByPrefix(lane + 'holdend', lane + ' hold end');
            attemptToAddAnimationByPrefix(lane + 'hold', lane + ' hold piece');
        } else {
            attemptToAddAnimationByPrefix(lane + 'Scroll', lane + '0');
        }
        if (numFrames > 0) setGraphicSize(frameWidth * 0.7);
        updateHitbox();
    }

    public function loadPixelNoteAnims():Void {
        if (numFrames == 0) return;
        final lane = laneName(noteData);
        if (isSustainNote) {
            animation.add(lane + 'holdend', [Std.int(Math.min(numFrames - 1, noteData + 4))]);
            animation.add(lane + 'hold', [Std.int(Math.min(numFrames - 1, noteData))]);
        } else {
            animation.add(lane + 'Scroll', [Std.int(Math.min(numFrames - 1, noteData + 4))]);
        }
    }

    public function attemptToAddAnimationByPrefix(name:String, prefix:String, framerate:Float = 24,
            doLoop:Bool = true):Void {
        if (frames == null || frames.numFrames == 0) return;
        animation.addByPrefix(name, prefix, framerate, doLoop);
    }

    override public function update(elapsed:Float):Void {
        super.update(elapsed);
        if (mustPress) {
            canBeHit = strumTime > songPosition - safeZoneOffset * lateHitMult
                && strumTime < songPosition + safeZoneOffset * earlyHitMult;
            if (strumTime < songPosition - safeZoneOffset && !wasGoodHit) tooLate = true;
        } else {
            canBeHit = false;
            if (!wasGoodHit && strumTime <= songPosition) {
                if (!isSustainNote || (prevNote != null && prevNote.wasGoodHit && !ignoreNote)) wasGoodHit = true;
            }
        }
        if (tooLate && !inEditor && alpha > 0.3) alpha = 0.3;
    }

    public function followStrumNote(strum:StrumNote, fakeCrochet:Float, songSpeed:Float = 1):Void {
        if (strum == null) return;
        distance = 0.45 * (songPosition - strumTime) * songSpeed * multSpeed;
        if (!strum.downScroll) distance = -distance;

        if (cachedDirection != strum.direction) {
            cachedDirection = strum.direction;
            final radians = strum.direction * Math.PI / 180;
            cachedDirectionCos = Math.cos(radians);
            cachedDirectionSin = Math.sin(radians);
        }
        if (copyAngle) angle = strum.direction - 90 + strum.angle + offsetAngle;
        if (copyAlpha) alpha = strum.alpha * multAlpha;
        if (copyX) x = strum.x + offsetX + cachedDirectionCos * distance;
        if (copyY) {
            y = strum.y + offsetY + correctionOffset + cachedDirectionSin * distance;
            if (strum.downScroll && isSustainNote) {
                y -= frameHeight * scale.y - swagWidth * 0.5;
            }
        }
    }

    public function clipToStrumNote(strum:StrumNote):Void {
        if (strum == null || !(mustPress || !ignoreNote)) return;
        final previousHit = prevNote == null || prevNote == this || prevNote.wasGoodHit;
        if (!(wasGoodHit || (previousHit && !canBeHit))) return;

        if (clipRect == null) clipRect = new FlxRect(0, 0, frameWidth, frameHeight);
        final center = strum.y + offsetY + swagWidth * 0.5;
        if (strum.downScroll) {
            if (y - offset.y * scale.y + height >= center) {
                clipRect.width = frameWidth;
                clipRect.height = Math.max(0, (center - y) / Math.max(scale.y, 0.0001));
                clipRect.y = frameHeight - clipRect.height;
            }
        } else if (y + offset.y * scale.y <= center) {
            clipRect.y = Math.max(0, (center - y) / Math.max(scale.y, 0.0001));
            clipRect.width = width / Math.max(scale.x, 0.0001);
            clipRect.height = Math.max(0, frameHeight - clipRect.y);
        }
    }

    override public function destroy():Void {
        if (prevNote != null && prevNote != this && prevNote.nextNote == this) prevNote.nextNote = null;
        if (nextNote != null && nextNote.prevNote == this) nextNote.prevNote = null;
        super.destroy();
    }

    static function laneIndex(data:Int):Int {
        return ((data % colArray.length) + colArray.length) % colArray.length;
    }

    static function laneName(data:Int):String {
        return data < 0 ? '' : colArray[laneIndex(data)];
    }

    static function resolveImagePath(name:String):String {
        if (name == null || name.length == 0) return null;
        final candidates = [name, 'assets/images/$name'];
        for (candidate in candidates) {
            final file = haxe.io.Path.extension(candidate).length == 0 ? candidate + '.png' : candidate;
            if (AssetPath.exists(file)) return AssetPath.resolve(file);
        }
        return null;
    }
}
