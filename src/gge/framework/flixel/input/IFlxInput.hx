package gge.framework.flixel.input;

import gge.framework.flixel.input.FlxInput.FlxInputState;

/**
 * Flixel 输入状态查询契约。
 *
 * 实现类只暴露状态查询与状态机迁移，不直接访问 Win32/原生输入设备；
 * 设备快照由 `FlxInputManager` 统一采集并分发。
 */
interface IFlxInput {
	/** 当前状态（PRESSED / JUST_PRESSED / RELEASED / JUST_RELEASED）。 */
	var state(get,never):FlxInputState;

	var justReleased(get,never):Bool;
	var released(get,never):Bool;
	var pressed(get,never):Bool;
	var justPressed(get,never):Bool;

	function isPressed():Bool;
	function isJustPressed():Bool;
	function isJustReleased():Bool;
	function isReleased():Bool;
	function hasState(state:FlxInputState):Bool;
}