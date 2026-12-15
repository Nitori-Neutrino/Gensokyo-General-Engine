package gge.framework.game;

import gge.abi.game.ABIStateManager;

/** Haxe 包装：对应原生 G2E::StateManager。 */
class StateManager {
    public var handle(default, null):cpp.UInt64;

    public function new() {
        handle = ABIStateManager.create();
        if (handle.toInt() == 0) throw 'StateManager: 创建失败';
    }

    public function switchTo(state:GameState):Bool {
        if (handle.toInt() == 0 || state == null) return false;
        if (ABIStateManager.switchTo(handle, state.handle) != 0) return false;
        state.releaseOwnership();
        return true;
    }

    public function openSubState(state:GameState):Bool {
        if (handle.toInt() == 0 || state == null) return false;
        if (ABIStateManager.openSubState(handle, state.handle) != 0) return false;
        state.releaseOwnership();
        return true;
    }

    public function closeSubState():Void {
        if (handle.toInt() != 0) ABIStateManager.closeSubState(handle);
    }

    public function releaseClosedSubState(state:GameState):Bool {
        return handle.toInt() != 0 && state != null && ABIStateManager.releaseClosedSubState(handle, state.handle);
    }

    public function update(deltaTime:Float):Void {
        if (handle.toInt() != 0) ABIStateManager.update(handle, deltaTime);
    }

    public function draw(renderer:cpp.UInt64):Void {
        if (handle.toInt() != 0) ABIStateManager.draw(handle, renderer);
    }

    public function destroy():Void {
        if (handle.toInt() == 0) return;
        ABIStateManager.destroy(handle);
        handle = 0;
    }
}
