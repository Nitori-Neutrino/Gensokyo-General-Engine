package gge.framework.flixel.input;

using cpp.NativeArray;

/**
 * 单个按键状态的查询视图（`pressed` / `justPressed` / `justReleased` 共用）。
 *
 * 由 `FlxKeys` 创建并绑定到输入快照，提供 HaxeFlixel 风格的字段访问：
 *
 * ```haxe
 * if (FlxG.keys.pressed.A && FlxG.keys.justPressed.SPACE) jump();
 * ```
 */
class FlxKeyState {
    var snapshot:Array<cpp.UInt8>;
    var offset:Int;
    var owner:FlxKeys;

    @:allow(gge.framework.flixel.input.FlxKeys)
    function new(snapshot:Array<cpp.UInt8>, offset:Int, ?owner:FlxKeys) {
        this.snapshot = snapshot;
        this.offset = offset;
        this.owner = owner;
    }

    inline function ensureSnapshot():Void {
        // 独立使用 FlxKeys（没有 FlxGame 驱动）时也保证在输入帧变化后刷新快照；
        // FlxG.keys 的刷新由 FlxInputManager 统一采集，不会每个对象轮询设备。
        if (owner != null) owner.updateSnapshot();
    }

    inline function readKey(key:FlxKey):Bool {
        final index = (key : Int);
        // 0 是 NONE/UNKNOWN，不视为真实按键。
        return index > 0 && index < 256 && snapshot.unsafeGet(offset + index) != 0;
    }

    /** 指定键是否处于当前状态。 */
    public function check(key:FlxKey):Bool {
        ensureSnapshot();
        return readKey(key);
    }

    public function any(keys:Array<FlxKey>):Bool {
        if (keys == null) return false;
        ensureSnapshot();
        for (key in keys) {
            if (readKey(key)) return true;
        }
        return false;
    }

    public function all(keys:Array<FlxKey>):Bool {
        if (keys == null || keys.length == 0) return false;
        ensureSnapshot();
        for (key in keys) {
            if (!readKey(key)) return false;
        }
        return true;
    }

    /** 当前状态下处于按下的键数量。 */
    public function count():Int {
        ensureSnapshot();
        var total = 0;
        for (index in 1...256) {
            if (snapshot.unsafeGet(offset + index) != 0) total++;
        }
        return total;
    }

    /** 当前状态下第一个处于按下的键；没有时返回 `FlxKey.NONE`。 */
    public function first():FlxKey {
        ensureSnapshot();
        for (index in 1...256) {
            if (snapshot.unsafeGet(offset + index) != 0) return cast index;
        }
        return FlxKey.NONE;
    }

    /** 任意键处于当前状态。 */
    public var ANY(get, never):Bool;

    function get_ANY():Bool {
        ensureSnapshot();
        for (index in 1...256) {
            if (snapshot.unsafeGet(offset + index) != 0) return true;
        }
        return false;
    }

    public var NONE(get, never):Bool;

    inline function get_NONE():Bool return check(FlxKey.NONE);

    public var BACKSPACE(get, never):Bool;

    inline function get_BACKSPACE():Bool return check(FlxKey.BACKSPACE);

    public var TAB(get, never):Bool;

    inline function get_TAB():Bool return check(FlxKey.TAB);

    public var ENTER(get, never):Bool;

    inline function get_ENTER():Bool return check(FlxKey.ENTER);

    public var SHIFT(get, never):Bool;

    inline function get_SHIFT():Bool return check(FlxKey.SHIFT);

    public var CONTROL(get, never):Bool;

    inline function get_CONTROL():Bool return check(FlxKey.CONTROL);

    public var ALT(get, never):Bool;

    inline function get_ALT():Bool return check(FlxKey.ALT);

    public var PAUSE(get, never):Bool;

    inline function get_PAUSE():Bool return check(FlxKey.PAUSE);

    public var CAPSLOCK(get, never):Bool;

    inline function get_CAPSLOCK():Bool return check(FlxKey.CAPSLOCK);

    public var ESCAPE(get, never):Bool;

    inline function get_ESCAPE():Bool return check(FlxKey.ESCAPE);

    public var SPACE(get, never):Bool;

    inline function get_SPACE():Bool return check(FlxKey.SPACE);

    public var PAGEUP(get, never):Bool;

    inline function get_PAGEUP():Bool return check(FlxKey.PAGEUP);

    public var PAGEDOWN(get, never):Bool;

    inline function get_PAGEDOWN():Bool return check(FlxKey.PAGEDOWN);

    public var END(get, never):Bool;

    inline function get_END():Bool return check(FlxKey.END);

    public var HOME(get, never):Bool;

    inline function get_HOME():Bool return check(FlxKey.HOME);

    public var LEFT(get, never):Bool;

    inline function get_LEFT():Bool return check(FlxKey.LEFT);

    public var UP(get, never):Bool;

    inline function get_UP():Bool return check(FlxKey.UP);

    public var RIGHT(get, never):Bool;

    inline function get_RIGHT():Bool return check(FlxKey.RIGHT);

    public var DOWN(get, never):Bool;

    inline function get_DOWN():Bool return check(FlxKey.DOWN);

    public var PRINTSCREEN(get, never):Bool;

    inline function get_PRINTSCREEN():Bool return check(FlxKey.PRINTSCREEN);

    public var INSERT(get, never):Bool;

    inline function get_INSERT():Bool return check(FlxKey.INSERT);

    public var DELETE(get, never):Bool;

    inline function get_DELETE():Bool return check(FlxKey.DELETE);

    public var ZERO(get, never):Bool;

    inline function get_ZERO():Bool return check(FlxKey.ZERO);

    public var ONE(get, never):Bool;

    inline function get_ONE():Bool return check(FlxKey.ONE);

    public var TWO(get, never):Bool;

    inline function get_TWO():Bool return check(FlxKey.TWO);

    public var THREE(get, never):Bool;

    inline function get_THREE():Bool return check(FlxKey.THREE);

    public var FOUR(get, never):Bool;

    inline function get_FOUR():Bool return check(FlxKey.FOUR);

    public var FIVE(get, never):Bool;

    inline function get_FIVE():Bool return check(FlxKey.FIVE);

    public var SIX(get, never):Bool;

    inline function get_SIX():Bool return check(FlxKey.SIX);

    public var SEVEN(get, never):Bool;

    inline function get_SEVEN():Bool return check(FlxKey.SEVEN);

    public var EIGHT(get, never):Bool;

    inline function get_EIGHT():Bool return check(FlxKey.EIGHT);

    public var NINE(get, never):Bool;

    inline function get_NINE():Bool return check(FlxKey.NINE);

    public var A(get, never):Bool;

    inline function get_A():Bool return check(FlxKey.A);

    public var B(get, never):Bool;

    inline function get_B():Bool return check(FlxKey.B);

    public var C(get, never):Bool;

    inline function get_C():Bool return check(FlxKey.C);

    public var D(get, never):Bool;

    inline function get_D():Bool return check(FlxKey.D);

    public var E(get, never):Bool;

    inline function get_E():Bool return check(FlxKey.E);

    public var F(get, never):Bool;

    inline function get_F():Bool return check(FlxKey.F);

    public var G(get, never):Bool;

    inline function get_G():Bool return check(FlxKey.G);

    public var H(get, never):Bool;

    inline function get_H():Bool return check(FlxKey.H);

    public var I(get, never):Bool;

    inline function get_I():Bool return check(FlxKey.I);

    public var J(get, never):Bool;

    inline function get_J():Bool return check(FlxKey.J);

    public var K(get, never):Bool;

    inline function get_K():Bool return check(FlxKey.K);

    public var L(get, never):Bool;

    inline function get_L():Bool return check(FlxKey.L);

    public var M(get, never):Bool;

    inline function get_M():Bool return check(FlxKey.M);

    public var N(get, never):Bool;

    inline function get_N():Bool return check(FlxKey.N);

    public var O(get, never):Bool;

    inline function get_O():Bool return check(FlxKey.O);

    public var P(get, never):Bool;

    inline function get_P():Bool return check(FlxKey.P);

    public var Q(get, never):Bool;

    inline function get_Q():Bool return check(FlxKey.Q);

    public var R(get, never):Bool;

    inline function get_R():Bool return check(FlxKey.R);

    public var S(get, never):Bool;

    inline function get_S():Bool return check(FlxKey.S);

    public var T(get, never):Bool;

    inline function get_T():Bool return check(FlxKey.T);

    public var U(get, never):Bool;

    inline function get_U():Bool return check(FlxKey.U);

    public var V(get, never):Bool;

    inline function get_V():Bool return check(FlxKey.V);

    public var W(get, never):Bool;

    inline function get_W():Bool return check(FlxKey.W);

    public var X(get, never):Bool;

    inline function get_X():Bool return check(FlxKey.X);

    public var Y(get, never):Bool;

    inline function get_Y():Bool return check(FlxKey.Y);

    public var Z(get, never):Bool;

    inline function get_Z():Bool return check(FlxKey.Z);

    public var NUMPADZERO(get, never):Bool;

    inline function get_NUMPADZERO():Bool return check(FlxKey.NUMPADZERO);

    public var NUMPADONE(get, never):Bool;

    inline function get_NUMPADONE():Bool return check(FlxKey.NUMPADONE);

    public var NUMPADTWO(get, never):Bool;

    inline function get_NUMPADTWO():Bool return check(FlxKey.NUMPADTWO);

    public var NUMPADTHREE(get, never):Bool;

    inline function get_NUMPADTHREE():Bool return check(FlxKey.NUMPADTHREE);

    public var NUMPADFOUR(get, never):Bool;

    inline function get_NUMPADFOUR():Bool return check(FlxKey.NUMPADFOUR);

    public var NUMPADFIVE(get, never):Bool;

    inline function get_NUMPADFIVE():Bool return check(FlxKey.NUMPADFIVE);

    public var NUMPADSIX(get, never):Bool;

    inline function get_NUMPADSIX():Bool return check(FlxKey.NUMPADSIX);

    public var NUMPADSEVEN(get, never):Bool;

    inline function get_NUMPADSEVEN():Bool return check(FlxKey.NUMPADSEVEN);

    public var NUMPADEIGHT(get, never):Bool;

    inline function get_NUMPADEIGHT():Bool return check(FlxKey.NUMPADEIGHT);

    public var NUMPADNINE(get, never):Bool;

    inline function get_NUMPADNINE():Bool return check(FlxKey.NUMPADNINE);

    public var NUMPADMULTIPLY(get, never):Bool;

    inline function get_NUMPADMULTIPLY():Bool return check(FlxKey.NUMPADMULTIPLY);

    public var NUMPADPLUS(get, never):Bool;

    inline function get_NUMPADPLUS():Bool return check(FlxKey.NUMPADPLUS);

    public var NUMPADMINUS(get, never):Bool;

    inline function get_NUMPADMINUS():Bool return check(FlxKey.NUMPADMINUS);

    public var NUMPADPERIOD(get, never):Bool;

    inline function get_NUMPADPERIOD():Bool return check(FlxKey.NUMPADPERIOD);

    public var NUMPADDIVIDE(get, never):Bool;

    inline function get_NUMPADDIVIDE():Bool return check(FlxKey.NUMPADDIVIDE);

    public var F1(get, never):Bool;

    inline function get_F1():Bool return check(FlxKey.F1);

    public var F2(get, never):Bool;

    inline function get_F2():Bool return check(FlxKey.F2);

    public var F3(get, never):Bool;

    inline function get_F3():Bool return check(FlxKey.F3);

    public var F4(get, never):Bool;

    inline function get_F4():Bool return check(FlxKey.F4);

    public var F5(get, never):Bool;

    inline function get_F5():Bool return check(FlxKey.F5);

    public var F6(get, never):Bool;

    inline function get_F6():Bool return check(FlxKey.F6);

    public var F7(get, never):Bool;

    inline function get_F7():Bool return check(FlxKey.F7);

    public var F8(get, never):Bool;

    inline function get_F8():Bool return check(FlxKey.F8);

    public var F9(get, never):Bool;

    inline function get_F9():Bool return check(FlxKey.F9);

    public var F10(get, never):Bool;

    inline function get_F10():Bool return check(FlxKey.F10);

    public var F11(get, never):Bool;

    inline function get_F11():Bool return check(FlxKey.F11);

    public var F12(get, never):Bool;

    inline function get_F12():Bool return check(FlxKey.F12);

    public var NUMLOCK(get, never):Bool;

    inline function get_NUMLOCK():Bool return check(FlxKey.NUMLOCK);

    public var SCROLLLOCK(get, never):Bool;

    inline function get_SCROLLLOCK():Bool return check(FlxKey.SCROLLLOCK);

    public var SEMICOLON(get, never):Bool;

    inline function get_SEMICOLON():Bool return check(FlxKey.SEMICOLON);

    public var EQUAL(get, never):Bool;

    inline function get_EQUAL():Bool return check(FlxKey.EQUAL);

    public var COMMA(get, never):Bool;

    inline function get_COMMA():Bool return check(FlxKey.COMMA);

    public var MINUS(get, never):Bool;

    inline function get_MINUS():Bool return check(FlxKey.MINUS);

    public var PERIOD(get, never):Bool;

    inline function get_PERIOD():Bool return check(FlxKey.PERIOD);

    public var SLASH(get, never):Bool;

    inline function get_SLASH():Bool return check(FlxKey.SLASH);

    public var GRAVEACCENT(get, never):Bool;

    inline function get_GRAVEACCENT():Bool return check(FlxKey.GRAVEACCENT);

    public var LBRACKET(get, never):Bool;

    inline function get_LBRACKET():Bool return check(FlxKey.LBRACKET);

    public var BACKSLASH(get, never):Bool;

    inline function get_BACKSLASH():Bool return check(FlxKey.BACKSLASH);

    public var RBRACKET(get, never):Bool;

    inline function get_RBRACKET():Bool return check(FlxKey.RBRACKET);

    public var QUOTE(get, never):Bool;

    inline function get_QUOTE():Bool return check(FlxKey.QUOTE);

    public var Number0(get, never):Bool;

    inline function get_Number0():Bool return check(FlxKey.Number0);

    public var Number1(get, never):Bool;

    inline function get_Number1():Bool return check(FlxKey.Number1);

    public var Number2(get, never):Bool;

    inline function get_Number2():Bool return check(FlxKey.Number2);

    public var Number3(get, never):Bool;

    inline function get_Number3():Bool return check(FlxKey.Number3);

    public var Number4(get, never):Bool;

    inline function get_Number4():Bool return check(FlxKey.Number4);

    public var Number5(get, never):Bool;

    inline function get_Number5():Bool return check(FlxKey.Number5);

    public var Number6(get, never):Bool;

    inline function get_Number6():Bool return check(FlxKey.Number6);

    public var Number7(get, never):Bool;

    inline function get_Number7():Bool return check(FlxKey.Number7);

    public var Number8(get, never):Bool;

    inline function get_Number8():Bool return check(FlxKey.Number8);

    public var Number9(get, never):Bool;

    inline function get_Number9():Bool return check(FlxKey.Number9);

}

