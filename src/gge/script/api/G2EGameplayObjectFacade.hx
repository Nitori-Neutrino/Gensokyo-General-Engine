package gge.script.api;

/** G2E Gameplay API 的对象域门面：语义与 Lua/Haxe 脚本语言无关。 */
@:keep
class G2EGameplayObjectFacade {
    final context:G2EGameplayContext;

    public function new(context:G2EGameplayContext) {
        this.context = context;
    }

    function allowed(action:String):Bool {
        return context.checkPermission(G2EGameplayPermissions.OBJECTS, action);
    }

    public function exists(objectId:String):Bool {
        return allowed('g2e.object.exists') && context.objectExists(objectId);
    }

    public function getX(objectId:String):Float {
        return allowed('g2e.object.getX') ? context.objectGetX(objectId) : 0;
    }

    public function getY(objectId:String):Float {
        return allowed('g2e.object.getY') ? context.objectGetY(objectId) : 0;
    }

    public function getWidth(objectId:String):Float {
        return allowed('g2e.object.getWidth') ? context.objectGetWidth(objectId) : 0;
    }

    public function getHeight(objectId:String):Float {
        return allowed('g2e.object.getHeight') ? context.objectGetHeight(objectId) : 0;
    }

    public function setPosition(objectId:String, x:Float, y:Float):Bool {
        return allowed('g2e.object.setPosition') && context.objectSetPosition(objectId, x, y);
    }

    public function setSize(objectId:String, width:Float, height:Float):Bool {
        return allowed('g2e.object.setSize') && context.objectSetSize(objectId, width, height);
    }

    public function setActive(objectId:String, active:Bool):Bool {
        return allowed('g2e.object.setActive') && context.objectSetActive(objectId, active);
    }

    public function setVisible(objectId:String, visible:Bool):Bool {
        return allowed('g2e.object.setVisible') && context.objectSetVisible(objectId, visible);
    }

    public function destroy(objectId:String):Bool {
        return allowed('g2e.object.destroy') && context.objectDestroy(objectId);
    }
}
