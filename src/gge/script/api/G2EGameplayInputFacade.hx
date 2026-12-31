package gge.script.api;

/** G2E Gameplay API 的输入域门面（键鼠查询；底层走 Native Engine Input / ABI）。 */
@:keep
class G2EGameplayInputFacade {
    final context:G2EGameplayContext;

    public function new(context:G2EGameplayContext) {
        this.context = context;
    }

    function allowed(action:String):Bool {
        return context.checkPermission(G2EGameplayPermissions.INPUT, action);
    }

    public function isKeyDown(virtualKey:Int):Bool {
        return allowed('g2e.input.isKeyDown') && context.isKeyDown(virtualKey);
    }

    public function isKeyPressed(virtualKey:Int):Bool {
        return allowed('g2e.input.isKeyPressed') && context.isKeyPressed(virtualKey);
    }

    public function isKeyReleased(virtualKey:Int):Bool {
        return allowed('g2e.input.isKeyReleased') && context.isKeyReleased(virtualKey);
    }

    public function isMouseDown(button:Int):Bool {
        return allowed('g2e.input.isMouseDown') && context.isMouseDown(button);
    }

    public function isMousePressed(button:Int):Bool {
        return allowed('g2e.input.isMousePressed') && context.isMousePressed(button);
    }

    public function isMouseReleased(button:Int):Bool {
        return allowed('g2e.input.isMouseReleased') && context.isMouseReleased(button);
    }

    public function getMouseX():Int {
        return allowed('g2e.input.getMouseX') ? context.getMouseX() : 0;
    }

    public function getMouseY():Int {
        return allowed('g2e.input.getMouseY') ? context.getMouseY() : 0;
    }

    /** 动作名查询（宿主 provider 的输入映射；与 Lua `g2e.input.isPressed("confirm")` 语义一致）。 */
    public function isActionPressed(action:String):Bool {
        return allowed('g2e.input.isActionPressed') && context.isActionPressed(action);
    }
}
