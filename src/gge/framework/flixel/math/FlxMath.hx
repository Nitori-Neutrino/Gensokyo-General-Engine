package gge.framework.flixel.math;

import gge.framework.flixel.math.FlxRect;
#if !macro
#if FLX_MOUSE
import gge.framework.flixel.FlxG;
#end
import gge.framework.flixel.FlxSprite;
#if FLX_TOUCH
import gge.framework.flixel.input.touch.FlxTouch;
#end
#end

class FlxMath {
	/**
	 * Minimum value of a floating point number.
	 */
	public static inline var MIN_VALUE_FLOAT:Float = 5e-324;

	/**
	 * Maximum value of a floating point number.
	 */
	public static inline var MAX_VALUE_FLOAT:Float = 1.79e+308;

	/**
	 * Minimum value of an integer.
	 */
	public static inline var MIN_VALUE_INT:Int = -MAX_VALUE_INT;

	/**
	 * Maximum value of an integer.
	 */
	public static inline var MAX_VALUE_INT:Int = 0x7FFFFFFF;

	/**
	 * Approximation of `Math.sqrt(2)`.
	 */
	public static inline var SQUARE_ROOT_OF_TWO:Float = 1.41421356237;

	/**
	 * Used to account for floating-point inaccuracies.
	 */
	public static inline var EPSILON:Float = 0.0000001;

	/** 10^0 .. 10^15 预计算表，避免小数取整每次循环/调用 `Math.pow`。 */
	static final POW10:Array<Float> = [
		1.0, 10.0, 100.0, 1000.0, 10000.0, 100000.0, 1000000.0, 10000000.0,
		100000000.0, 1000000000.0, 10000000000.0, 100000000000.0,
		1000000000000.0, 10000000000000.0, 100000000000000.0, 1000000000000000.0
	];

	static inline function decimalScale(precision:Int):Float
	{
		final clamped = precision < 0 ? 0 : (precision > 15 ? 15 : precision);
		return POW10[clamped];
	}

	/** 是否为有限数值（排除 NaN / ±Infinity）。 */
	public static inline function isFinite(value:Float):Bool
	{
		return Math.isFinite(value);
	}

	/** 非有限值回退到 `fallback`，高频运算中避免 NaN 继续传播。 */
	public static inline function finiteOr(value:Float, fallback:Float = 0):Float
	{
		return Math.isFinite(value) ? value : fallback;
	}

	/** 可空浮点数的有限性检查（null / NaN / ±Infinity 均视为无效）。 */
	static inline function isFiniteOptional(value:Null<Float>):Bool
	{
		return value != null && value > Math.NEGATIVE_INFINITY && value < Math.POSITIVE_INFINITY;
	}

	/** 把 `value` 限制到 `[min, max]`；非有限输入按 0 / 忽略非有限边界处理。 */
	public static inline function clamp(value:Float, min:Float, max:Float):Float
	{
		final v = Math.isFinite(value) ? value : 0.0;
		final lo = Math.isFinite(min) ? min : -MAX_VALUE_FLOAT;
		final hi = Math.isFinite(max) ? max : MAX_VALUE_FLOAT;
		if (lo <= hi)
		{
			if (v < lo) return lo;
			if (v > hi) return hi;
			return v;
		}
		return Math.isFinite(value) ? value : 0.0;
	}

	/** 限制到 `[0, 1]` 的快捷路径。 */
	public static inline function clamp01(value:Float):Float
	{
		if (!Math.isFinite(value)) return 0;
		if (value < 0) return 0;
		if (value > 1) return 1;
		return value;
	}

	/**
	 * Round a decimal number to have reduced precision (less decimal numbers).
	 *
	 * ```haxe
	 * roundDecimal(1.2485, 2) = 1.25
	 * ```
	 *
	 * @param	Value		Any number.
	 * @param	Precision	Number of decimals the result should have.
	 * @return	The rounded value of that number.
	 */
	public static function roundDecimal(Value:Float, Precision:Int):Float {
		if (!Math.isFinite(Value)) return 0;
		final mult = decimalScale(Precision);
		final scaled = Value * mult;
		if (!Math.isFinite(scaled)) return 0;
		final result = Math.fround(scaled) / mult;
		return Math.isFinite(result) ? result : 0;
	}

	/**
	 * Bound a number by a minimum and maximum. Ensures that this number is
	 * no smaller than the minimum, and no larger than the maximum.
	 * Leaving a bound `null` means that side is unbounded.
	 *
	 * @param	Value	Any number.
	 * @param	Min		Any number.
	 * @param	Max		Any number.
	 * @return	The bounded value of the number.
	 */
	public static inline function bound(Value:Float, ?Min:Float, ?Max:Float):Float
	{
		var lowerBound:Float = Math.isFinite(Value) ? Value : 0.0;
		if (isFiniteOptional(Min) && lowerBound < Min) lowerBound = Min;
		if (isFiniteOptional(Max) && lowerBound > Max) lowerBound = Max;
		return lowerBound;
	}

	/**
	 * Returns the linear interpolation of two numbers if `ratio`
	 * is between 0 and 1, and the linear extrapolation otherwise.
	 *
	 * Examples:
	 *
	 * ```haxe
	 * lerp(a, b, 0) = a
	 * lerp(a, b, 1) = b
	 * lerp(5, 15, 0.5) = 10
	 * lerp(5, 15, -1) = -5
	 * ```
	 */
	public static inline function lerp(a:Float, b:Float, ratio:Float):Float
	{
		final fa = Math.isFinite(a) ? a : 0.0;
		final fb = Math.isFinite(b) ? b : 0.0;
		final fr = Math.isFinite(ratio) ? ratio : 0.0;
		final result = fa + fr * (fb - fa);
		return Math.isFinite(result) ? result : fa;
	}
	
	/**
	 * Adjusts the given lerp to account for the time that has passed
	 * 
	 * @param   lerp     The ratio to lerp in 1/60th of a second
	 * @param   elapsed  The amount of time that has actually passed
	 * @since 6.0.0
	 */
	public static function getElapsedLerp(lerp:Float, elapsed:Float):Float
	{
		if (!Math.isFinite(lerp) || !Math.isFinite(elapsed)) return 0;
		if (elapsed <= 0 || lerp <= 0) return 0;
		if (lerp >= 1) return 1;
		final result = 1.0 - Math.pow(1.0 - lerp, elapsed * 60);
		return Math.isFinite(result) ? result : 1;
	}

	/**
	 * Checks if number is in defined range. A null bound means that side is unbounded.
	 *
	 * @param Value		Number to check.
	 * @param Min		Lower bound of range.
	 * @param Max 		Higher bound of range.
	 * @return Returns true if Value is in range.
	 */
	public static inline function inBounds(Value:Float, Min:Null<Float>, Max:Null<Float>):Bool
	{
		if (!Math.isFinite(Value)) return false;
		final hasMin = isFiniteOptional(Min);
		final hasMax = isFiniteOptional(Max);
		return (!hasMin || Value >= Min) && (!hasMax || Value <= Max);
	}

	/**
	 * Returns `true` if the given number is odd.
	 */
	public static inline function isOdd(n:Float):Bool
	{
		return Math.isFinite(n) && ((Std.int(n) & 1) != 0);
	}

	/**
	 * Returns `true` if the given number is even.
	 */
	public static inline function isEven(n:Float):Bool
	{
		return Math.isFinite(n) && ((Std.int(n) & 1) == 0);
	}

	public static inline function pad(index:Int):String {
        return index >= 0 && index < 10 ? '0' + index : '$index';
    }

	/**
	 * Returns `-1` if `a` is smaller, `1` if `b` is bigger and `0` if both numbers are equal.
	 */
	public static function numericComparison(a:Float, b:Float):Int
	{
		if (b > a)
		{
			return -1;
		}
		else if (a > b)
		{
			return 1;
		}
		return 0;
	}

	/**
	 * Returns true if the given x/y coordinate is within the given rectangular block
	 *
	 * @param	pointX		The X value to test
	 * @param	pointY		The Y value to test
	 * @param	rectX		The X value of the region to test within
	 * @param	rectY		The Y value of the region to test within
	 * @param	rectWidth	The width of the region to test within
	 * @param	rectHeight	The height of the region to test within
	 *
	 * @return	true if pointX/pointY is within the region, otherwise false
	 */
	public static function pointInCoordinates(pointX:Float, pointY:Float, rectX:Float, rectY:Float, rectWidth:Float, rectHeight:Float):Bool
	{
		if (!Math.isFinite(pointX) || !Math.isFinite(pointY) || !Math.isFinite(rectX) || !Math.isFinite(rectY)
			|| !Math.isFinite(rectWidth) || !Math.isFinite(rectHeight) || rectWidth < 0 || rectHeight < 0)
		{
			return false;
		}
		// 派生边界预先求值并检查溢出，避免重复计算与 Infinity 边界误判。
		final right = rectX + rectWidth;
		final bottom = rectY + rectHeight;
		if (!Math.isFinite(right) || !Math.isFinite(bottom)) return false;
		return pointX >= rectX && pointX <= right && pointY >= rectY && pointY <= bottom;
	}

	/**
	 * Returns true if the given x/y coordinate is within the given rectangular block
	 *
	 * @param	pointX		The X value to test
	 * @param	pointY		The Y value to test
	 * @param	rect		The FlxRect to test within
	 * @return	true if pointX/pointY is within the FlxRect, otherwise false
	 */
	public static function pointInFlxRect(pointX:Float, pointY:Float, rect:FlxRect):Bool
	{
		return rect != null && rect.containsXY(pointX, pointY);
	}

	#if (FLX_MOUSE && !macro)
	/**
	 * Returns true if the mouse world x/y coordinate are within the given rectangular block
	 *
	 * @param	useWorldCoords	If true the world x/y coordinates of the mouse will be used, otherwise screen x/y
	 * @param	rect			The FlxRect to test within. If this is null for any reason this function always returns true.
	 *
	 * @return	true if mouse is within the FlxRect, otherwise false
	 */
	public static function mouseInFlxRect(useWorldCoords:Bool, rect:FlxRect):Bool
	{
		if (rect == null)
		{
			return true;
		}

		if (useWorldCoords)
		{
			return pointInFlxRect(Math.floor(FlxG.mouse.x), Math.floor(FlxG.mouse.y), rect);
		}
		else
		{
			return pointInFlxRect(FlxG.mouse.viewX, FlxG.mouse.viewY, rect);
		}
	}
	#end

	/**
	 * Returns true if the given x/y coordinate is within the Rectangle
	 *
	 * @param	pointX		The X value to test
	 * @param	pointY		The Y value to test
	 * @param	rect		The Rectangle to test within
	 * @return	true if pointX/pointY is within the Rectangle, otherwise false
	 */
	public static function pointInRectangle(pointX:Float, pointY:Float, rect:FlxRect):Bool
	{
		return rect != null && rect.containsXY(pointX, pointY);
	}

	/**
	 * Adds the given amount to the value, but never lets the value
	 * go over the specified maximum or under the specified minimum.
	 *
	 * @param 	value 	The value to add the amount to
	 * @param 	amount 	The amount to add to the value
	 * @param 	max 	The maximum the value is allowed to be
	 * @param 	min 	The minimum the value is allowed to be
	 * @return The new value
	 */
	public static inline function maxAdd(value:Int, amount:Int, max:Int, min:Int = 0):Int
	{
		final sum:Float = value * 1.0 + amount * 1.0;
		if (sum > max) return max;
		if (sum <= min) return min;
		return Std.int(sum);
	}

	/**
	 * Makes sure that value always stays between min and max,
	 * by wrapping the value around.
	 *
	 * @param 	value 	The value to wrap around
	 * @param 	min		The minimum the value is allowed to be
	 * @param 	max 	The maximum the value is allowed to be
	 * @return The wrapped value
	 */
	public static inline function wrap(value:Int, min:Int, max:Int):Int
	{
		var lo = min;
		var hi = max;
		if (hi < lo)
		{
			final swap = lo;
			lo = hi;
			hi = swap;
		}
		final range:Float = hi * 1.0 - lo * 1.0 + 1.0;
		if (!(range > 0)) return lo;
		var result:Float = value * 1.0 - lo * 1.0;
		result = result % range;
		if (result < 0) result += range;
		return Std.int(lo * 1.0 + result);
	}

	/**
	 * Remaps a number from one range to another.
	 *
	 * @param 	value	The incoming value to be converted
	 * @param 	start1 	Lower bound of the value's current range
	 * @param 	stop1 	Upper bound of the value's current range
	 * @param 	start2  Lower bound of the value's target range
	 * @param 	stop2 	Upper bound of the value's target range
	 * @return The remapped value
	 */
	public static inline function remapToRange(value:Float, start1:Float, stop1:Float, start2:Float, stop2:Float):Float
	{
		if (!Math.isFinite(value) || !Math.isFinite(start1) || !Math.isFinite(stop1)
			|| !Math.isFinite(start2) || !Math.isFinite(stop2)) return 0;
		final denominator = stop1 - start1;
		if (!Math.isFinite(denominator) || denominator == 0) return start2;
		final result = start2 + (value - start1) * ((stop2 - start2) / denominator);
		return Math.isFinite(result) ? result : start2;
	}

	/**
	 * Finds the dot product value of two vectors
	 *
	 * @param	ax		Vector X
	 * @param	ay		Vector Y
	 * @param	bx		Vector X
	 * @param	by		Vector Y
	 *
	 * @return	Result of the dot product
	 */
	public static inline function dotProduct(ax:Float, ay:Float, bx:Float, by:Float):Float
	{
		if (!Math.isFinite(ax) || !Math.isFinite(ay) || !Math.isFinite(bx) || !Math.isFinite(by)) return 0;
		final result = ax * bx + ay * by;
		return Math.isFinite(result) ? result : 0;
	}

	/**
	 * Returns the length of the given vector.
	 * 普通数值走 sqrt 快速路径，极大/极小分量回退到缩放算法避免中间平方溢出或下溢。
	 */
	public static inline function vectorLength(dx:Float, dy:Float):Float
	{
		if (!Math.isFinite(dx) || !Math.isFinite(dy)) return 0;
		final result = Math.sqrt(dx * dx + dy * dy);
		if (Math.isFinite(result) && (result != 0 || (dx == 0 && dy == 0))) return result;
		final max = Math.max(Math.abs(dx), Math.abs(dy));
		if (!(max > 0) || !Math.isFinite(max)) return 0;
		final sx = dx / max;
		final sy = dy / max;
		final scaled = max * Math.sqrt(sx * sx + sy * sy);
		return Math.isFinite(scaled) ? scaled : 0;
	}

	/** 三维向量长度；与 `vectorLength` 相同的有限性与溢出防护。 */
	public static inline function vectorLength3(dx:Float, dy:Float, dz:Float):Float
	{
		if (!Math.isFinite(dx) || !Math.isFinite(dy) || !Math.isFinite(dz)) return 0;
		final result = Math.sqrt(dx * dx + dy * dy + dz * dz);
		if (Math.isFinite(result) && (result != 0 || (dx == 0 && dy == 0 && dz == 0))) return result;
		final max = Math.max(Math.abs(dx), Math.max(Math.abs(dy), Math.abs(dz)));
		if (!(max > 0) || !Math.isFinite(max)) return 0;
		final sx = dx / max;
		final sy = dy / max;
		final sz = dz / max;
		final scaled = max * Math.sqrt(sx * sx + sy * sy + sz * sz);
		return Math.isFinite(scaled) ? scaled : 0;
	}
	#if !macro
	/**
	 * Find the distance (in pixels, rounded) between two FlxSprites, taking their origin into account
	 *
	 * @param	SpriteA		The first FlxSprite
	 * @param	SpriteB		The second FlxSprite
	 * @return	Distance between the sprites in pixels
	 */
	public static inline function distanceBetween(SpriteA:FlxSprite, SpriteB:FlxSprite):Int
	{
		if (SpriteA == null || SpriteB == null) return 0;
		var dx:Float = (SpriteA.x + SpriteA.origin.x) - (SpriteB.x + SpriteB.origin.x);
		var dy:Float = (SpriteA.y + SpriteA.origin.y) - (SpriteB.y + SpriteB.origin.y);
		return Std.int(FlxMath.vectorLength(dx, dy));
	}

	/** 溢出安全的距离阈值比较；正常路径不做 sqrt，极值/负距离时回退并拒绝非法阈值。 */
	static inline function withinDistance(dx:Float, dy:Float, Distance:Float, IncludeEqual:Bool):Bool
	{
		if (!Math.isFinite(dx) || !Math.isFinite(dy) || !Math.isFinite(Distance) || Distance < 0) return false;
		final squared = dx * dx + dy * dy;
		final limit = Distance * Distance;
		if (Math.isFinite(squared) && Math.isFinite(limit))
		{
			return IncludeEqual ? squared <= limit : squared < limit;
		}
		final length = FlxMath.vectorLength(dx, dy);
		return IncludeEqual ? length <= Distance : length < Distance;
	}

	/**
	 * Check if the distance between two FlxSprites is within a specified number.
	 * A faster algorithm than distanceBetween because the Math.sqrt() is avoided.
	 *
	 * @param	SpriteA		The first FlxSprite
	 * @param	SpriteB		The second FlxSprite
	 * @param	Distance	The distance to check
	 * @param	IncludeEqual	If set to true, the function will return true if the calculated distance is equal to the given Distance
	 * @return	True if the distance between the sprites is less than the given Distance
	 */
	public static inline function isDistanceWithin(SpriteA:FlxSprite, SpriteB:FlxSprite, Distance:Float, IncludeEqual:Bool = false):Bool
	{
		if (SpriteA == null || SpriteB == null) return false;
		var dx:Float = (SpriteA.x + SpriteA.origin.x) - (SpriteB.x + SpriteB.origin.x);
		var dy:Float = (SpriteA.y + SpriteA.origin.y) - (SpriteB.y + SpriteB.origin.y);
		return withinDistance(dx, dy, Distance, IncludeEqual);
	}

	/**
	 * Find the distance (in pixels, rounded) from an FlxSprite
	 * to the given FlxPoint, taking the source origin into account.
	 *
	 * @param	Sprite	The FlxSprite
	 * @param	Target	The FlxPoint
	 * @return	Distance in pixels
	 */
	public static inline function distanceToPoint(Sprite:FlxSprite, Target:FlxPoint):Int
	{
		if (Sprite == null || Target == null) return 0;
		var dx:Float = (Sprite.x + Sprite.origin.x) - Target.x;
		var dy:Float = (Sprite.y + Sprite.origin.y) - Target.y;
		Target.putWeak();
		return Std.int(FlxMath.vectorLength(dx, dy));
	}

	/**
	 * Check if the distance from an FlxSprite to the given
	 * FlxPoint is within a specified number.
	 * A faster algorithm than distanceToPoint because the Math.sqrt() is avoided.
	 *
	 * @param	Sprite	The FlxSprite
	 * @param	Target	The FlxPoint
	 * @param	Distance	The distance to check
	 * @param	IncludeEqual	If set to true, the function will return true if the calculated distance is equal to the given Distance
	 * @return	True if the distance between the sprites is less than the given Distance
	 */
	public static inline function isDistanceToPointWithin(Sprite:FlxSprite, Target:FlxPoint, Distance:Float, IncludeEqual:Bool = false):Bool
	{
		if (Sprite == null || Target == null) return false;
		var dx:Float = (Sprite.x + Sprite.origin.x) - (Target.x);
		var dy:Float = (Sprite.y + Sprite.origin.y) - (Target.y);

		Target.putWeak();
		return withinDistance(dx, dy, Distance, IncludeEqual);
	}

	#if FLX_MOUSE
	/**
	 * Find the distance (in pixels, rounded) from the object x/y and the mouse x/y
	 *
	 * @param	Sprite	The FlxSprite to test against
	 * @return	The distance between the given sprite and the mouse coordinates
	 */
	public static inline function distanceToMouse(Sprite:FlxSprite):Int
	{
		if (Sprite == null || FlxG.mouse == null) return 0;
		var dx:Float = (Sprite.x + Sprite.origin.x) - FlxG.mouse.viewX;
		var dy:Float = (Sprite.y + Sprite.origin.y) - FlxG.mouse.viewY;
		return Std.int(FlxMath.vectorLength(dx, dy));
	}

	/**
	 * Check if the distance from the object x/y and the mouse x/y is within a specified number.
	 * A faster algorithm than distanceToMouse because the Math.sqrt() is avoided.
	 *
	 * @param	Sprite		The FlxSprite to test against
	 * @param	Distance	The distance to check
	 * @param	IncludeEqual	If set to true, the function will return true if the calculated distance is equal to the given Distance
	 * @return	True if the distance between the sprites is less than the given Distance
	 */
	public static inline function isDistanceToMouseWithin(Sprite:FlxSprite, Distance:Float, IncludeEqual:Bool = false):Bool
	{
		if (Sprite == null || FlxG.mouse == null) return false;
		var dx:Float = (Sprite.x + Sprite.origin.x) - FlxG.mouse.viewX;
		var dy:Float = (Sprite.y + Sprite.origin.y) - FlxG.mouse.viewY;
		return withinDistance(dx, dy, Distance, IncludeEqual);
	}
	#end

	#if FLX_TOUCH
	/**
	 * Find the distance (in pixels, rounded) from the object x/y and the FlxPoint screen x/y
	 *
	 * @param	Sprite	The FlxSprite to test against
	 * @param	Touch	The FlxTouch to test against
	 * @return	The distance between the given sprite and the mouse coordinates
	 */
	public static inline function distanceToTouch(Sprite:FlxSprite, Touch:FlxTouch):Int
	{
		if (Sprite == null || Touch == null) return 0;
		var dx:Float = (Sprite.x + Sprite.origin.x) - Touch.viewX;
		var dy:Float = (Sprite.y + Sprite.origin.y) - Touch.viewY;
		return Std.int(FlxMath.vectorLength(dx, dy));
	}

	/**
	 * Check if the distance from the object x/y and the FlxPoint screen x/y is within a specified number.
	 * A faster algorithm than distanceToTouch because the Math.sqrt() is avoided.
	 *
	 * @param	Sprite	The FlxSprite to test against
	 * @param	Distance	The distance to check
	 * @param	IncludeEqual	If set to true, the function will return true if the calculated distance is equal to the given Distance
	 * @return	True if the distance between the sprites is less than the given Distance
	 */
	public static inline function isDistanceToTouchWithin(Sprite:FlxSprite, Touch:FlxTouch, Distance:Float, IncludeEqual:Bool = false):Bool
	{
		if (Sprite == null || Touch == null) return false;
		var dx:Float = (Sprite.x + Sprite.origin.x) - Touch.viewX;
		var dy:Float = (Sprite.y + Sprite.origin.y) - Touch.viewY;
		return withinDistance(dx, dy, Distance, IncludeEqual);
	}
	#end
	#end

	/**
	 * Returns the amount of decimals a `Float` has.
	 */
	public static function getDecimals(n:Float):Int
	{
		if (!Math.isFinite(n) || n == 0) return 0;
		var text = Std.string(n).toLowerCase();
		var exponent = 0;
		final expIndex = text.indexOf('e');
		if (expIndex >= 0)
		{
			final parsed = Std.parseInt(text.substr(expIndex + 1));
			if (parsed != null) exponent = parsed;
			text = text.substr(0, expIndex);
		}
		final dot = text.indexOf('.');
		final fractionLength = dot >= 0 ? text.length - dot - 1 : 0;
		final decimals = fractionLength - exponent;
		return decimals > 0 ? decimals : 0;
	}

	public static inline function equal(aValueA:Float, aValueB:Float, aDiff:Float = EPSILON):Bool
	{
		if (!Math.isFinite(aValueA) || !Math.isFinite(aValueB)) return aValueA == aValueB;
		if (!Math.isFinite(aDiff) || aDiff < 0) return false;
		return Math.abs(aValueA - aValueB) <= aDiff;
	}

	/**
	 * Returns `-1` if the number is smaller than `0`, `1` otherwise;
	 * 非有限值（NaN / ±Infinity）返回 `0`。
	 */
	public static inline function signOf(n:Float):Int
	{
		if (!Math.isFinite(n)) return 0;
		return (n < 0) ? -1 : 1;
	}

	/**
	 * Checks if two numbers have the same sign (using `FlxMath.signOf()`).
	 */
	public static inline function sameSign(a:Float, b:Float):Bool
	{
		return Math.isFinite(a) && Math.isFinite(b) && signOf(a) == signOf(b);
	}

	/**
	 * A faster but slightly less accurate version of `Math.sin()`.
	 * About 2-6 times faster with < 0.05% average error.
	 *
	 * @param	n	The angle in radians.
	 * @return	An approximated sine of `n`.
	 */
	@:deprecated("fastSin is deprecated, use Math.sin, instead")
	public static inline function fastSin(n:Float):Float
	{
		if (!Math.isFinite(n)) return 0;
		n *= 0.3183098862; // divide by pi to normalize

		// bound between -1 and 1
		if (n > 1)
		{
			n -= (Math.ceil(n) >> 1) << 1;
		}
		else if (n < -1)
		{
			n += (Math.ceil(-n) >> 1) << 1;
		}

		// this approx only works for -pi <= rads <= pi, but it's quite accurate in this region
		if (n > 0)
		{
			return n * (3.1 + n * (0.5 + n * (-7.2 + n * 3.6)));
		}
		else
		{
			return n * (3.1 - n * (0.5 + n * (7.2 + n * 3.6)));
		}
	}

	/**
	 * A faster, but less accurate version of `Math.cos()`.
	 * About 2-6 times faster with < 0.05% average error.
	 *
	 * @param	n	The angle in radians.
	 * @return	An approximated cosine of `n`.
	 */
	@:deprecated("fastCos is deprecated, use Math.cos, instead")
	public static inline function fastCos(n:Float):Float
	{
		return fastSin(n + 1.570796327); // sin and cos are the same, offset by pi/2
	}

	/**
	 * Hyperbolic sine.
	 */
	public static inline function sinh(n:Float):Float
	{
		if (!Math.isFinite(n)) return 0;
		final result = (Math.exp(n) - Math.exp(-n)) / 2;
		return Math.isFinite(result) ? result : 0;
	}

	/**
	 * Returns the bigger argument.
	 */
	public static inline function maxInt(a:Int, b:Int):Int
	{
		return (a > b) ? a : b;
	}

	/**
	 * Returns the smaller argument.
	 */
	public static inline function minInt(a:Int, b:Int):Int
	{
		return (a > b) ? b : a;
	}

	/**
	 * Returns the absolute integer value.
	 */
	public static inline function absInt(n:Int):Int
	{
		if (n == MIN_VALUE_INT) return MAX_VALUE_INT;
		return (n > 0) ? n : -n;
	}
	
	/**
	 * Performs a modulo operation to calculate the remainder of `a` divided by `b`.
	 * 
	 * The definition of "remainder" varies by implementation;
	 * this one is similar to GLSL or Python in that it uses Euclidean division, which always returns positive,
	 * while Haxe's `%` operator uses signed truncated division.
	 * 
	 * For example, `-5 % 3` returns `-2` while `FlxMath.mod(-5, 3)` returns `1`.
	 * 非有限输入或除数为 0 时返回 0。
	 * 
	 * @param a The dividend.
	 * @param b The divisor.
	 * @return `a mod b`.
	 */
	public static inline function mod(a:Float, b:Float):Float
	{
		if (!Math.isFinite(a) || !Math.isFinite(b) || b == 0) return 0;
		b = Math.abs(b);
		final result = a - b * Math.floor(a / b);
		return Math.isFinite(result) ? result : 0;
	}

	inline public static function quantize(f:Float, snap:Float):Float {
		if (!Math.isFinite(f) || !Math.isFinite(snap) || snap == 0) return 0;
		final m:Float = Math.fround(f * snap);
		final result = m / snap;
		return Math.isFinite(result) ? result : 0;
	}

	public static function floorDecimal(value:Float, decimals:Int):Float
	{
		if (!Math.isFinite(value)) return 0;
		if (decimals < 1) return Math.ffloor(value);
		final scale = decimalScale(decimals);
		final scaled = value * scale;
		if (!Math.isFinite(scaled)) return 0;
		final result = Math.ffloor(scaled) / scale;
		return Math.isFinite(result) ? result : 0;
	}
}