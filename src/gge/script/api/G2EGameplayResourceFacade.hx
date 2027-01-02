package gge.script.api;

/** G2E Gameplay API 的资源域门面（只暴露 acquire/release 语义，不实现资源缓存）。 */
@:keep
class G2EGameplayResourceFacade {
    final context:G2EGameplayContext;

    public function new(context:G2EGameplayContext) {
        this.context = context;
    }

    function allowed(action:String):Bool {
        return context.checkPermission(G2EGameplayPermissions.RESOURCES, action);
    }

    public function exists(key:String):Bool {
        return allowed('g2e.resource.exists') && context.resourceExists(key);
    }

    public function acquire(key:String):Bool {
        return allowed('g2e.resource.acquire') && context.resourceAcquire(key);
    }

    public function release(key:String):Bool {
        return allowed('g2e.resource.release') && context.resourceRelease(key);
    }

    /** 请求宿主加载纹理（host provider 语义；不在此层实现资源缓存/加载逻辑）。 */
    public function loadTexture(path:String):Bool {
        return allowed('g2e.resource.loadTexture') && context.resourceLoadTexture(path);
    }

    /** 查询脚本侧共享引用计数（Haxe/Lua 适配器共享同一份）。 */
    public function refCount(key:String):Int {
        return context.resourceRefCount(key);
    }

    public var totalRefCount(get, never):Int;

    inline function get_totalRefCount():Int {
        return context.totalResourceRefCount;
    }
}
