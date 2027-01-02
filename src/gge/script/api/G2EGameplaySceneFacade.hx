package gge.script.api;

/** G2E Gameplay API 的场景域门面（当前场景查询与切换请求）。 */
@:keep
class G2EGameplaySceneFacade {
    final context:G2EGameplayContext;

    public function new(context:G2EGameplayContext) {
        this.context = context;
    }

    function allowed(action:String):Bool {
        return context.checkPermission(G2EGameplayPermissions.SCENES, action);
    }

    public function getCurrentId():String {
        return allowed('g2e.scene.getCurrent') ? context.getCurrentSceneId() : '';
    }

    public function switchScene(sceneId:String, payload:String = ''):Bool {
        return allowed('g2e.scene.switch') && context.requestSceneSwitch(sceneId, payload);
    }
}
