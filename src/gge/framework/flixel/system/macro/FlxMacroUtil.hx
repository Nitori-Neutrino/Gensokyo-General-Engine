package gge.framework.flixel.system.macro;

import haxe.macro.Context;
import haxe.macro.Expr;
import haxe.macro.Type;

/**
 * Flixel 风格编译期辅助工具（对应 HaxeFlixel 的 `flixel.system.macros.FlxMacroUtil`）。
 *
 * `getClassName` 可在运行期/编译期使用；其余为宏函数，在编译期展开。
 */
class FlxMacroUtil {
    public static inline function getClassName(c:Class<Dynamic>):String {
        return Type.getClassName(c);
    }

    /**
     * 从 enum abstract 或 class 的全大写 `static inline` 常量构建映射表。
     *
     * ```haxe
     * final names:Map<Int, String> = FlxMacroUtil.buildMap("gge.framework.flixel.text.FlxTextAlign", true);
     * ```
     *
     * @param typePath 目标类型路径
     * @param invert true 时生成「值 -> 名称」，false 时生成「名称 -> 值」
     * @param exclude 要排除的字段名；null 时默认排除 `NONE`
     */
    public static macro function buildMap(typePath:String, invert:Bool = false, ?exclude:Array<String>):Expr {
        final pos = Context.currentPos();
        if (typePath == null || typePath.length == 0) {
            Context.error('FlxMacroUtil.buildMap: typePath 不能为空', pos);
            return macro null;
        }

        var resolved:haxe.macro.Type;
        try {
            resolved = Context.getType(typePath);
        } catch (error:Dynamic) {
            Context.error('FlxMacroUtil.buildMap: 找不到类型 $typePath', pos);
            return macro null;
        }

        final statics:Array<haxe.macro.Type.ClassField> = switch (haxe.macro.TypeTools.follow(resolved)) {
            case TAbstract(abstractRef, _):
                abstractRef.get().impl.get().statics.get();
            case TInst(classRef, _):
                classRef.get().statics.get();
            default:
                Context.error('FlxMacroUtil.buildMap: $typePath 必须是 enum abstract 或 class', pos);
                return macro null;
        };

        final excluded = new Map<String, Bool>();
        if (exclude == null) {
            excluded.set('NONE', true);
        } else {
            for (name in exclude) {
                if (name != null) excluded.set(name, true);
            }
        }

        final names:Array<String> = [];
        final values:Array<Dynamic> = [];
        for (field in statics) {
            if (field == null) continue;

            final name = field.name;
            if (name == null || name.length == 0 || name != name.toUpperCase()) continue;
            if (excluded.exists(name)) continue;

            final isInlineVar = switch (field.kind) {
                case FVar(AccInline, _): true;
                default: false;
            };
            if (!isInlineVar) continue;

            final expression = field.expr();
            if (expression == null) continue;
            final value = extractConstant(expression);
            if (value == null) continue;

            names.push(name);
            values.push(value);
        }

        final entries:Array<Expr> = [];
        for (index in 0...names.length) {
            if (invert) {
                entries.push(macro $v{values[index]} => $v{names[index]});
            } else {
                entries.push(macro $v{names[index]} => $v{values[index]});
            }
        }
        return macro $a{entries};
    }

    /**
     * 构建宏：若当前类型定义了 `fieldName`，发出弃用警告（配合 `@:autoBuild` 使用）。
     */
    public static macro function deprecateOverride(fieldName:String, ?msg:String):Array<Field> {
        final fields = Context.getBuildFields();
        if (fields == null || fieldName == null) return null;

        for (field in fields) {
            if (field != null && field.name == fieldName) {
                Context.warning(msg != null ? msg : '$fieldName is deprecated', field.pos);
                break;
            }
        }
        return null;
    }

    static function extractConstant(expr:TypedExpr):Dynamic {
        switch (expr.expr) {
            case TConst(constant):
                return switch (constant) {
                    case TInt(value): value;
                    case TFloat(text): Std.parseFloat(text);
                    case TString(value): value;
                    case TBool(value): value;
                    case TNull: null;
                    default: null;
                };
            case TCast(inner, _):
                return extractConstant(inner);
            case TParenthesis(inner):
                return extractConstant(inner);
            case TMeta(_, inner):
                return extractConstant(inner);
            case TUnop(OpNeg, _, inner):
                final value = extractConstant(inner);
                if (Std.isOfType(value, Int)) return -(cast value : Int);
                if (Std.isOfType(value, Float)) return -(cast value : Float);
                return null;
            case TBinop(op, left, right):
                final leftValue = extractConstant(left);
                final rightValue = extractConstant(right);
                if (!Std.isOfType(leftValue, Int) || !Std.isOfType(rightValue, Int)) return null;
                final a:Int = cast leftValue;
                final b:Int = cast rightValue;
                return switch (op) {
                    case OpAdd: a + b;
                    case OpSub: a - b;
                    case OpMult: a * b;
                    case OpShl: a << b;
                    case OpShr: a >> b;
                    case OpUShr: a >>> b;
                    case OpOr: a | b;
                    case OpAnd: a & b;
                    case OpXor: a ^ b;
                    default: null;
                };
            default:
                return null;
        }
    }
}