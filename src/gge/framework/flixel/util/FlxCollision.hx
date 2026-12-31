package gge.framework.flixel.util;

import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxCamera;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.animation.FlxFrame;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.math.FlxRect;

/**
 * 碰撞工具（对应 HaxeFlixel 的 `FlxCollision`）。
 *
 * 提供快速 AABB、圆形、SAT 凸多边形检测，以及像素级 alpha 检测；
 * 大量对象的宽相位统一面向 `IFlxBroadPhase`（通过 `FlxBroadPhase.forScene()` 自动选择
 * Brute Force / Spatial Hash / Uniform Grid / QuadTree），不再由调用者各自维护空间索引。
 *
 * 像素级检测会先用命中框（AABB）做粗筛，再逐像素比较 alpha：
 *
 * ```haxe
 * if (FlxCollision.pixelPerfectCheck(player, spike, 128)) kill();
 * ```
 *
 * 说明：
 * - 精灵带旋转（`angle != 0`）时只做 AABB 判定，不做逐像素比较；
 * - 采样按两张位图的重叠区域建立公共网格，因此不同缩放的精灵也能比较，
 *   但精度受较小一侧的像素数限制；
 * - 每次调用会按重叠区域分配像素缓冲，不要在高频循环里对全屏精灵使用。
 */
class FlxCollision {
    // ------------------------------------------------------------ AABB

    /**
     * 快速 AABB 相交检测（世界坐标，边缘接触不算相交）。
     * 非法尺寸 / 非有限值直接返回 false，不使用临时对象。
     */
    public static function aabbRectsOverlap(ax:Float, ay:Float, aw:Float, ah:Float, bx:Float, by:Float, bw:Float,
            bh:Float):Bool {
        if (!Math.isFinite(ax) || !Math.isFinite(ay) || !Math.isFinite(aw) || !Math.isFinite(ah)
            || !Math.isFinite(bx) || !Math.isFinite(by) || !Math.isFinite(bw) || !Math.isFinite(bh)) return false;
        if (aw <= 0 || ah <= 0 || bw <= 0 || bh <= 0) return false;
        return ax < bx + bw && ax + aw > bx && ay < by + bh && ay + ah > by;
    }

    /** 快速 AABB 粗筛（允许边缘接触），用于 SAT 等"接触也算相交"的检测。 */
    static inline function aabbRectsTouchOrOverlap(ax:Float, ay:Float, aw:Float, ah:Float, bx:Float, by:Float,
            bw:Float, bh:Float):Bool {
        return !(ax > bx + bw || ax + aw < bx || ay > by + bh || ay + ah < by);
    }

    /** 两个 `FlxObject` 的快速 AABB 检测（双方必须 alive）。 */
    public static function aabbOverlap(objectA:FlxObject, objectB:FlxObject):Bool {
        if (objectA == null || objectB == null || !objectA.alive || !objectB.alive) return false;
        return aabbRectsOverlap(objectA.x, objectA.y, objectA.width, objectA.height, objectB.x, objectB.y,
            objectB.width, objectB.height);
    }

    /** `FlxRect` 版本的快速 AABB 检测。 */
    public static function aabbRectOverlap(rectA:FlxRect, rectB:FlxRect):Bool {
        if (rectA == null || rectB == null) return false;
        return aabbRectsOverlap(rectA.x, rectA.y, rectA.width, rectA.height, rectB.x, rectB.y, rectB.width, rectB.height);
    }

    /** 点是否落在 AABB 内（包含边界）。 */
    public static function pointInAabb(px:Float, py:Float, ax:Float, ay:Float, aw:Float, ah:Float):Bool {
        if (!Math.isFinite(px) || !Math.isFinite(py) || !Math.isFinite(ax) || !Math.isFinite(ay)
            || !Math.isFinite(aw) || !Math.isFinite(ah)) return false;
        return aw > 0 && ah > 0 && px >= ax && px <= ax + aw && py >= ay && py <= ay + ah;
    }

    // ------------------------------------------------------------ 圆形

    /** 防止平方溢出/下溢的欧氏距离。 */
    static inline function distance(dx:Float, dy:Float):Float {
        final scale = Math.max(Math.abs(dx), Math.abs(dy));
        if (scale == 0 || !Math.isFinite(scale)) return Math.isFinite(scale) ? 0 : Math.POSITIVE_INFINITY;
        final x = dx / scale;
        final y = dy / scale;
        return scale * Math.sqrt(x * x + y * y);
    }

    /** 两圆相交（世界坐标；接触算相交）。 */
    public static function circleVsCircle(x1:Float, y1:Float, radius1:Float, x2:Float, y2:Float, radius2:Float):Bool {
        if (!Math.isFinite(x1) || !Math.isFinite(y1) || !Math.isFinite(radius1) || !Math.isFinite(x2)
            || !Math.isFinite(y2) || !Math.isFinite(radius2)) return false;
        if (radius1 <= 0 || radius2 <= 0) return false;
        return distance(x2 - x1, y2 - y1) <= radius1 + radius2;
    }

    /** 圆与 AABB 相交（圆心到矩形最近点距离 <= 半径）。 */
    public static function circleVsRect(cx:Float, cy:Float, radius:Float, rx:Float, ry:Float, rw:Float,
            rh:Float):Bool {
        if (!Math.isFinite(cx) || !Math.isFinite(cy) || !Math.isFinite(radius) || !Math.isFinite(rx)
            || !Math.isFinite(ry) || !Math.isFinite(rw) || !Math.isFinite(rh)) return false;
        if (radius <= 0 || rw <= 0 || rh <= 0) return false;
        final nearestX = cx < rx ? rx : (cx > rx + rw ? rx + rw : cx);
        final nearestY = cy < ry ? ry : (cy > ry + rh ? ry + rh : cy);
        return distance(cx - nearestX, cy - nearestY) <= radius;
    }

    /** 圆与对象 AABB 相交。 */
    public static function circleVsObject(cx:Float, cy:Float, radius:Float, object:FlxObject):Bool {
        if (object == null || !object.alive) return false;
        return circleVsRect(cx, cy, radius, object.x, object.y, object.width, object.height);
    }

    /**
     * 两个对象按包围盒中心 + 内切圆半径做圆形碰撞。
     * `radiusA` / `radiusB` 不传（或 <= 0）时使用 `min(width, height) * 0.5`。
     */
    public static function circleObjectsOverlap(objectA:FlxObject, objectB:FlxObject, ?radiusA:Float,
            ?radiusB:Float):Bool {
        if (objectA == null || objectB == null || !objectA.alive || !objectB.alive) return false;
        final r1 = radiusA != null && radiusA > 0 ? radiusA : Math.min(objectA.width, objectA.height) * 0.5;
        final r2 = radiusB != null && radiusB > 0 ? radiusB : Math.min(objectB.width, objectB.height) * 0.5;
        return circleVsCircle(objectA.x + objectA.width * 0.5, objectA.y + objectA.height * 0.5, r1,
            objectB.x + objectB.width * 0.5, objectB.y + objectB.height * 0.5, r2);
    }

    // ------------------------------------------------------------ SAT 多边形

    /**
     * 判断点数组能否作为凸多边形参与 SAT：
     * 至少 3 个有限顶点、面积非零且所有非共线拐角方向一致（允许边上出现共线顶点）。
     */
    public static function isValidPolygon(polygon:Array<FlxPoint>):Bool {
        if (polygon == null || polygon.length < 3) return false;
        var count = polygon.length;
        var index = 0;
        while (index < count) {
            final point = polygon[index++];
            if (point == null || !Math.isFinite(point.x) || !Math.isFinite(point.y)) return false;
        }

        var area2 = 0.0;
        index = 0;
        while (index < count) {
            final a = polygon[index];
            final b = polygon[(index + 1) % count];
            area2 += a.x * b.y - b.x * a.y;
            index++;
        }
        if (!Math.isFinite(area2) || Math.abs(area2) <= 1e-12) return false;

        var turnSign = 0;
        index = 0;
        while (index < count) {
            final a = polygon[index];
            final b = polygon[(index + 1) % count];
            final c = polygon[(index + 2) % count];
            final cross = (b.x - a.x) * (c.y - b.y) - (b.y - a.y) * (c.x - b.x);
            if (!Math.isFinite(cross)) return false;
            if (Math.abs(cross) > 1e-12) {
                final sign = cross > 0 ? 1 : -1;
                if (turnSign == 0) turnSign = sign;
                else if (turnSign != sign) return false;
            }
            index++;
        }
        return turnSign != 0;
    }

    /** 计算多边形包围盒；`result` 可复用，不传则新建。 */
    public static function polygonBounds(polygon:Array<FlxPoint>, ?result:FlxRect):FlxRect {
        final out = result != null ? result : new FlxRect();
        out.set(0, 0, 0, 0);
        if (polygon == null || polygon.length == 0) return out;
        var minX = Math.POSITIVE_INFINITY;
        var minY = Math.POSITIVE_INFINITY;
        var maxX = Math.NEGATIVE_INFINITY;
        var maxY = Math.NEGATIVE_INFINITY;
        var found = false;
        for (point in polygon) {
            if (point == null || !Math.isFinite(point.x) || !Math.isFinite(point.y)) continue;
            if (point.x < minX) minX = point.x;
            if (point.y < minY) minY = point.y;
            if (point.x > maxX) maxX = point.x;
            if (point.y > maxY) maxY = point.y;
            found = true;
        }
        if (found) out.set(minX, minY, maxX - minX, maxY - minY);
        return out;
    }

    /** 把轴对齐矩形转成 4 个顶点的多边形（`result` 可复用）。 */
    public static function rectToPolygon(x:Float, y:Float, width:Float, height:Float,
            ?result:Array<FlxPoint>):Array<FlxPoint> {
        final out = result != null ? result : [];
        if (!Math.isFinite(x) || !Math.isFinite(y) || !Math.isFinite(width) || !Math.isFinite(height)
            || width <= 0 || height <= 0) {
            out.resize(0);
            return out;
        }
        setPolygonPoint(out, 0, x, y);
        setPolygonPoint(out, 1, x + width, y);
        setPolygonPoint(out, 2, x + width, y + height);
        setPolygonPoint(out, 3, x, y + height);
        out.resize(4);
        return out;
    }

    /** 以 `(centerX, centerY)` 为中心、按角度（度，顺时针为正）旋转的矩形多边形。 */
    public static function rotatedRectToPolygon(centerX:Float, centerY:Float, width:Float, height:Float,
            angleDegrees:Float, ?result:Array<FlxPoint>):Array<FlxPoint> {
        final out = result != null ? result : [];
        if (!Math.isFinite(centerX) || !Math.isFinite(centerY) || !Math.isFinite(width) || !Math.isFinite(height)
            || !Math.isFinite(angleDegrees) || width <= 0 || height <= 0) {
            out.resize(0);
            return out;
        }
        final halfW = width * 0.5;
        final halfH = height * 0.5;
        final radians = angleDegrees * Math.PI / 180;
        final cos = Math.cos(radians);
        final sin = Math.sin(radians);
        setPolygonPoint(out, 0, centerX - halfW * cos + halfH * sin, centerY - halfW * sin - halfH * cos);
        setPolygonPoint(out, 1, centerX + halfW * cos + halfH * sin, centerY + halfW * sin - halfH * cos);
        setPolygonPoint(out, 2, centerX + halfW * cos - halfH * sin, centerY + halfW * sin + halfH * cos);
        setPolygonPoint(out, 3, centerX - halfW * cos - halfH * sin, centerY - halfW * sin + halfH * cos);
        out.resize(4);
        return out;
    }

    /** 把 `FlxObject` 的包围盒按当前 `angle` 转成凸四边形（中心旋转近似）。 */
    public static function objectToPolygon(object:FlxObject, ?result:Array<FlxPoint>):Array<FlxPoint> {
        if (object == null || !Math.isFinite(object.x) || !Math.isFinite(object.y) || object.width <= 0
            || object.height <= 0) {
            final empty = result != null ? result : [];
            empty.resize(0);
            return empty;
        }
        return rotatedRectToPolygon(object.x + object.width * 0.5, object.y + object.height * 0.5, object.width,
            object.height, object.angle, result);
    }

    /**
     * 两个凸多边形的 SAT 检测（世界坐标；只支持凸多边形，顶点顺序不限）。
     * 边缘恰好接触按相交处理；任一边形非法返回 false。
     */
    static final _polyBoundsA:FlxRect = new FlxRect();
    static final _polyBoundsB:FlxRect = new FlxRect();

    public static function polygonOverlap(polygonA:Array<FlxPoint>, polygonB:Array<FlxPoint>):Bool {
        if (!isValidPolygon(polygonA) || !isValidPolygon(polygonB)) return false;

        // AABB 快速排除，减少绝大多数 SAT 轴计算；复用静态矩形避免每次分配。
        // SAT 约定边缘接触算相交，因此这里必须使用包含边界的粗筛（与 aabbRectsOverlap 不同）。
        polygonBounds(polygonA, _polyBoundsA);
        polygonBounds(polygonB, _polyBoundsB);
        if (!aabbRectsTouchOrOverlap(_polyBoundsA.x, _polyBoundsA.y, _polyBoundsA.width, _polyBoundsA.height,
            _polyBoundsB.x, _polyBoundsB.y, _polyBoundsB.width, _polyBoundsB.height)) return false;

        if (polygonAxesSeparated(polygonA, polygonB)) return false;
        if (polygonAxesSeparated(polygonB, polygonA)) return false;
        return true;
    }

    /** `polygonOverlap` 的 SAT 命名别名。 */
    public static function satOverlap(polygonA:Array<FlxPoint>, polygonB:Array<FlxPoint>):Bool {
        return polygonOverlap(polygonA, polygonB);
    }

    /** 点是否在凸多边形内（包含边界）。 */
    public static function polygonPointOverlap(polygon:Array<FlxPoint>, pointX:Float, pointY:Float):Bool {
        if (!isValidPolygon(polygon) || !Math.isFinite(pointX) || !Math.isFinite(pointY)) return false;
        var hasPositive = false;
        var hasNegative = false;
        var index = 0;
        final count = polygon.length;
        while (index < count) {
            final a = polygon[index];
            final b = polygon[(index + 1) % count];
            final cross = (b.x - a.x) * (pointY - a.y) - (b.y - a.y) * (pointX - a.x);
            if (cross > 0) hasPositive = true;
            else if (cross < 0) hasNegative = true;
            if (hasPositive && hasNegative) return false;
            index++;
        }
        return true;
    }

    /** 圆与凸多边形相交。 */
    public static function polygonCircleOverlap(polygon:Array<FlxPoint>, cx:Float, cy:Float, radius:Float):Bool {
        if (!isValidPolygon(polygon) || !Math.isFinite(cx) || !Math.isFinite(cy)
            || !Math.isFinite(radius) || radius <= 0) return false;
        if (polygonPointOverlap(polygon, cx, cy)) return true;

        final count = polygon.length;
        var index = 0;
        while (index < count) {
            final a = polygon[index];
            final b = polygon[(index + 1) % count];
            if (distancePointToSegment(cx, cy, a.x, a.y, b.x, b.y) <= radius) return true;
            index++;
        }
        return false;
    }

    /** `polygonCircleOverlap` 的别名。 */
    public static function circleVsPolygon(cx:Float, cy:Float, radius:Float, polygon:Array<FlxPoint>):Bool {
        return polygonCircleOverlap(polygon, cx, cy, radius);
    }

    static function setPolygonPoint(points:Array<FlxPoint>, index:Int, x:Float, y:Float):Void {
        while (points.length <= index) points.push(new FlxPoint());
        points[index].set(x, y);
    }

    static function polygonAxesSeparated(source:Array<FlxPoint>, target:Array<FlxPoint>):Bool {
        final count = source.length;
        var index = 0;
        while (index < count) {
            final a = source[index];
            final b = source[(index + 1) % count];
            final edgeX = b.x - a.x;
            final edgeY = b.y - a.y;
            if (edgeX * edgeX + edgeY * edgeY > 1e-12) {
                if (polygonsSeparatedOnAxis(source, target, -edgeY, edgeX)) return true;
            }
            index++;
        }
        return false;
    }

    static function polygonsSeparatedOnAxis(polygonA:Array<FlxPoint>, polygonB:Array<FlxPoint>, axisX:Float,
            axisY:Float):Bool {
        var minA = Math.POSITIVE_INFINITY;
        var maxA = Math.NEGATIVE_INFINITY;
        var minB = Math.POSITIVE_INFINITY;
        var maxB = Math.NEGATIVE_INFINITY;
        for (point in polygonA) {
            final projection = point.x * axisX + point.y * axisY;
            if (projection < minA) minA = projection;
            if (projection > maxA) maxA = projection;
        }
        for (point in polygonB) {
            final projection = point.x * axisX + point.y * axisY;
            if (projection < minB) minB = projection;
            if (projection > maxB) maxB = projection;
        }
        return maxA < minB || maxB < minA;
    }

    static function distancePointToSegment(px:Float, py:Float, ax:Float, ay:Float, bx:Float, by:Float):Float {
        final abx = bx - ax;
        final aby = by - ay;
        final lengthSquared = abx * abx + aby * aby;
        var closestX = ax;
        var closestY = ay;
        if (lengthSquared > 1e-12 && Math.isFinite(lengthSquared)) {
            var t = ((px - ax) * abx + (py - ay) * aby) / lengthSquared;
            if (!Math.isFinite(t)) t = 0;
            if (t < 0) t = 0;
            else if (t > 1) t = 1;
            closestX = ax + abx * t;
            closestY = ay + aby * t;
        }
        return distance(px - closestX, py - closestY);
    }

    static function pointSegmentDistanceSquared(px:Float, py:Float, ax:Float, ay:Float, bx:Float, by:Float):Float {
        final d = distancePointToSegment(px, py, ax, ay, bx, by);
        return d * d;
    }

    // ------------------------------------------------------------ 像素级碰撞

    /**
     * 两个精灵的像素级重叠检测。
     *
     * @param alphaTolerance 0-255；只有 alpha **大于**该值的像素才算实体（255 表示任意非透明像素）
     * @param camera 保留参数（与 HaxeFlixel 签名一致，当前 2D 渲染不需要）
     */
    public static function pixelPerfectCheck(sprite1:FlxSprite, sprite2:FlxSprite, alphaTolerance:Int = 255,
            ?camera:FlxCamera):Bool {
        if (sprite1 == null || sprite2 == null || !sprite1.alive || !sprite2.alive) return false;
        if (!Math.isFinite(sprite1.x) || !Math.isFinite(sprite1.y) || !Math.isFinite(sprite1.width)
            || !Math.isFinite(sprite1.height) || !Math.isFinite(sprite2.x) || !Math.isFinite(sprite2.y)
            || !Math.isFinite(sprite2.width) || !Math.isFinite(sprite2.height)) return false;

        final left = Math.max(sprite1.x, sprite2.x);
        final top = Math.max(sprite1.y, sprite2.y);
        final right = Math.min(sprite1.x + sprite1.width, sprite2.x + sprite2.width);
        final bottom = Math.min(sprite1.y + sprite1.height, sprite2.y + sprite2.height);
        if (right <= left || bottom <= top) return false;

        // 旋转精灵的纹理坐标映射需要完整矩阵，这里退回 AABB 结果。
        if (sprite1.angle != 0 || sprite2.angle != 0) return true;

        final bitmap1 = sprite1.pixels;
        final bitmap2 = sprite2.pixels;
        if (bitmap1 == null || bitmap2 == null) return true;

        final region1 = regionOf(sprite1, bitmap1, left, top, right, bottom);
        if (region1 == null) return false;
        final region2 = regionOf(sprite2, bitmap2, left, top, right, bottom);
        if (region2 == null) return false;

        final width1 = Std.int(region1[2]);
        final height1 = Std.int(region1[3]);
        final width2 = Std.int(region2[2]);
        final height2 = Std.int(region2[3]);
        if (width1 <= 0 || height1 <= 0 || width2 <= 0 || height2 <= 0) return false;

        final samplesX = Std.int(Math.min(width1, width2));
        final samplesY = Std.int(Math.min(height1, height2));
        if (samplesX <= 0 || samplesY <= 0) return false;

        final pixels1 = bitmap1.readPixels(Std.int(region1[0]), Std.int(region1[1]), width1, height1);
        final pixels2 = bitmap2.readPixels(Std.int(region2[0]), Std.int(region2[1]), width2, height2);
        if (pixels1.length == 0 || pixels2.length == 0) return false;

        for (sampleY in 0...samplesY) {
            final row1 = Std.int((sampleY + 0.5) / samplesY * height1) * width1 * 4;
            final row2 = Std.int((sampleY + 0.5) / samplesY * height2) * width2 * 4;

            for (sampleX in 0...samplesX) {
                final column1 = Std.int((sampleX + 0.5) / samplesX * width1);
                final column2 = Std.int((sampleX + 0.5) / samplesX * width2);
                // BGRA：alpha 在每像素的第 4 字节。
                final alpha1 = pixels1.get(row1 + column1 * 4 + 3);
                final alpha2 = pixels2.get(row2 + column2 * 4 + 3);
                if (isSolid(alpha1, alphaTolerance) && isSolid(alpha2, alphaTolerance)) return true;
            }
        }

        return false;
    }

    /**
     * 世界坐标点是否落在精灵的不透明像素上。
     *
     * 与 HaxeFlixel 一致：坐标是**世界坐标**（会按 `offset` / `frame.offset` 折算）；
     * 精灵带旋转时退化为命中框判定。
     */
    public static function pixelPerfectPointCheck(pointX:Float, pointY:Float, sprite:FlxSprite,
            alphaTolerance:Int = 255, ?camera:FlxCamera):Bool {
        if (sprite == null || !sprite.alive || !Math.isFinite(pointX) || !Math.isFinite(pointY)) return false;
        if (sprite.angle != 0) {
            return pointX >= sprite.x && pointX <= sprite.x + sprite.width && pointY >= sprite.y
                && pointY <= sprite.y + sprite.height;
        }

        final bitmap = sprite.pixels;
        if (bitmap == null) return false;

        final frame = sprite.frame;
        final frameWidth = frame != null && frame.width > 0 ? frame.width : sprite.frameWidth;
        final frameHeight = frame != null && frame.height > 0 ? frame.height : sprite.frameHeight;
        if (frameWidth <= 0 || frameHeight <= 0) return false;

        final frameX = frame != null ? frame.x : 0;
        final frameY = frame != null ? frame.y : 0;
        final frameOffsetX = frame != null ? frame.offset.x : 0;
        final frameOffsetY = frame != null ? frame.offset.y : 0;
        final renderX = sprite.x - sprite.offset.x + frameOffsetX;
        final renderY = sprite.y - sprite.offset.y + frameOffsetY;

        final scaleX = sprite.scale.x;
        final scaleY = sprite.scale.y;
        final absScaleX = Math.abs(scaleX) < 1e-4 ? 1e-4 : Math.abs(scaleX);
        final absScaleY = Math.abs(scaleY) < 1e-4 ? 1e-4 : Math.abs(scaleY);

        // 原生精灵围绕锚点缩放：目标矩形左上角 = 渲染原点 + pivot * (1 - scale)。
        final pivotX = sprite.origin.x - frameOffsetX;
        final pivotY = sprite.origin.y - frameOffsetY;
        final destX = renderX + pivotX * (1 - absScaleX);
        final destY = renderY + pivotY * (1 - absScaleY);

        var localX = (pointX - destX) / absScaleX;
        var localY = (pointY - destY) / absScaleY;
        // 原生 flipX/flipY 与负缩放合并后的实际镜像状态。
        if (sprite.flipX != (scaleX < 0)) localX = frameWidth - localX;
        if (sprite.flipY != (scaleY < 0)) localY = frameHeight - localY;

        if (localX < 0 || localY < 0 || localX >= frameWidth || localY >= frameHeight) return false;

        final textureX = Std.int(frameX + localX);
        final textureY = Std.int(frameY + localY);
        if (textureX < 0 || textureY < 0 || textureX >= bitmap.width || textureY >= bitmap.height) return false;

        final alpha = (bitmap.getPixel(textureX, textureY) >>> 24) & 0xFF;
        return isSolid(alpha, alphaTolerance);
    }

    /**
     * 计算世界矩形在某精灵纹理中的采样区域。
     *
     * @return `[x, y, width, height]`（纹理像素，已裁剪到目标精灵的帧矩形内）；完全不相交返回 null
     */
    static function regionOf(sprite:FlxSprite, bitmap:BitmapData, left:Float, top:Float, right:Float,
            bottom:Float):Array<Float> {
        final frame:FlxFrame = sprite.frame;
        final frameWidth = frame != null && frame.width > 0 ? frame.width : sprite.frameWidth;
        final frameHeight = frame != null && frame.height > 0 ? frame.height : sprite.frameHeight;
        if (frameWidth <= 0 || frameHeight <= 0) return null;

        final frameX = frame != null ? frame.x : 0;
        final frameY = frame != null ? frame.y : 0;
        final frameOffsetX = frame != null ? frame.offset.x : 0;
        final frameOffsetY = frame != null ? frame.offset.y : 0;
        final renderX = sprite.x - sprite.offset.x + frameOffsetX;
        final renderY = sprite.y - sprite.offset.y + frameOffsetY;

        final scaleX = sprite.scale.x;
        final scaleY = sprite.scale.y;
        final absScaleX = Math.abs(scaleX) < 1e-4 ? 1e-4 : Math.abs(scaleX);
        final absScaleY = Math.abs(scaleY) < 1e-4 ? 1e-4 : Math.abs(scaleY);

        // 与原生 getDestinationRect 一致：缩放围绕锚点进行。
        final pivotX = sprite.origin.x - frameOffsetX;
        final pivotY = sprite.origin.y - frameOffsetY;
        final destX = renderX + pivotX * (1 - absScaleX);
        final destY = renderY + pivotY * (1 - absScaleY);

        // 世界坐标 -> 帧内局部坐标（已计入锚点缩放与镜像）。
        final localLeft = clamp((left - destX) / absScaleX, 0, frameWidth);
        final localRight = clamp((right - destX) / absScaleX, 0, frameWidth);
        final localTop = clamp((top - destY) / absScaleY, 0, frameHeight);
        final localBottom = clamp((bottom - destY) / absScaleY, 0, frameHeight);

        var minX = Math.min(localLeft, localRight);
        var maxX = Math.max(localLeft, localRight);
        if (sprite.flipX != (scaleX < 0)) {
            final mirroredMin = frameWidth - maxX;
            final mirroredMax = frameWidth - minX;
            minX = mirroredMin;
            maxX = mirroredMax;
        }

        var minY = Math.min(localTop, localBottom);
        var maxY = Math.max(localTop, localBottom);
        if (sprite.flipY != (scaleY < 0)) {
            final mirroredMin = frameHeight - maxY;
            final mirroredMax = frameHeight - minY;
            minY = mirroredMin;
            maxY = mirroredMax;
        }

        final startX = clamp(Math.floor(frameX + minX), 0, bitmap.width);
        final endX = clamp(Math.ceil(frameX + maxX), 0, bitmap.width);
        final startY = clamp(Math.floor(frameY + minY), 0, bitmap.height);
        final endY = clamp(Math.ceil(frameY + maxY), 0, bitmap.height);
        if (endX <= startX || endY <= startY) return null;

        return [startX, startY, endX - startX, endY - startY];
    }

    static inline function isSolid(alpha:Int, alphaTolerance:Int):Bool {
        // 255 表示"任意非透明像素"，与 HaxeFlixel 的默认语义一致。
        return alpha > 0 && (alphaTolerance >= 255 || alpha > alphaTolerance);
    }

    static inline function clamp(value:Float, min:Float, max:Float):Float {
        return value < min ? min : (value > max ? max : value);
    }
}
