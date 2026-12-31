package gge.framework.flixel.util;

import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.math.FlxRect;

/**
 * 2D 四叉树（QuadTree）。
 *
 * 用于静态 / 半静态场景或大量分布均匀的对象宽相位查询；每个节点在对象数超过
 * `maxObjects` 且深度未到 `maxDepth` 时细分。跨越多个象限的大对象保留在父节点，
 * 因此不会因为对象跨格而漏检。
 *
 * ```haxe
 * final tree = new FlxQuadTree(FlxRect.weak(0, 0, 1280, 720), 8, 5);
 * tree.rebuild(enemies);
 * final candidates = tree.queryRect(bullet.x, bullet.y, bullet.width, bullet.height);
 * ```
 */
class FlxQuadTree implements IFlxBroadPhase {
    public static inline var DEFAULT_BOUNDS_SIZE:Float = 4096;
    public static inline var DEFAULT_MAX_OBJECTS:Int = 16;
    public static inline var DEFAULT_MAX_DEPTH:Int = 6;

    public var kind(get, never):FlxBroadPhaseKind;

    public var bounds:FlxRect;
    public var maxObjects:Int;
    public var maxDepth:Int;

    public var queryCount(default, null):Int = 0;
    public var candidateCount(default, null):Int = 0;
    public var pairCount(default, null):Int = 0;

    public var memberCount(get, never):Int;
    public var nodeCount(get, never):Int;

    var root:QuadTreeNode;
    var _nodeCount:Int = 1;
    var members:Array<FlxObject> = [];
    var memberOrder:Map<Int, Int> = new Map();
    var nodeOf:Map<Int, QuadTreeNode> = new Map();

    var pairScratch:Array<FlxObject> = [];
    var pairScratchBusy:Bool = false;
    var circleScratch:Array<FlxObject> = [];
    var circleScratchBusy:Bool = false;

    public function new(?bounds:FlxRect, maxObjects:Int = 16, maxDepth:Int = 6) {
        if (bounds != null && Math.isFinite(bounds.x) && Math.isFinite(bounds.y) && Math.isFinite(bounds.width)
            && Math.isFinite(bounds.height) && bounds.width > 0 && bounds.height > 0) {
            this.bounds = bounds.clone();
        } else {
            this.bounds = new FlxRect(0, 0, DEFAULT_BOUNDS_SIZE, DEFAULT_BOUNDS_SIZE);
        }
        this.maxObjects = maxObjects > 0 ? maxObjects : DEFAULT_MAX_OBJECTS;
        this.maxDepth = maxDepth > 0 ? maxDepth : DEFAULT_MAX_DEPTH;
        root = new QuadTreeNode(this.bounds.x, this.bounds.y, this.bounds.width, this.bounds.height, 0);
        _nodeCount = 1;
    }

    inline function get_memberCount():Int {
        return members.length;
    }

    inline function get_kind():FlxBroadPhaseKind {
        return FlxBroadPhaseKind.QUAD_TREE;
    }

    inline function get_nodeCount():Int {
        return _nodeCount;
    }

    /**
     * 更新四叉树范围并重建现有成员；非法范围会被忽略并返回 false。
     */
    public function setBounds(?newBounds:FlxRect):Bool {
        if (newBounds == null || !Math.isFinite(newBounds.x) || !Math.isFinite(newBounds.y)
            || !Math.isFinite(newBounds.width) || !Math.isFinite(newBounds.height)
            || newBounds.width <= 0 || newBounds.height <= 0) return false;

        final existing = members.length > 0 ? members.copy() : null;
        bounds = newBounds.clone();
        root = new QuadTreeNode(bounds.x, bounds.y, bounds.width, bounds.height, 0);
        _nodeCount = 1;
        members.resize(0);
        memberOrder = new Map();
        nodeOf = new Map();
        if (existing != null) {
            var index = 0;
            while (index < existing.length) {
                final object = existing[index++];
                if (isValidBounds(object)) insert(object);
            }
        }
        return true;
    }

    public function clear():Void {
        if (root != null) {
            root.objects.resize(0);
            root.children.resize(0);
        }
        _nodeCount = 1;
        members.resize(0);
        memberOrder = new Map();
        nodeOf = new Map();
    }

    public function resetStats():Void {
        queryCount = 0;
        candidateCount = 0;
        pairCount = 0;
    }

    static function isValidBounds(object:FlxObject):Bool {
        return object != null && !object.destroyed && Math.isFinite(object.x) && Math.isFinite(object.y)
            && Math.isFinite(object.width) && Math.isFinite(object.height) && object.width > 0 && object.height > 0;
    }

    static function isEligible(object:FlxObject):Bool {
        return object != null && !object.destroyed && object.alive && Math.isFinite(object.x) && Math.isFinite(object.y)
            && Math.isFinite(object.width) && Math.isFinite(object.height) && object.width > 0 && object.height > 0;
    }

    function addMember(object:FlxObject):Void {
        final id = object.ID;
        if (memberOrder.exists(id)) return;
        final order = members.length;
        members.push(object);
        memberOrder.set(id, order);
    }

    function removeMember(object:FlxObject):Void {
        final id = object.ID;
        final order = memberOrder.get(id);
        if (order == null) return;
        final lastIndex = members.length - 1;
        if (order >= 0 && order <= lastIndex) {
            if (order != lastIndex) {
                final moved = members[lastIndex];
                members[order] = moved;
                memberOrder.set(moved.ID, order);
            }
            members.pop();
        }
        memberOrder.remove(id);
    }

    function subdivide(node:QuadTreeNode):Void {
        final halfWidth = node.width * 0.5;
        final halfHeight = node.height * 0.5;
        final nextDepth = node.depth + 1;
        node.children.resize(0);
        final child00 = new QuadTreeNode(node.x, node.y, halfWidth, halfHeight, nextDepth);
        child00.parent = node;
        final child10 = new QuadTreeNode(node.x + halfWidth, node.y, halfWidth, halfHeight, nextDepth);
        child10.parent = node;
        final child01 = new QuadTreeNode(node.x, node.y + halfHeight, halfWidth, halfHeight, nextDepth);
        child01.parent = node;
        final child11 = new QuadTreeNode(node.x + halfWidth, node.y + halfHeight, halfWidth, halfHeight, nextDepth);
        child11.parent = node;
        node.children.push(child00);
        node.children.push(child10);
        node.children.push(child01);
        node.children.push(child11);
        _nodeCount += 4;
    }

    /** 递归回收子树中的空节点。 */
    function pruneEmptySubtree(node:QuadTreeNode):Void {
        var index = 0;
        while (index < node.children.length) {
            final child = node.children[index];
            pruneEmptySubtree(child);
            if (child.objects.length == 0 && child.children.length == 0) {
                node.children.remove(child);
                _nodeCount--;
                child.parent = null;
            } else {
                index++;
            }
        }
    }

    /** 移除空节点（含同层空兄弟叶节点）并回收计数，避免树持续膨胀。 */
    function pruneEmpty(current:QuadTreeNode):Void {
        pruneEmptySubtree(current);
        var node = current;
        while (node != null && node != root) {
            final parent = node.parent;
            if (parent == null) break;
            var index = 0;
            while (index < parent.children.length) {
                final child = parent.children[index];
                if (child.objects.length == 0 && child.children.length == 0) {
                    parent.children.remove(child);
                    _nodeCount--;
                    child.parent = null;
                } else {
                    index++;
                }
            }
            if (parent != root && parent.objects.length == 0 && parent.children.length == 0) {
                node = parent;
            } else {
                break;
            }
        }
    }

    function childForBounds(node:QuadTreeNode, object:FlxObject):Int {
        final objectRight = object.x + object.width;
        final objectBottom = object.y + object.height;
        var index = 0;
        while (index < node.children.length) {
            final child = node.children[index];
            if (object.x >= child.x && objectRight <= child.x + child.width && object.y >= child.y
                && objectBottom <= child.y + child.height) return index;
            index++;
        }
        return -1;
    }

    function insertIntoNode(node:QuadTreeNode, object:FlxObject):Void {
        if (node.children.length > 0) {
            final childIndex = childForBounds(node, object);
            if (childIndex >= 0) {
                insertIntoNode(node.children[childIndex], object);
                return;
            }
        }

        node.objects.push(object);
        nodeOf.set(object.ID, node);
        if (node.children.length == 0 && node.objects.length > maxObjects && node.depth < maxDepth) {
            subdivide(node);
            final existing = node.objects;
            node.objects = [];
            var index = 0;
            while (index < existing.length) {
                insertIntoNode(node, existing[index++]);
            }
        }
    }

    public function insert(object:FlxObject):Bool {
        if (!isValidBounds(object)) return false;
        if (nodeOf.exists(object.ID)) remove(object);
        addMember(object);
        insertIntoNode(root, object);
        return true;
    }

    public function remove(object:FlxObject):Bool {
        if (object == null) return false;
        final id = object.ID;
        final node = nodeOf.get(id);
        if (node == null) return false;
        node.objects.remove(object);
        nodeOf.remove(id);
        removeMember(object);
        pruneEmpty(node);
        return true;
    }

    public function contains(object:FlxObject):Bool {
        return object != null && nodeOf.exists(object.ID);
    }

    public function update(object:FlxObject):Bool {
        if (!isValidBounds(object)) {
            remove(object);
            return false;
        }
        if (nodeOf.exists(object.ID)) remove(object);
        return insert(object);
    }

    public function rebuild(objects:Array<FlxObject>):Void {
        clear();
        if (objects == null) return;
        var index = 0;
        while (index < objects.length) {
            final object = objects[index++];
            if (isValidBounds(object)) insert(object);
        }
    }

    public function queryRect(x:Float, y:Float, width:Float, height:Float, ?result:Array<FlxObject>):Array<FlxObject> {
        final out:Array<FlxObject> = result != null ? result : [];
        out.resize(0);
        queryCount++;
        if (!Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(width) || !Math.isFinite(height)
            || width <= 0 || height <= 0 || root == null) return out;
        queryNode(root, x, y, width, height, out);
        return out;
    }

    function queryNode(node:QuadTreeNode, x:Float, y:Float, width:Float, height:Float, out:Array<FlxObject>):Void {
        if (node == null) return;
        if (node != root) {
            if (x + width <= node.x || x >= node.x + node.width || y + height <= node.y || y >= node.y + node.height) return;
        }

        var index = 0;
        while (index < node.objects.length) {
            final object = node.objects[index++];
            candidateCount++;
            if (isEligible(object)
                && FlxCollision.aabbRectsOverlap(x, y, width, height, object.x, object.y, object.width, object.height)) {
                out.push(object);
            }
        }
        index = 0;
        while (index < node.children.length) {
            queryNode(node.children[index++], x, y, width, height, out);
        }
    }

    /** 按相机可见世界区域查询候选对象（只访问与视口相交的四叉树节点）。 */
    public function queryCamera(camera:FlxCamera, ?result:Array<FlxObject>):Array<FlxObject> {
        if (camera == null) {
            final out = result != null ? result : [];
            out.resize(0);
            return out;
        }
        final viewWidth = camera.viewWidth;
        final viewHeight = camera.viewHeight;
        final angle = camera.angle;
        if (!Math.isFinite(angle) || Math.abs(angle % 360) < 1e-6) {
            return queryRect(camera.scroll.x, camera.scroll.y, viewWidth, viewHeight, result);
        }
        final radians = angle * Math.PI / 180;
        final cosValue = Math.abs(Math.cos(radians));
        final sinValue = Math.abs(Math.sin(radians));
        final halfWidth = (cosValue * viewWidth + sinValue * viewHeight) * 0.5;
        final halfHeight = (sinValue * viewWidth + cosValue * viewHeight) * 0.5;
        final centerX = camera.scroll.x + viewWidth * 0.5;
        final centerY = camera.scroll.y + viewHeight * 0.5;
        return queryRect(centerX - halfWidth, centerY - halfHeight, halfWidth * 2, halfHeight * 2, result);
    }

    public function queryCircle(cx:Float, cy:Float, radius:Float, ?result:Array<FlxObject>):Array<FlxObject> {
        final out:Array<FlxObject> = result != null ? result : [];
        out.resize(0);
        if (!Math.isFinite(cx) || !Math.isFinite(cy) || !Math.isFinite(radius) || radius <= 0) return out;

        final useScratch = !circleScratchBusy;
        final candidates:Array<FlxObject> = useScratch ? circleScratch : [];
        if (useScratch) circleScratchBusy = true;
        try {
            queryRect(cx - radius, cy - radius, radius * 2, radius * 2, candidates);
            var index = 0;
            while (index < candidates.length) {
                final object = candidates[index++];
                if (FlxCollision.circleVsRect(cx, cy, radius, object.x, object.y, object.width, object.height)) {
                    out.push(object);
                }
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                candidates.resize(0);
                circleScratchBusy = false;
            }
            throw error;
        }
        if (useScratch) {
            candidates.resize(0);
            circleScratchBusy = false;
        }
        return out;
    }

    public function forEachPair(callback:FlxObject->FlxObject->Void):Int {
        if (callback == null || members.length < 2) return 0;
        var found = 0;
        final useScratch = !pairScratchBusy;
        final candidates:Array<FlxObject> = useScratch ? pairScratch : [];
        if (useScratch) pairScratchBusy = true;

        try {
            final total = members.length;
            var index = 0;
            while (index < total && index < members.length) {
                final objectA = members[index++];
                if (!isEligible(objectA)) continue;
                final orderA = memberOrder.get(objectA.ID);
                if (orderA == null) continue;
                queryRect(objectA.x, objectA.y, objectA.width, objectA.height, candidates);
                var candidateIndex = 0;
                while (candidateIndex < candidates.length) {
                    final objectB = candidates[candidateIndex++];
                    if (objectB == null || objectB == objectA) continue;
                    final orderB = memberOrder.get(objectB.ID);
                    if (orderB == null || orderB <= orderA) continue;
                    if (!isEligible(objectB)) continue;
                    found++;
                    pairCount++;
                    callback(objectA, objectB);
                }
            }
        } catch (error:Dynamic) {
            if (useScratch) {
                candidates.resize(0);
                pairScratchBusy = false;
            }
            throw error;
        }

        if (useScratch) {
            candidates.resize(0);
            pairScratchBusy = false;
        }
        return found;
    }

    public function toString():String {
        return 'FlxQuadTree(bounds=$bounds, members=$memberCount, nodes=$nodeCount)';
    }
}

private class QuadTreeNode {
    public var x:Float;
    public var y:Float;
    public var width:Float;
    public var height:Float;
    public var depth:Int;
    public var parent:QuadTreeNode;
    public var objects:Array<FlxObject> = [];
    public var children:Array<QuadTreeNode> = [];

    public function new(x:Float, y:Float, width:Float, height:Float, depth:Int) {
        this.x = x;
        this.y = y;
        this.width = width;
        this.height = height;
        this.depth = depth;
    }
}
