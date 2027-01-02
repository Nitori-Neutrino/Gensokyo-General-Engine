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
    static inline function finiteOr(value:Float, fallback:Float):Float {
        return Math.isFinite(value) ? value : fallback;
    }

    public function tween(object:FlxObject, points:Array<FlxPoint>, duration:Float, force:Bool = false,
            ?options:FlxTweenOptions):QuadPathTween {
        this.duration = duration;
        _object = object;
        this.points.resize(0);
        if (points != null) {
            for (p in points) {
                if (p != null && Math.isFinite(p.x) && Math.isFinite(p.y)) this.points.push(p);
            }
        }

        buildNodes(force);
        if (_nodes.length > 0) {
            point.copyFrom(_nodes[0]);
            x = point.x;
            y = point.y;
            if (_object != null) {
                _object.x = x;
                _object.y = y;
            }
        } else {
            point.set(0, 0);
            x = 0;
            y = 0;
        }
        start();
        return this;
    }

    function releaseNodes():Void {
        for (p in _nodes) {
            if (p != null) p.put();
        }
        _nodes.resize(0);
        _cumulative.resize(0);
        _totalLength = 0;
    }

    function buildNodes(force:Bool):Void {
        releaseNodes();

        if (_object == null) return;

        final startX = finiteOr(force || points.length == 0 ? firstPointX() : _object.x, 0);
        final startY = finiteOr(force || points.length == 0 ? firstPointY() : _object.y, 0);
        _nodes.push(FlxPoint.get(startX, startY));

        for (p in points) {
            if (p == null || !Math.isFinite(p.x) || !Math.isFinite(p.y)) continue;
            // 跳过与前一个点重合的点，避免除零。
            final previous = _nodes[_nodes.length - 1];
            if (Math.abs(p.x - previous.x) < 0.0001 && Math.abs(p.y - previous.y) < 0.0001) continue;
            _nodes.push(FlxPoint.get(p.x, p.y));
        }

        _cumulative.push(0);
        for (i in 1..._nodes.length) {
            final segment = _nodes[i - 1].dist(_nodes[i]);
            if (Math.isFinite(segment) && segment > 0) _totalLength += segment;
            _cumulative.push(_totalLength);
        }
        if (!Math.isFinite(_totalLength) || _totalLength < 0) _totalLength = 0;
    }

    inline function firstPointX():Float {
        return points.length > 0 && points[0] != null ? points[0].x : _object.x;
    }

    inline function firstPointY():Float {
        return points.length > 0 && points[0] != null ? points[0].y : _object.y;
    }

    /** 取路径上 `t`（0..1）处的点；非有限输入按最近边界处理。 */
    public function getPointAt(t:Float, ?result:FlxPoint):FlxPoint {
        final out = result != null ? result : new FlxPoint();
        if (_nodes.length == 0) return out.set(0, 0);

        if (_nodes.length == 1 || _totalLength <= 0 || !Math.isFinite(_totalLength)) return out.copyFrom(_nodes[0]);

        var tt = t;
        if (!Math.isFinite(tt)) tt = tt > 0 ? 1 : 0;
        else if (tt <= 0) tt = 0;
        else if (tt >= 1) tt = 1;

        final distance = tt * _totalLength;
        var index = 1;
        while (index < _cumulative.length - 1 && _cumulative[index] < distance) index++;

        final segmentStart = _cumulative[index - 1];
        final segmentLength = _cumulative[index] - segmentStart;
        final local = segmentLength <= 0 ? 0 : Math.max(0, Math.min(1, (distance - segmentStart) / segmentLength));

        final a = _nodes[index - 1];
        final b = _nodes[index];
        final fx = finiteOr(a.x + (b.x - a.x) * local, a.x);
        final fy = finiteOr(a.y + (b.y - a.y) * local, a.y);
        return out.set(fx, fy);
    }

    override public function applyValues():Void {
        if (!isRunning || _object == null || _object.destroyed) return;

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

    override public function clearTargetState():Void {
        _object = null;
        points.resize(0);
        releaseNodes();
        point.set(0, 0);
        x = 0;
        y = 0;
    }
}