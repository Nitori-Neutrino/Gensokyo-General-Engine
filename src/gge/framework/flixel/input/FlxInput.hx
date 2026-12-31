package gge.framework.flixel.input;

class FlxInput<T> implements IFlxInput {
	public var ID:T;

	public var justReleased(get, never):Bool;
	public var released(get, never):Bool;
	public var pressed(get, never):Bool;
	public var justPressed(get, never):Bool;

	/** 当前状态。 */
	public var current:FlxInputState = RELEASED;

	/** 最近一次迁移或 update 之前的状态，用于判断边沿来源。 */
	public var last:FlxInputState = RELEASED;

	/** 当前状态的只读别名。 */
	public var state(get, never):FlxInputState;

	inline function get_state():FlxInputState
	{
		return current;
	}

	public function isPressed():Bool return pressed;
	public inline function isJustPressed():Bool return justPressed;
	public inline function isJustReleased():Bool return justReleased;
	public inline function isReleased():Bool return released;

	public function new(ID:T)
	{
		this.ID = ID;
	}

	public function press():Void
	{
		// 同一输入帧内重复按下（键盘自动重复等）不能吞掉刚按下的边沿；
		// 已经按住则保持 PRESSED，从释放态进入则产生 JUST_PRESSED。
		if (current == PRESSED || current == JUST_PRESSED)
		{
			if (current == PRESSED) last = PRESSED;
			return;
		}
		last = current;
		current = JUST_PRESSED;
	}

	public function release():Void
	{
		// 只有从按住态松开才产生边沿；已释放时重复 release 不应制造 JUST_RELEASED。
		if (current == RELEASED || current == JUST_RELEASED)
		{
			if (current == RELEASED) last = RELEASED;
			return;
		}
		last = current;
		current = JUST_RELEASED;
	}

	/**
	 * 按布尔按下状态推进一次：只在真正产生状态迁移时调用 press/release。
	 *
	 * @return 本次调用是否产生了按下或松开边沿。
	 */
	public function setDown(down:Bool):Bool
	{
		if (down)
		{
			if (current == PRESSED || current == JUST_PRESSED) return false;
			press();
			return true;
		}
		if (current == RELEASED || current == JUST_RELEASED) return false;
		release();
		return true;
	}

	public function update():Void
	{
		// 每个更新步把上一帧的边沿老化一次：JUST_PRESSED -> PRESSED，JUST_RELEASED -> RELEASED。
		// `last` 记录老化前的状态，而不是老化后的值，便于调试/回放识别边沿来源。
		last = current;
		if (current == JUST_PRESSED)
		{
			current = PRESSED;
		}
		else if (current == JUST_RELEASED)
		{
			current = RELEASED;
		}
	}

	public function reset():Void
	{
		current = RELEASED;
		last = RELEASED;
	}

	public function hasState(state:FlxInputState):Bool
	{
		return switch (state)
		{
			case JUST_RELEASED: justReleased;
			case RELEASED: released;
			case PRESSED: pressed;
			case JUST_PRESSED: justPressed;
		}
	}

	inline function get_justReleased():Bool
	{
		return current == JUST_RELEASED;
	}

	inline function get_released():Bool
	{
		return current == RELEASED || justReleased;
	}

	inline function get_pressed():Bool
	{
		return current == PRESSED || justPressed;
	}

	inline function get_justPressed():Bool
	{
		return current == JUST_PRESSED;
	}
}

enum abstract FlxInputState(Int) from Int {
	var JUST_RELEASED = -1;
	var RELEASED = 0;
	var PRESSED = 1;
	var JUST_PRESSED = 2;
}