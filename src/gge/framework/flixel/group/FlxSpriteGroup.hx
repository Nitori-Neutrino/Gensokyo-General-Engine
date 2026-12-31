package gge.framework.flixel.group;

import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.graphic.FlxGraphicAsset;
import gge.framework.flixel.group.FlxTypedGroup.FlxTypedGroupIterator;
import gge.framework.flixel.util.FlxSort;

/**
 * `FlxSpriteGroup` 的泛型版本（对应 HaxeFlixel 的 `FlxTypedSpriteGroup<T>`）。
 *
 * 它是一个“看起来像单个精灵”的组：自身不持有纹理，而是把成员精灵当作一个整体来
 * 移动 / 缩放 / 改透明度 / 显示隐藏 / 翻转。成员的坐标保持世界坐标，组移动时
 * 按差值同步所有成员。
 *
 * ```haxe
 * final fruit = new FlxSpriteGroup(100, 100);
 * fruit.add(new FlxSprite(0, 0).makeGraphic(16, 16, 0xFFFF0000));
 * fruit.add(new FlxSprite(20, 0).makeGraphic(16, 16, 0xFFFFFF00));
 * add(fruit);
 * fruit.x += 40; // 两个成员一起右移 40 像素
 * ```
 *
 * 注意：组自身没有纹理，`makeGraphic()` / `loadGraphic()` 会被忽略；
 * 需要在成员精灵上加载图像。
 */
typedef FlxSpriteGroup = FlxTypedSpriteGroup<FlxSprite>;

class FlxTypedSpriteGroup<T:FlxSprite> extends FlxSprite {
    /** 内部持有成员的普通组。 */
    public var group(default, set):FlxTypedGroup<T>;

    /** 成员列表（`group.members` 的快捷方式）。 */
    public var members(get, never):Array<T>;

    /** 成员数量。 */
    public var length(get, never):Int;

    /** 最大成员数；0 表示不限制。 */
    public var maxSize(get, set):Int;

    /** `members` 的兼容别名。 */
    public var member(get, never):Array<T>;

    /**
     * true 时直接把组的 alpha 写入所有成员；
     * false（默认）时按当前比例缩放成员的 alpha，保留成员之间的相对透明度。
     */
    public var directAlpha:Bool = false;

    /** 内部使用：设置自身位置时避免对成员做两次变换。 */
    var _skipTransformChildren:Bool = false;

    // 包围盒计算结果（同一轮遍历同时得到 min / max）。
    var boundsMinX:Float = 0;
    var boundsMaxX:Float = 0;
    var boundsMinY:Float = 0;
    var boundsMaxY:Float = 0;

    // 组 alpha 进入 0 时缓存的成员基准透明度（从 0 恢复时使用）。
    var _zeroAlphaBackup:haxe.ds.ObjectMap<T, Float>;

    /**
     * @param x / y 组的初始位置
     * @param maxSize 最大成员数；0 表示不限制
     */
    public function new(x:Float = 0, y:Float = 0, maxSize:Int = 0) {
        initGroup(maxSize);
        super(x, y);
    }

    /** 创建内部组；`FlxTypedSpriteContainer` 会覆写为独占式容器。 */
    function initGroup(maxSize:Int):Void {
        group = new SpriteGroupInner<T>(this, maxSize);
    }

    function set_group(value:FlxTypedGroup<T>):FlxTypedGroup<T> {
        return group = value;
    }

    // ------------------------------------------------------------ 组代理

    function get_members():Array<T> {
        if (group == null) return [];
        // 外部销毁的成员按需清理，保证 members 与 length 语义一致。
        group.purgeDestroyed();
        return group.members;
    }

    inline function get_member():Array<T> {
        return get_members();
    }

    inline function get_length():Int {
        return group == null ? 0 : group.length;
    }

    inline function get_maxSize():Int {
        return group == null ? 0 : group.maxSize;
    }

    function set_maxSize(value:Int):Int {
        if (group != null) group.maxSize = value;
        return group == null ? 0 : group.maxSize;
    }

    /**
     * 添加精灵；接受加入时会由内部组的 onMemberAdd 钩子执行 preAdd（叠加组的位置 / 透明度 / 缩放）。
     * 已被拒绝（已销毁 / 重复成员 / 已满）时不修改精灵属性。
     */
    public function add(sprite:T):T {
        if (sprite == null || sprite.destroyed || destroyed || group == null) return null;
        return group.add(sprite);
    }

    /** 在指定位置插入精灵；已销毁精灵会被拒绝并返回 null。 */
    public function insert(position:Int, sprite:T):T {
        if (sprite == null || sprite.destroyed || destroyed || group == null) return null;
        return group.insert(position, sprite);
    }

    /** 调整将要加入组的精灵的初始状态（与 HaxeFlixel 的 `preAdd` 一致）。 */
    function preAdd(sprite:T):Void {
        if (sprite == null || sprite.destroyed) return;

        sprite.x += x;
        sprite.y += y;
        if (!directAlpha && alpha == 0 && _zeroAlphaBackup != null) {
            _zeroAlphaBackup.set(sprite, sprite.alpha);
        }
        sprite.alpha *= alpha;
        sprite.scale.set(sprite.scale.x * scale.x, sprite.scale.y * scale.y);
    }

    /** 从组中移除精灵；接受移除时由内部组的 onMemberRemove 钩子撤销位置偏移。 */
    public function remove(sprite:T, splice:Bool = false):T {
        if (sprite == null || group == null) return null;
        return group.remove(sprite, splice);
    }

    /** 用新精灵替换旧精灵；钩子保证旧偏移撤销、新偏移应用是原子的。 */
    public function replace(oldObject:T, newObject:T):T {
        if (destroyed || group == null || oldObject == null || newObject == null || newObject.destroyed) return null;
        return group.replace(oldObject, newObject);
    }

    /** 复用 / 回收成员。 */
    public function recycle(?objectClass:Class<T>, ?objectFactory:Void->T, force:Bool = false,
            revive:Bool = true):T {
        if (group == null || destroyed) return null;
        return group.recycle(objectClass, objectFactory, force, revive);
    }

    /** 原地排序成员。 */
    public inline function sort(func:(Int, T, T) -> Int, order:Int = FlxSort.ASCENDING):Void {
        if (group != null) group.sort(func, order);
    }

    /** 移除全部成员（不销毁），并撤销成员上的组偏移。 */
    public function clear():Void {
        if (group != null) group.clear();
        _zeroAlphaBackup = null;
    }

    /** 移除并销毁全部成员（销毁后本组仍可继续使用）。 */
    public function destroyMembers():Void {
        if (group != null) group.destroyMembers();
        _zeroAlphaBackup = null;
    }

    /** 移除全部成员；`destroy = true` 时一并销毁。 */
    public function removeAll(?destroy:Bool = false):Void {
        if (destroy) destroyMembers();
        else clear();
    }

    /** 内部组添加成员后的钩子（SpriteContainer 与普通内部组共用）。 */
    @:allow(gge.framework.flixel.group)
    function onInnerMemberAdd(sprite:T):Void {
        if (destroyed) return;
        preAdd(sprite);
    }

    /** 内部组移除成员后的钩子：撤销位置偏移并清理透明度缓存。 */
    @:allow(gge.framework.flixel.group)
    function onInnerMemberRemove(sprite:T):Void {
        if (_zeroAlphaBackup != null && sprite != null) _zeroAlphaBackup.remove(sprite);
        // 即使外层组正在销毁，也要撤销本组施加的位置偏移：共享成员仍可能在其它组中使用。
        if (sprite == null || sprite.destroyed) return;

        sprite.x -= x;
        sprite.y -= y;
    }

    public inline function contains(sprite:T):Bool {
        return group != null && group.contains(sprite);
    }

    public inline function getFirstAvailable(?objectClass:Class<T>, force:Bool = false):Null<T> {
        return group == null ? null : group.getFirstAvailable(objectClass, force);
    }

    public inline function getFirstNull():Int {
        return group == null ? -1 : group.getFirstNull();
    }

    public inline function getFirstExisting():Null<T> {
        return group == null ? null : group.getFirstExisting();
    }

    public inline function getFirstAlive():Null<T> {
        return group == null ? null : group.getFirstAlive();
    }

    public inline function getFirstDead():Null<T> {
        return group == null ? null : group.getFirstDead();
    }

    public inline function countLiving():Int {
        return group == null ? -1 : group.countLiving;
    }

    public inline function countDead():Int {
        return group == null ? -1 : group.countDead;
    }

    public inline function getRandom(startIndex:Int = 0, length:Int = 0):Null<T> {
        return group == null ? null : group.getRandom(startIndex, length);
    }

    public function iterator(?filter:T->Bool):FlxTypedGroupIterator<T> {
        if (group == null) {
            final empty:Array<T> = [];
            return new FlxTypedGroupIterator<T>(empty, filter);
        }
        return group.iterator(filter);
    }

    public function keyValueIterator():KeyValueIterator<Int, T> {
        if (group == null) {
            final empty:Array<T> = [];
            return empty.keyValueIterator();
        }
        return group.keyValueIterator();
    }

    public inline function forEach(func:T->Void, recurse:Bool = false):Void {
        if (group != null) group.forEach(func, recurse);
    }

    public inline function forEachAlive(func:T->Void, recurse:Bool = false):Void {
        if (group != null) group.forEachAlive(func, recurse);
    }

    public inline function forEachDead(func:T->Void, recurse:Bool = false):Void {
        if (group != null) group.forEachDead(func, recurse);
    }

    public inline function forEachExists(func:T->Void, recurse:Bool = false):Void {
        if (group != null) group.forEachExists(func, recurse);
    }

    public inline function forEachOfType<K>(objectClass:Class<K>, func:K->Void, recurse:Bool = false):Void {
        if (group != null) group.forEachOfType(objectClass, func, recurse);
    }

    // ------------------------------------------------------------ 批量变换

    /**
     * 对每个存活成员应用同一个变换函数。
     */
    /**
     * 对每个存活成员应用同一个变换函数。
     *
     * 所有操作都通过成员 setter 写入 Haxe 缓存；原生属性在帧末由
     * `FlxObject.syncPendingPositions` / `FlxSprite.syncPendingProperties`
     * 批量写回，因此这里不必逐成员跨 ABI。
     */
    public function transformChildren<V>(func:T->V->Void, value:V, operation:Int = -1):Void {
        if (_skipTransformChildren || group == null || func == null) return;

        group.forEachExists(sprite -> func(sprite, value));
    }

    /** 一次对每个存活成员应用多个变换。 */
    public function multiTransformChildren<V>(funcs:Array<T->V->Void>, values:Array<V>):Void {
        if (_skipTransformChildren || group == null || funcs == null || values == null) return;

        final count = funcs.length;
        if (count > values.length) return;

        group.forEachExists(sprite -> {
            for (index in 0...count) {
                funcs[index](sprite, values[index]);
            }
        });
    }

    // ------------------------------------------------------------ 生命周期

    override public function update(elapsed:Float):Void {
        if (destroyed) return;
        // 本类不调用 super.update()，需要在这里补上延迟的 screenCenter。
        applyPendingScreenCenter();
        if (group != null) group.update(elapsed);
        updateMotion(elapsed);
    }

    override public function draw():Void {
        if (destroyed || !canDraw || group == null) return;
        group.draw();
    }

    override public function reset(x:Float, y:Float):Void {
        if (group != null) {
            final dx = x - this.x;
            final dy = y - this.y;
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed) sprite.reset(sprite.x + dx, sprite.y + dy);
            }
        }

        _skipTransformChildren = true;
        super.reset(x, y);
        _skipTransformChildren = false;
    }

    override public function setPosition(x:Float, y:Float):Void {
        if (_skipTransformChildren) {
            super.setPosition(x, y);
            return;
        }

        // 通过属性 setter 移动，成员会按差值同步。
        this.x = x;
        this.y = y;
    }

    override public function kill():Void {
        _skipTransformChildren = true;
        super.kill();
        _skipTransformChildren = false;

        if (group != null) group.kill();
    }

    override public function revive():Void {
        _skipTransformChildren = true;
        super.revive();
        _skipTransformChildren = false;

        if (group != null) group.revive();
    }

    override public function destroy():Void {
        if (destroyed) return;

        _zeroAlphaBackup = null;
        final children = group;
        // 绕过 setter（FlxTypedSpriteContainer 禁止替换 group，但销毁时允许置空）。
        @:bypassAccessor
        group = null;
        // 先标记自身销毁并通知外层容器，再销毁子成员：
        // 子成员 destroy 回调中访问本组时会看到 destroyed == true。
        super.destroy();
        if (children != null) children.destroy();
    }

    // ------------------------------------------------------------ 属性传播

    override function set_exists(value:Bool):Bool {
        if (group != null && !_skipTransformChildren && exists != value) {
            // 不检查成员当前 exists：从 false 恢复 true 时成员已经全部是 false。
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed) sprite.exists = value;
            }
        }
        return super.set_exists(value);
    }

    /**
     * 把组的可见性同步到所有成员。
     *
     * 子类可覆写以阻止传播：例如 `FrameAnimation` 的每个帧精灵由动画状态机
     * 单独维护 `visible`（同一时间只显示当前帧），不能被组级 `visible` 全部打开。
     */
    function applyGroupVisible(value:Bool):Void {
        if (group == null) return;
        for (sprite in group.members) {
            if (sprite != null && !sprite.destroyed && sprite.exists) sprite.visible = value;
        }
    }

    override function set_visible(value:Bool):Bool {
        if (group != null && !_skipTransformChildren && exists && visible != value) {
            applyGroupVisible(value);
        }
        return super.set_visible(value);
    }

    override function set_active(value:Bool):Bool {
        if (group != null && !_skipTransformChildren && exists && active != value) {
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed && sprite.exists) sprite.active = value;
            }
        }
        return super.set_active(value);
    }

    override function set_x(value:Float):Float {
        if (group != null && !_skipTransformChildren && exists && x != value) {
            final delta = value - x;
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed && sprite.exists) sprite.x += delta;
            }
        }
        return super.set_x(value);
    }

    override function set_y(value:Float):Float {
        if (group != null && !_skipTransformChildren && exists && y != value) {
            final delta = value - y;
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed && sprite.exists) sprite.y += delta;
            }
        }
        return super.set_y(value);
    }

    override function set_angle(value:Float):Float {
        if (group != null && !_skipTransformChildren && exists && angle != value) {
            final delta = value - angle;
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed && sprite.exists) sprite.angle += delta;
            }
        }
        return super.set_angle(value);
    }

    override function set_alpha(value:Float):Float {
        if (!Math.isFinite(value)) value = 1;
        value = Math.max(0, Math.min(1, value));

        if (group != null && !_skipTransformChildren && exists && alpha != value) {
            if (!directAlpha && alpha != 0) {
                if (value == 0 && _zeroAlphaBackup == null) {
                    // 进入全透明前记录成员原有的 alpha，之后从 0 恢复时按基准恢复，
                    // 不会把 0.6 的长条 / 0 的隐藏成员全部改成 1。
                    _zeroAlphaBackup = new haxe.ds.ObjectMap<T, Float>();
                    for (sprite in group.members) {
                        if (sprite != null && !sprite.destroyed && sprite.exists) _zeroAlphaBackup.set(sprite, sprite.alpha);
                    }
                }
                final factor = value / alpha;
                for (sprite in group.members) {
                    // 相对透明度：0 的成员保持不可见（与 HaxeFlixel 一致，直接乘 factor）。
                    if (sprite != null && !sprite.destroyed && sprite.exists) sprite.alpha *= factor;
                }
            } else if (!directAlpha && alpha == 0 && value > 0 && _zeroAlphaBackup != null) {
                for (sprite in group.members) {
                    if (sprite == null || sprite.destroyed) continue;
                    final base = _zeroAlphaBackup.get(sprite);
                    if (sprite.exists) sprite.alpha = (base == null ? 1.0 : base) * value;
                }
                _zeroAlphaBackup = null;
            } else {
                for (sprite in group.members) {
                    if (sprite != null && !sprite.destroyed && sprite.exists) sprite.alpha = value;
                }
            }
        }

        return super.set_alpha(value);
    }

    override function set_flipX(value:Bool):Bool {
        if (group != null && !_skipTransformChildren && exists && flipX != value) {
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed && sprite.exists) sprite.flipX = value;
            }
        }
        return super.set_flipX(value);
    }

    override function set_flipY(value:Bool):Bool {
        if (group != null && !_skipTransformChildren && exists && flipY != value) {
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed && sprite.exists) sprite.flipY = value;
            }
        }
        return super.set_flipY(value);
    }

    /** 摄像机变更时同步给成员（Psych 的 UI 组件覆写了这对 setter 并调用 super）。 */
    override function set_camera(value:FlxCamera):FlxCamera {
        if (group != null && !_skipTransformChildren && exists) {
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed && sprite.exists) sprite.camera = value;
            }
        }
        return super.set_camera(value);
    }

    override function set_cameras(value:Array<FlxCamera>):Array<FlxCamera> {
        if (group != null && !_skipTransformChildren && exists) {
            for (sprite in group.members) {
                if (sprite != null && !sprite.destroyed && sprite.exists) sprite.cameras = value;
            }
        }
        return super.set_cameras(value);
    }

    static function cameraTransform(sprite:FlxSprite, value:FlxCamera):Void {
        if (sprite != null) sprite.camera = value;
    }

    static function camerasTransform(sprite:FlxSprite, value:Array<FlxCamera>):Void {
        if (sprite != null) sprite.cameras = value;
    }

    // ------------------------------------------------------------ 边界

    /** 组不支持直接设置宽度（由成员包围盒决定）。 */
    override function set_width(value:Float):Float {
        return value;
    }

    /** 成员包围盒宽度；没有成员时返回 0。 */
    override function get_width():Float {
        if (length == 0) return 0;
        computeBounds();
        return boundsMaxX - boundsMinX;
    }

    /** 组不支持直接设置高度（由成员包围盒决定）。 */
    override function set_height(value:Float):Float {
        return value;
    }

    /** 成员包围盒高度；没有成员时返回 0。 */
    override function get_height():Float {
        if (length == 0) return 0;
        computeBounds();
        return boundsMaxY - boundsMinY;
    }

    /** 最左侧成员的 x；没有成员时返回组自身的 x。 */
    public function findMinX():Float {
        return length == 0 ? x : findMinXHelper();
    }

    /** 最右侧成员的右边界；没有成员时返回组自身的 x。 */
    public function findMaxX():Float {
        return length == 0 ? x : findMaxXHelper();
    }

    /** 最上方成员的 y；没有成员时返回组自身的 y。 */
    public function findMinY():Float {
        return length == 0 ? y : findMinYHelper();
    }

    /** 最下方成员的下边界；没有成员时返回组自身的 y。 */
    public function findMaxY():Float {
        return length == 0 ? y : findMaxYHelper();
    }

    function findMinXHelper():Float {
        computeBounds();
        return boundsMinX;
    }

    /** 一次遍历同时计算四边包围盒。 */
    function computeBounds():Void {
        var minX = Math.POSITIVE_INFINITY;
        var maxX = Math.NEGATIVE_INFINITY;
        var minY = Math.POSITIVE_INFINITY;
        var maxY = Math.NEGATIVE_INFINITY;
        var found = false;

        if (group != null) {
            for (member in group.members) {
                if (member == null || member.destroyed) continue;
                found = true;

                if (Std.isOfType(member, FlxTypedSpriteGroup)) {
                    final nested:FlxTypedSpriteGroup<FlxSprite> = cast member;
                    final memberMinX = nested.findMinX();
                    final memberMaxX = nested.findMaxX();
                    final memberMinY = nested.findMinY();
                    final memberMaxY = nested.findMaxY();
                    if (memberMinX < minX) minX = memberMinX;
                    if (memberMaxX > maxX) maxX = memberMaxX;
                    if (memberMinY < minY) minY = memberMinY;
                    if (memberMaxY > maxY) maxY = memberMaxY;
                } else {
                    if (member.x < minX) minX = member.x;
                    final memberRight = member.x + member.width;
                    if (memberRight > maxX) maxX = memberRight;
                    if (member.y < minY) minY = member.y;
                    final memberBottom = member.y + member.height;
                    if (memberBottom > maxY) maxY = memberBottom;
                }
            }
        }

        if (!found) {
            boundsMinX = 0;
            boundsMaxX = 0;
            boundsMinY = 0;
            boundsMaxY = 0;
        } else {
            boundsMinX = minX;
            boundsMaxX = maxX;
            boundsMinY = minY;
            boundsMaxY = maxY;
        }
    }

    function findMaxXHelper():Float {
        computeBounds();
        return boundsMaxX;
    }

    function findMinYHelper():Float {
        computeBounds();
        return boundsMinY;
    }

    function findMaxYHelper():Float {
        computeBounds();
        return boundsMaxY;
    }

    // ------------------------------------------------------------ 不支持的精灵操作

    /** 组自身没有纹理；此方法被忽略。 */
    override public function makeGraphic(width:Int, height:Int, color:Int = 0xFFFFFFFF, unique:Bool = false,
            ?key:String):FlxSprite {
        return this;
    }

    /** 组自身没有纹理；此方法被忽略。 */
    override public function loadGraphic(asset:FlxGraphicAsset, animated:Bool = false, frameWidth:Int = 0,
            frameHeight:Int = 0, unique:Bool = false, ?key:String):FlxSprite {
        return this;
    }

    /** 组自身没有纹理；此方法被忽略。 */
    override public function loadGraphicFromFile(path:String):Bool {
        return false;
    }

    // ------------------------------------------------------------ 变换函数

    inline function xTransform(sprite:T, delta:Float):Void {
        sprite.x += delta;
    }

    inline function yTransform(sprite:T, delta:Float):Void {
        sprite.y += delta;
    }

    inline function angleTransform(sprite:T, delta:Float):Void {
        sprite.angle += delta;
    }

    inline function alphaTransform(sprite:T, factor:Float):Void {
        // 相对透明度：0 的成员保持不可见（与 HaxeFlixel 一致，直接乘 factor）。
        sprite.alpha *= factor;
    }

    inline function directAlphaTransform(sprite:T, value:Float):Void {
        sprite.alpha = value;
    }

    inline function scaleXTransform(sprite:T, value:Float):Void {
        sprite.scale.x = value;
    }

    inline function scaleYTransform(sprite:T, value:Float):Void {
        sprite.scale.y = value;
    }

    inline function flipXTransform(sprite:T, value:Bool):Void {
        sprite.flipX = value;
    }

    inline function flipYTransform(sprite:T, value:Bool):Void {
        sprite.flipY = value;
    }

    inline function visibleTransform(sprite:T, value:Bool):Void {
        sprite.visible = value;
    }

    inline function activeTransform(sprite:T, value:Bool):Void {
        sprite.active = value;
    }

    inline function existsTransform(sprite:T, value:Bool):Void {
        sprite.exists = value;
    }
}

/**
 * `FlxTypedSpriteGroup` 的内部组：把成员加入 / 移除回调转发给外层精灵组，
 * 使 preAdd / 偏移撤销在普通内部组与容器之间行为一致。
 */
private class SpriteGroupInner<T:FlxSprite> extends FlxTypedGroup<T> {
    var owner:FlxTypedSpriteGroup<T>;

    public function new(owner:FlxTypedSpriteGroup<T>, maxSize:Int = 0) {
        super(maxSize);
        this.owner = owner;
    }

    override function onMemberAdd(member:T):Void {
        super.onMemberAdd(member);
        if (owner != null) owner.onInnerMemberAdd(member);
    }

    override function onMemberRemove(member:T):Void {
        if (owner != null) owner.onInnerMemberRemove(member);
        super.onMemberRemove(member);
    }
}