package gge.framework.flixel.util;

import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxObject;

/**
 * 暴力扫描宽相位（Brute Force）。
 *
 * 不做空间切分，查询与 `forEachPair` 均线性扫描成员；适合对象很少的场景，
 * 也是其它索引的回退实现。所有查询仍先用 AABB 做真实相交过滤，结果与空间索引一致。
 */
class FlxBruteForceBroadPhase implements IFlxBroadPhase {
    public var memberCount(get, never):Int;
    public var queryCount(default, null):Int = 0;
    public var candidateCount(default, null):Int = 0;
    public var pairCount(default, null):Int = 0;

    var members:Array<FlxObject> = [];
    var memberOrder:Map<Int, Int> = new Map();

    public function new() {}

    public var kind(get, never):FlxBroadPhaseKind;

    inline function get_kind():FlxBroadPhaseKind {
        return FlxBroadPhaseKind.BRUTE_FORCE;
    }

    inline function get_memberCount():Int {
        return members.length;
    }

    public function clear():Void {
        members.resize(0);
        memberOrder = new Map();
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

    public function insert(object:FlxObject):Bool {
        if (!isValidBounds(object)) return false;
        if (memberOrder.exists(object.ID)) remove(object);
        addMember(object);
        return true;
    }

    public function remove(object:FlxObject):Bool {
        if (object == null) return false;
        if (!memberOrder.exists(object.ID)) return false;
        removeMember(object);
        return true;
    }

    public function contains(object:FlxObject):Bool {
        return object != null && memberOrder.exists(object.ID);
    }

    public function update(object:FlxObject):Bool {
        if (!isValidBounds(object)) {
            remove(object);
            return false;
        }
        if (memberOrder.exists(object.ID)) remove(object);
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
            || width <= 0 || height <= 0 || members.length == 0) return out;

        var index = 0;
        while (index < members.length) {
            final object = members[index++];
            if (!isEligible(object)) continue;
            candidateCount++;
            if (FlxCollision.aabbRectsOverlap(x, y, width, height, object.x, object.y, object.width, object.height)) {
                out.push(object);
            }
        }
        return out;
    }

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
        queryCount++;
        if (!Math.isFinite(cx) || !Math.isFinite(cy) || !Math.isFinite(radius) || radius <= 0
            || members.length == 0) return out;

        var index = 0;
        while (index < members.length) {
            final object = members[index++];
            if (!isEligible(object)) continue;
            candidateCount++;
            if (FlxCollision.circleVsRect(cx, cy, radius, object.x, object.y, object.width, object.height)) {
                out.push(object);
            }
        }
        return out;
    }

    public function forEachPair(callback:FlxObject->FlxObject->Void):Int {
        if (callback == null || members.length < 2) return 0;
        var found = 0;
        final total = members.length;
        var index = 0;
        while (index < total && index < members.length) {
            final objectA = members[index++];
            if (!isEligible(objectA)) continue;
            var other = index;
            while (other < total && other < members.length) {
                final objectB = members[other++];
                if (!isEligible(objectB)) continue;
                candidateCount += 2;
                if (!FlxCollision.aabbRectsOverlap(objectA.x, objectA.y, objectA.width, objectA.height, objectB.x,
                    objectB.y, objectB.width, objectB.height)) continue;
                found++;
                pairCount++;
                callback(objectA, objectB);
            }
        }
        return found;
    }

    public function toString():String {
        return 'FlxBruteForceBroadPhase(members=$memberCount)';
    }
}
