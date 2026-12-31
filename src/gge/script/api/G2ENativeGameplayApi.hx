package gge.script.api;

/**
 * Native Engine API 边界：G2E Gameplay API 需要暴露的对象/资源/场景/输入能力。
 *
 * 这一层只定义语言无关的语义；默认实现 `G2EEngineGameplayBridge` 通过现有
 * `gge.engine` / `gge.abi` 调用 C++ Core / ABI。脚本语言适配器只做值转换与回调桥接，
 * 不在适配器里实现游戏逻辑或资源管理。
 */
interface G2ENativeGameplayApi {
    public function getEngineName():String;
    public function getEngineVersion():String;

    // Objects
    public function objectExists(objectId:String):Bool;
    public function objectGetX(objectId:String):Float;
    public function objectGetY(objectId:String):Float;
    public function objectGetWidth(objectId:String):Float;
    public function objectGetHeight(objectId:String):Float;
    public function objectSetPosition(objectId:String, x:Float, y:Float):Bool;
    public function objectSetSize(objectId:String, width:Float, height:Float):Bool;
    public function objectSetActive(objectId:String, active:Bool):Bool;
    public function objectSetVisible(objectId:String, visible:Bool):Bool;
    public function objectDestroy(objectId:String):Bool;

    // Resources
    public function resourceExists(key:String):Bool;
    public function resourceAcquire(key:String):Bool;
    public function resourceRelease(key:String):Bool;
    /** 请求宿主加载纹理（路径由宿主 provider 解释；未注入 provider 时返回 false）。 */
    public function resourceLoadTexture(path:String):Bool;

    // Scenes
    public function getCurrentSceneId():String;
    public function requestSceneSwitch(sceneId:String, payload:String):Bool;

    // Input
    public function isKeyDown(virtualKey:Int):Bool;
    public function isKeyPressed(virtualKey:Int):Bool;
    public function isKeyReleased(virtualKey:Int):Bool;
    public function isMouseDown(button:Int):Bool;
    public function isMousePressed(button:Int):Bool;
    public function isMouseReleased(button:Int):Bool;
    public function getMouseX():Int;
    public function getMouseY():Int;
    /** 动作名查询（如 "confirm"）：由宿主 provider 映射到按键/手柄/鼠标绑定；未注入时返回 false。 */
    public function isActionPressed(action:String):Bool;
}
