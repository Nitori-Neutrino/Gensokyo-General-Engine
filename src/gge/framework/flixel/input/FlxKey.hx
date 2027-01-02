package gge.framework.flixel.input;

using StringTools;

/**
 * 键盘虚拟键（对应 HaxeFlixel 的 `FlxKey`）。
 *
 * 数值与 Win32 `VK_*` 虚拟键码一致，可直接传给 `Input` 系列 ABI。
 * 同时提供 HaxeFlixel 的全大写名字（`A` / `ESCAPE` / `NUMPADZERO`）与 G2E
 * 早期示例使用的 PascalCase 别名（`Left` / `Number0` / `Backspace`），两者键码相同。
 */
enum abstract FlxKey(Int) from Int to Int {
    var UNKNOWN = 0;
    var NONE = 0;
    var BACKSPACE = 8;
    var TAB = 9;
    var ENTER = 13;
    var SHIFT = 16;
    var CONTROL = 17;
    var ALT = 18;
    var PAUSE = 19;
    var CAPSLOCK = 20;
    var ESCAPE = 27;
    var SPACE = 32;
    var PAGEUP = 33;
    var PAGEDOWN = 34;
    var END = 35;
    var HOME = 36;
    var LEFT = 37;
    var UP = 38;
    var RIGHT = 39;
    var DOWN = 40;
    var PRINTSCREEN = 44;
    var INSERT = 45;
    var DELETE = 46;
    var ZERO = 48;
    var ONE = 49;
    var TWO = 50;
    var THREE = 51;
    var FOUR = 52;
    var FIVE = 53;
    var SIX = 54;
    var SEVEN = 55;
    var EIGHT = 56;
    var NINE = 57;
    var A = 65;
    var B = 66;
    var C = 67;
    var D = 68;
    var E = 69;
    var F = 70;
    var G = 71;
    var H = 72;
    var I = 73;
    var J = 74;
    var K = 75;
    var L = 76;
    var M = 77;
    var N = 78;
    var O = 79;
    var P = 80;
    var Q = 81;
    var R = 82;
    var S = 83;
    var T = 84;
    var U = 85;
    var V = 86;
    var W = 87;
    var X = 88;
    var Y = 89;
    var Z = 90;
    var NUMPADZERO = 96;
    var NUMPADONE = 97;
    var NUMPADTWO = 98;
    var NUMPADTHREE = 99;
    var NUMPADFOUR = 100;
    var NUMPADFIVE = 101;
    var NUMPADSIX = 102;
    var NUMPADSEVEN = 103;
    var NUMPADEIGHT = 104;
    var NUMPADNINE = 105;
    var NUMPADMULTIPLY = 106;
    var NUMPADPLUS = 107;
    var NUMPADMINUS = 109;
    var NUMPADPERIOD = 110;
    var NUMPADDIVIDE = 111;
    var F1 = 112;
    var F2 = 113;
    var F3 = 114;
    var F4 = 115;
    var F5 = 116;
    var F6 = 117;
    var F7 = 118;
    var F8 = 119;
    var F9 = 120;
    var F10 = 121;
    var F11 = 122;
    var F12 = 123;
    var NUMLOCK = 144;
    var SCROLLLOCK = 145;
    var SEMICOLON = 186;
    var EQUAL = 187;
    var PLUS = 187;
    var COMMA = 188;
    var MINUS = 189;
    var PERIOD = 190;
    var SLASH = 191;
    var GRAVEACCENT = 192;
    var LBRACKET = 219;
    var BACKSLASH = 220;
    var RBRACKET = 221;
    var QUOTE = 222;
    var Backspace = 8;
    var Tab = 9;
    var Enter = 13;
    var Shift = 16;
    var Control = 17;
    var Alt = 18;
    var Escape = 27;
    var Space = 32;
    var Left = 37;
    var Up = 38;
    var Right = 39;
    var Down = 40;
    var Delete = 46;
    var Number0 = 48;
    var Number1 = 49;
    var Number2 = 50;
    var Number3 = 51;
    var Number4 = 52;
    var Number5 = 53;
    var Number6 = 54;
    var Number7 = 55;
    var Number8 = 56;
    var Number9 = 57;

    /** 按名字反查键码（大小写不敏感，可带 `FlxKey.` 前缀）；未知返回 `NONE`。 */
    public static function fromString(name:String):FlxKey {
        if (name == null) return NONE;

        var key = name.trim().toUpperCase();
        if (key.startsWith('FLXKEY.')) key = key.substr(7);

        return switch (key) {
            case 'NONE', 'UNKNOWN', 'NULL', '---': NONE;
            case 'BACKSPACE': BACKSPACE;
            case 'TAB': TAB;
            case 'ENTER', 'RETURN': ENTER;
            case 'SHIFT': SHIFT;
            case 'CONTROL': CONTROL;
            case 'ALT': ALT;
            case 'PAUSE': PAUSE;
            case 'CAPSLOCK': CAPSLOCK;
            case 'ESCAPE', 'ESC': ESCAPE;
            case 'SPACE', 'SPACEBAR': SPACE;
            case 'PAGEUP': PAGEUP;
            case 'PAGEDOWN': PAGEDOWN;
            case 'END': END;
            case 'HOME': HOME;
            case 'LEFT': LEFT;
            case 'UP': UP;
            case 'RIGHT': RIGHT;
            case 'DOWN': DOWN;
            case 'PRINTSCREEN': PRINTSCREEN;
            case 'INSERT': INSERT;
            case 'DELETE': DELETE;
            case 'ZERO', 'NUMBER0': ZERO;
            case 'ONE', 'NUMBER1': ONE;
            case 'TWO', 'NUMBER2': TWO;
            case 'THREE', 'NUMBER3': THREE;
            case 'FOUR', 'NUMBER4': FOUR;
            case 'FIVE', 'NUMBER5': FIVE;
            case 'SIX', 'NUMBER6': SIX;
            case 'SEVEN', 'NUMBER7': SEVEN;
            case 'EIGHT', 'NUMBER8': EIGHT;
            case 'NINE', 'NUMBER9': NINE;
            case 'A': A;
            case 'B': B;
            case 'C': C;
            case 'D': D;
            case 'E': E;
            case 'F': F;
            case 'G': G;
            case 'H': H;
            case 'I': I;
            case 'J': J;
            case 'K': K;
            case 'L': L;
            case 'M': M;
            case 'N': N;
            case 'O': O;
            case 'P': P;
            case 'Q': Q;
            case 'R': R;
            case 'S': S;
            case 'T': T;
            case 'U': U;
            case 'V': V;
            case 'W': W;
            case 'X': X;
            case 'Y': Y;
            case 'Z': Z;
            case 'NUMPADZERO': NUMPADZERO;
            case 'NUMPADONE': NUMPADONE;
            case 'NUMPADTWO': NUMPADTWO;
            case 'NUMPADTHREE': NUMPADTHREE;
            case 'NUMPADFOUR': NUMPADFOUR;
            case 'NUMPADFIVE': NUMPADFIVE;
            case 'NUMPADSIX': NUMPADSIX;
            case 'NUMPADSEVEN': NUMPADSEVEN;
            case 'NUMPADEIGHT': NUMPADEIGHT;
            case 'NUMPADNINE': NUMPADNINE;
            case 'NUMPADMULTIPLY': NUMPADMULTIPLY;
            case 'NUMPADPLUS': NUMPADPLUS;
            case 'NUMPADMINUS': NUMPADMINUS;
            case 'NUMPADPERIOD': NUMPADPERIOD;
            case 'NUMPADDIVIDE': NUMPADDIVIDE;
            case 'F1': F1;
            case 'F2': F2;
            case 'F3': F3;
            case 'F4': F4;
            case 'F5': F5;
            case 'F6': F6;
            case 'F7': F7;
            case 'F8': F8;
            case 'F9': F9;
            case 'F10': F10;
            case 'F11': F11;
            case 'F12': F12;
            case 'NUMLOCK': NUMLOCK;
            case 'SCROLLLOCK': SCROLLLOCK;
            case 'SEMICOLON': SEMICOLON;
            case 'EQUAL', 'PLUS': EQUAL;
            case 'COMMA': COMMA;
            case 'MINUS': MINUS;
            case 'PERIOD': PERIOD;
            case 'SLASH': SLASH;
            case 'GRAVEACCENT', 'BACKTICK', 'TILDE': GRAVEACCENT;
            case 'LBRACKET': LBRACKET;
            case 'BACKSLASH': BACKSLASH;
            case 'RBRACKET': RBRACKET;
            case 'QUOTE': QUOTE;
            case '0': ZERO;
            case '1': ONE;
            case '2': TWO;
            case '3': THREE;
            case '4': FOUR;
            case '5': FIVE;
            case '6': SIX;
            case '7': SEVEN;
            case '8': EIGHT;
            case '9': NINE;
            case ';': SEMICOLON;
            case ',': COMMA;
            case '.': PERIOD;
            case '/': SLASH;
            case '`': GRAVEACCENT;
            case '[': LBRACKET;
            case '\\': BACKSLASH;
            case ']': RBRACKET;
            case '\'': QUOTE;
            case '=': EQUAL;
            case '-': MINUS;
            case '+': PLUS;
            default: NONE;
        };
    }

    /** 是否为有效的 Win32 虚拟键码（排除 NONE/UNKNOWN 与越界值）。 */
    public static inline function isValid(key:FlxKey):Bool {
        final code = cast(key, Int);
        return code > 0 && code <= 255;
    }

    /** 统一键值：越界或未定义值归一化为 NONE。 */
    public static inline function normalize(key:FlxKey):FlxKey {
        return isValid(key) ? key : NONE;
    }

    /**
     * 人类可读的名字；`Std.string(key)` 会用到。
     *
     * `@:to` 让 `FlxKey` 能隐式转换成 `String`（Psych 的 `Keybind.keyboard`
     * 是 `String` 字段，但游戏代码直接往里写 `FlxKey`）。
     */
    @:to public function toString():String {
        final name = _names[cast this];
        return name == null ? Std.string(cast this) : name;
    }

    static final _names:Map<Int, String> = [
        0 => 'NONE', 8 => 'BACKSPACE', 9 => 'TAB', 13 => 'ENTER', 16 => 'SHIFT', 17 => 'CONTROL', 18 => 'ALT', 
        19 => 'PAUSE', 20 => 'CAPSLOCK', 27 => 'ESCAPE', 32 => 'SPACE', 33 => 'PAGEUP', 34 => 'PAGEDOWN', 35 => 'END', 
        36 => 'HOME', 37 => 'LEFT', 38 => 'UP', 39 => 'RIGHT', 40 => 'DOWN', 44 => 'PRINTSCREEN', 45 => 'INSERT', 
        46 => 'DELETE', 48 => 'ZERO', 49 => 'ONE', 50 => 'TWO', 51 => 'THREE', 52 => 'FOUR', 53 => 'FIVE', 
        54 => 'SIX', 55 => 'SEVEN', 56 => 'EIGHT', 57 => 'NINE', 65 => 'A', 66 => 'B', 67 => 'C', 68 => 'D', 
        69 => 'E', 70 => 'F', 71 => 'G', 72 => 'H', 73 => 'I', 74 => 'J', 75 => 'K', 76 => 'L', 77 => 'M', 78 => 'N', 
        79 => 'O', 80 => 'P', 81 => 'Q', 82 => 'R', 83 => 'S', 84 => 'T', 85 => 'U', 86 => 'V', 87 => 'W', 88 => 'X', 
        89 => 'Y', 90 => 'Z', 96 => 'NUMPADZERO', 97 => 'NUMPADONE', 98 => 'NUMPADTWO', 99 => 'NUMPADTHREE', 
        100 => 'NUMPADFOUR', 101 => 'NUMPADFIVE', 102 => 'NUMPADSIX', 103 => 'NUMPADSEVEN', 104 => 'NUMPADEIGHT', 
        105 => 'NUMPADNINE', 106 => 'NUMPADMULTIPLY', 107 => 'NUMPADPLUS', 109 => 'NUMPADMINUS', 
        110 => 'NUMPADPERIOD', 111 => 'NUMPADDIVIDE', 112 => 'F1', 113 => 'F2', 114 => 'F3', 115 => 'F4', 116 => 'F5', 
        117 => 'F6', 118 => 'F7', 119 => 'F8', 120 => 'F9', 121 => 'F10', 122 => 'F11', 123 => 'F12', 
        144 => 'NUMLOCK', 145 => 'SCROLLLOCK', 186 => 'SEMICOLON', 187 => 'EQUAL', 188 => 'COMMA', 189 => 'MINUS', 
        190 => 'PERIOD', 191 => 'SLASH', 192 => 'GRAVEACCENT', 219 => 'LBRACKET', 220 => 'BACKSLASH', 
        221 => 'RBRACKET', 222 => 'QUOTE'
    ];
}

