package gge.framework.flixel.tween;

import gge.framework.flixel.FlxObject;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.tween.FlxTween.FlxTweenOptions;

/**
 * 路径补间（对应 HaxeFlixel 的 `QuadPathTween`）。
 *
 * 让对象沿折线经过给定的一串点；`scale` 按弧长比例取点，
 * 因此每个点都会被到达（等价于 HaxeFlixel 的二次曲线路径的折线近似）。
 *
 * ```haxe
 * FlxTween.quadPath(sprite, [FlxPoint.get(0, 0), FlxPoint.get(200, -100)], 2);
 * ```
 */
class QuadPathTween extends FlxTween {
    /** 路径点（不含起点；起点在 `tween()` 时取对象的当前位置）。 */
    public var points(default, null):Array<FlxPoint> = [];

    /** 当前所在位置（世界坐标副本）。 */
    public var point(default, null):FlxPoint = new FlxPoint();

    public var x(default, null):Float = 0;

    public var y(default, null):Float = 0;

    var _object:FlxObject;
    // 首元素是起点，之后是 `points`；`_cumulative[i]` 是到第 i 段末尾的累计长度。
    var _nodes:Array<FlxPoint> = [];
    var _cumulative:Array<Float> = [];
    var _totalLength:Float = 0;

    public function new(?options:FlxTweenOptions, ?manager:FlxTweenManager) {
        super(options, manager);
    }

    /**
     * @param object 被移动的对象
     * @param points 依次经过的世界坐标点（引用会被复制，不接管所有权）
     * @param duration 时长（秒）
     * @param force 为 true 时立即把对象放到第一个点上（跳过从当前位置滑入）
     */
    public function tween(object:FlxObject, points:Array<FlxPoint>, duration:Float, force:Bool = false,
            ?options:FlxTweenOptions):QuadPathTween {
        this.duration = duration;
        _object = object;
        this.points = points != null ? points.copy() : [];

        buildNodes(force);
        if (_nodes.length > 0) {
            point.copyFrom(_nodes[0]);
            x = point.x;
            y = point.y;
            if (_object != null) {
                _object.x = x;
                _object.y = y;
            }
        }
        start();
        return this;
    }

    function buildNodes(force:Bool):Void {
        _nodes = [];
        _cumulative = [];
        _totalLength = 0;

        if (_object == null) return;

        final startX = force || points.length == 0 ? firstPointX() : _object.x;
        final startY = force || points.length == 0 ? firstPointY() : _object.y;
        _nodes.push(new FlxPoint(startX, startY));

        for (p in points) {
            if (p == null) continue;
            // 跳过与前一个点重合的点，避免除零。
            final previous = _nodes[_nodes.length - 1];
            if (Math.abs(p.x - previous.x) < 0.0001 && Math.abs(p.y - previous.y) < 0.0001) continue;
            _nodes.push(new FlxPoint(p.x, p.y));
        }

        _cumulative.push(0);
        for (i in 1..._nodes.length) {
            _totalLength += _nodes[i - 1].dist(_nodes[i]);
            _cumulative.push(_totalLength);
        }
    }

    inline function firstPointX():Float return points.length > 0 && points[0] != null ? points[0].x : _object.x;

    inline function firstPointY():Float return points.length > 0 && points[0] != null ? points[0].y : _object.y;

    /** 取路径上 `t`（0..1）处的点。 */
    public function getPointAt(t:Float, ?result:FlxPoint):FlxPoint {
        final out = result != null ? result : new FlxPoint();
        if (_nodes.length == 0) return out.set(0, 0);

        if (_nodes.length == 1 || _totalLength <= 0) return out.copyFrom(_nodes[0]);

        final distance = Math.max(0, Math.min(1, t)) * _totalLength;
        var index = 1;
        while (index < _cumulative.length - 1 && _cumulative[index] < distance) index++;

        final segmentStart = _cumulative[index - 1];
        final segmentLength = _cumulative[index] - segmentStart;
        final local = segmentLength <= 0 ? 0 : (distance - segmentStart) / segmentLength;

        final a = _nodes[index - 1];
        final b = _nodes[index];
        return out.set(a.x + (b.x - a.x) * local, a.y + (b.y - a.y) * local);
    }

    override public function applyValues():Void {
        if (!isRunning || _object == null) return;

        getPointAt(scale, point);
        x = point.x;
        y = point.y;
        _object.x = point.x;
        _object.y = point.y;
    }

    override public function isTweenOf(object:Dynamic, ?field:String):Bool {
        if (object == null || _object != object) return false;
        return field == null || field.length == 0 || field == 'x' || field == 'y';
    }

    override public function destroy():Void {
        _object = null;
        points = [];
        _nodes = [];
        _cumulative = [];
        super.destroy();
    }
}