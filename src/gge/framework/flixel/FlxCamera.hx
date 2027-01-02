package gge.framework.flixel;

import gge.framework.flixel.interfaces.IFlxDestroyable;
import gge.framework.flixel.util.FlxColor;
import gge.engine.graphic.Renderer;
import gge.framework.flixel.math.FlxMatrix;
import gge.framework.flixel.math.FlxPoint;
import gge.framework.flixel.math.FlxRect;

/**
 * Flixel 风格 2D 相机（对应 HaxeFlixel 的 `FlxCamera`）。
 *
 * 语义与 HaxeFlixel 一致：
 * - `scroll` 是视口左上角对应的世界坐标（**Y 向下**）；
 * - `zoom` 为缩放（必须为正）；
 * - `angle` 为旋转角度（度，正值顺时针），围绕视口中心旋转；
 * - `follow(target, style, lerp)` 让相机跟随对象，`style` 决定死区比例；
 * - `setBounds(x, y, width, height)` 把滚动范围限制在世界矩形内；
 * - `shake` / `fade` / `flash` 在视口上叠加临时效果，由 `FlxGame` 绘制。
 *
 * `FlxGame` 构造时创建默认相机并挂在 `FlxG.camera` 上，渲染前调用 `apply()`，
 * 绘制结束后调用 `resetTransform()`。相机变换通过 D2D 仿射矩阵实现，
 * 因此 `FlxSprite` / `FlxText` 等所有 Render2D 绘制都会自动跟随滚动与缩放。
 *
 * 当前实现为全窗口单相机；多相机视口 / 裁剪尚未实现。
 */
class FlxCamera implements IFlxDestroyable {
    /** 是否已经 destroy；destroy 后不应再使用。 */
    public var destroyed(default, null):Bool = false;

    /** 视口左上角的世界坐标（Y 向下）。 */
    public var scroll(default, null):FlxPoint = new FlxPoint();

    /** 缩放倍数；非法值（<= 0 / 非有限）在计算时按 1 处理。 */
    public var zoom:Float = 1;

    /** 旋转角度（度，正值顺时针），围绕视口中心旋转。 */
    public var angle:Float = 0;

    /** 视口尺寸（像素）；由 `FlxGame` 在窗口创建 / 尺寸变化时更新。 */
    public var width(default, null):Int = 0;

    public var height(default, null):Int = 0;

    /** 跟随目标；为 null 表示不跟随。 */
    public var target:FlxObject;

    /** 跟随风格；决定死区比例（HaxeFlixel 的 `style`）。 */
    public var style(default, set):FlxCameraFollowStyle = NO_DEAD_ZONE;

    /** `style` 的别名（本引擎早期 API 用的是这个名字）。 */
    public var followStyle(get, set):FlxCameraFollowStyle;

    /** 跟随插值系数：1 = 立即对准，0..1 = 平滑跟随。 */
    public var followLerp(default, set):Float = 1;

    /** 目标位置的前瞻偏移（跟随点相对目标中心的偏移）。 */
    public var targetOffset(default, null):FlxPoint = new FlxPoint();

    /** 额外的「领先」系数：目标移动速度对滚动位置的额外影响。 */
    public var followLead(default, null):FlxPoint = new FlxPoint();

    /** 死区矩形；非 null 时按它决定目标可以自由移动的屏幕区域。 */
    public var deadzone:FlxRect = null;

    /** 死区尺寸（像素）；非 0 时覆盖跟随风格给出的比例。 */
    public var deadzoneWidth:Float = 0;

    public var deadzoneHeight:Float = 0;

    /** 视口左上角在屏幕上的偏移（像素）。 */
    public var x:Float = 0;

    public var y:Float = 0;

    /** 相机整体不透明度（`1` 为完全不透明）。 */
    public var alpha:Float = 1;

    /** 是否绘制该相机。 */
    public var visible:Bool = true;

    /** 是否启用 `filters`；关闭时 `flashSprite.filters` 置空。 */
    public var filtersEnabled:Bool = true;

    /** 相机背景色（清屏色）。 */
    public var bgColor:FlxColor = FlxColor.BLACK;

    /** 后处理滤镜列表；当前仅用于满足 Psych 的着色器缓存失效逻辑。 */
    public var filters:Array<Dynamic>;

    /** OpenFL 里相机用于绘制精灵的容器；Psych 会清空它的位图缓存。 */
    public var flashSprite:Dynamic;

    /** 抖动 / 淡入淡出的当前屏幕偏移（由 `updateShake` 写入）。 */
    public var shakeOffsetX(default, null):Float = 0;

    public var shakeOffsetY(default, null):Float = 0;

    // ------------------------------------------------------------ 信箱（宽高比）

    /**
     * 信箱模式的等比缩放倍数：逻辑舞台 -> 窗口客户区物理像素。
     *
     * 1 表示 1:1；0.75 表示窗口被缩到 75%。
     *
     * 该值唯一来源是 `FlxG.scale`（由 `FlxGame.applyViewport` 维护），相机只读取它
     * 而不保存副本——这样即使在窗口创建之后才新建的相机（HUD / 子状态相机）
     * 也会拿到同一套信箱参数，不需要额外的注册步骤。
     */
    public var letterboxScale(get, never):Float;

    inline function get_letterboxScale():Float {
        final value = FlxG.scale;
        return Math.isFinite(value) && value > 0 ? value : 1;
    }

    /** 信箱模式下逻辑舞台左上角在客户区中的 X 偏移（物理像素）。 */
    public var letterboxOffsetX(get, never):Float;

    inline function get_letterboxOffsetX():Float {
        return FlxG.offsetX;
    }

    /** 信箱模式下逻辑舞台左上角在客户区中的 Y 偏移（物理像素）。 */
    public var letterboxOffsetY(get, never):Float;

    inline function get_letterboxOffsetY():Float {
        return FlxG.offsetY;
    }

    /** 当前叠加色（0 表示不绘制），供 `FlxGame` 在帧末画一层全屏矩形。 */
    public var overlayColor(default, null):Int = 0;

    public var overlayAlpha(default, null):Float = 0;

    var useBounds:Bool = false;
    var boundsX:Float = 0;
    var boundsY:Float = 0;
    var boundsWidth:Float = 0;
    var boundsHeight:Float = 0;

    // 跟随计算的目标滚动位置（HaxeFlixel 的 `_scrollTarget`）。
    var _scrollTarget:FlxPoint = new FlxPoint();

    // 复用的目标中心点，避免每帧分配。
    var _point:FlxPoint = new FlxPoint();

    var _lastTargetPosition:FlxPoint = null;

    // 跟随目标更新后暂存到 updateScroll() 应用的插值系数。
    // 把“计算目标”和“写回 scroll”分开，保持与 HaxeFlixel 的 updateFollow() /
    // updateScroll() 覆写点一致，同时允许无目标时手动设置 scroll。
    var followScrollPending:Bool = false;
    var pendingFollowLerp:Float = 1;

    // 抖动状态。
    var _shakeDuration:Float = 0;
    var _shakeElapsed:Float = 0;
    var _shakeIntensity:Float = 0;

    // 淡入淡出 / 闪白状态。
    var _fadeColor:Int = 0;
    var _fadeDuration:Float = 0;
    var _fadeElapsed:Float = 0;
    var _fadeFrom:Float = 0;
    var _fadeTo:Float = 0;
    var _fadeRunning:Bool = false;
    var _fadeAlpha:Float = 0;
    var _fadeOnComplete:Void->Void;

    var _flashColor:Int = 0;
    var _flashDuration:Float = 0;
    var _flashElapsed:Float = 0;
    var _flashRunning:Bool = false;
    var _flashAlpha:Float = 0;
    var _flashOnComplete:Void->Void;

    // 复用对象：apply() 不再每帧新建 FlxMatrix；sin/cos 按 angle 惰性缓存。
    var transformMatrix:FlxMatrix = new FlxMatrix();
    // 信箱模式用的两个矩阵：缩放平移 + 与相机矩阵的乘积。复用避免每帧分配。
    var letterboxMatrix:FlxMatrix = new FlxMatrix();
    var composedMatrix:FlxMatrix = new FlxMatrix();
    var cachedTrigAngle:Float = Math.NaN;
    var cachedCos:Float = 1;
    var cachedSin:Float = 0;
    // applyLocalTransform 的临时矩阵（避免覆盖 apply() 使用的组合矩阵）。
    var localCameraMatrix:FlxMatrix = new FlxMatrix();
    var localComposeMatrix:FlxMatrix = new FlxMatrix();

    public function new() {
        _scrollTarget.set(0, 0);

        flashSprite = null;
    }

    // ------------------------------------------------------------ 尺寸 / 跟随

    /** 更新视口尺寸（由 `FlxGame` 调用；销毁后忽略）。 */
    public function resize(width:Int, height:Int):Void {
        if (destroyed) return;
        if (width < 0) width = 0;
        if (height < 0) height = 0;

        this.width = width;
        this.height = height;
    }

    /** 开始跟随目标；`style` 决定死区比例，`lerp` 是平滑系数（1 = 立即对准）。 */
    public function follow(target:FlxObject, ?style:FlxCameraFollowStyle, ?lerp:Float = 1):Void {
        final targetChanged = this.target != target;
        this.target = target;
        set_style(style != null ? style : NO_DEAD_ZONE);
        followLerp = lerp;
        // 显式指定的 deadzoneWidth / deadzoneHeight 覆盖风格给出的比例。
        if (deadzoneWidth > 0 || deadzoneHeight > 0) {
            final dzW = deadzoneWidth > 0 ? deadzoneWidth : (deadzone != null ? deadzone.width : width * 0.5);
            final dzH = deadzoneHeight > 0 ? deadzoneHeight : (deadzone != null ? deadzone.height : height * 0.5);
            deadzone = new FlxRect((width - dzW) * 0.5, (height - dzH) * 0.5, dzW, dzH);
        }
        if (targetChanged) {
            // 新目标从当前滚动位置继续计算，避免沿用上一个目标的滚动目标 / 领先位置。
            _lastTargetPosition = null;
            _scrollTarget.set(Math.isFinite(scroll.x) ? scroll.x : 0, Math.isFinite(scroll.y) ? scroll.y : 0);
            followScrollPending = false;
        }
    }

    public function unfollow():Void {
        target = null;
        _lastTargetPosition = null;
        followScrollPending = false;
        style = NO_DEAD_ZONE;
    }

    /** 立即把滚动位置对准目标（忽略插值）。 */
    public function snapToTarget():Void {
        if (target == null) return;
        computeScrollTarget();
        applyFollowScroll(1);
        followScrollPending = false;
    }

    /** 立即把视口中心对准世界坐标点。 */
    public function focusOn(point:FlxPoint):Void {
        if (point == null || !Math.isFinite(point.x) || !Math.isFinite(point.y)) return;

        final safeZoom = getSafeZoom();
        _scrollTarget.set(point.x - width / safeZoom * 0.5, point.y - height / safeZoom * 0.5);
        bindScrollPos(_scrollTarget);
        scroll.copyFrom(_scrollTarget);
        followScrollPending = false;
    }

    /** 把滚动位置限制在世界矩形内；宽 / 高传入 0 表示该轴不限制。 */
    public function setBounds(x:Float, y:Float, width:Float, height:Float):Void {
        boundsX = Math.isFinite(x) ? x : 0;
        boundsY = Math.isFinite(y) ? y : 0;
        boundsWidth = Math.isFinite(width) ? Math.max(0, width) : 0;
        boundsHeight = Math.isFinite(height) ? Math.max(0, height) : 0;
        useBounds = true;
    }

    public function clearBounds():Void {
        useBounds = false;
    }

    /** 把 `point` 就地限制在 `setBounds` 给出的世界里。 */
    public function bindScrollPos(point:FlxPoint):FlxPoint {
        if (point == null || !useBounds) return point;

        final safeZoom = getSafeZoom();
        final viewWidth = width / safeZoom;
        final viewHeight = height / safeZoom;

        if (boundsWidth > 0) {
            final maxX = boundsX + Math.max(0, boundsWidth - viewWidth);
            point.x = Math.max(boundsX, Math.min(point.x, maxX));
        }
        if (boundsHeight > 0) {
            final maxY = boundsY + Math.max(0, boundsHeight - viewHeight);
            point.y = Math.max(boundsY, Math.min(point.y, maxY));
        }
        return point;
    }

    // ------------------------------------------------------------ 视口边界

    /** 视口左边界对应的世界坐标。 */
    public var viewLeft(get, never):Float;

    inline function get_viewLeft():Float return scroll.x;

    public var viewTop(get, never):Float;

    inline function get_viewTop():Float return scroll.y;

    public var viewRight(get, never):Float;

    inline function get_viewRight():Float return scroll.x + width / getSafeZoom();

    public var viewBottom(get, never):Float;

    inline function get_viewBottom():Float return scroll.y + height / getSafeZoom();

    /** 视口在世界坐标下的宽度（已考虑 `zoom`）。 */
    public var viewWidth(get, never):Float;

    inline function get_viewWidth():Float return width / getSafeZoom();

    /** 视口在世界坐标下的高度（已考虑 `zoom`）。 */
    public var viewHeight(get, never):Float;

    inline function get_viewHeight():Float return height / getSafeZoom();

    // ------------------------------------------------------------ 更新

    /**
     * 每帧由 `FlxGame` 调用。
     *
     * 拆成与 HaxeFlixel 同名的子步骤，Psych 的 `PsychCamera` 会重写其中一部分。
     */
    public function update(elapsed:Float):Void {
        if (destroyed) return;
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
        if (!Math.isFinite(scroll.x)) scroll.x = 0;
        if (!Math.isFinite(scroll.y)) scroll.y = 0;
        if (target != null && target.alive) updateFollow(elapsed);
        else followScrollPending = false;
        updateScroll();
        updateFlash(elapsed);
        updateFade(elapsed);
        updateShake(elapsed);
        if (flashSprite != null) flashSprite.filters = filtersEnabled ? filters : null;
        updateFlashSpritePosition();
    }

    /** 计算 `_scrollTarget`；真正写回 `scroll` 由随后的 `updateScroll()` 完成。 */
    public function updateFollow(?elapsed:Float = 0):Void {
        if (target == null) {
            followScrollPending = false;
            return;
        }
        var lerp = Math.isFinite(followLerp) ? Math.max(0, Math.min(1, followLerp)) : 1;
        if (elapsed != null && Math.isFinite(elapsed) && elapsed > 0 && lerp > 0 && lerp < 1) {
            // 按 60Hz 归一化的指数平滑：TPS / 失焦降频变化时跟随速度一致。
            lerp = 1 - Math.pow(1 - lerp, elapsed * 60);
        }
        computeScrollTarget();
        pendingFollowLerp = lerp;
        followScrollPending = true;
    }

    /** 把 `_scrollTarget` 限制在 `setBounds` 范围内并写入 `scroll`。 */
    public function updateScroll():Void {
        if (!followScrollPending) return;
        followScrollPending = false;
        applyFollowScroll(pendingFollowLerp);
    }

    /** 推进闪白效果。 */
    public function updateFlash(elapsed:Float):Void {
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
        if (!_flashRunning) {
            _flashAlpha = 0;
        } else {
            _flashElapsed += elapsed;
            final progress = _flashDuration <= 0 ? 1 : Math.min(1, _flashElapsed / _flashDuration);
            _flashAlpha = (1 - progress);
            if (progress >= 1) {
                _flashRunning = false;
                _flashAlpha = 0;
                final callback = _flashOnComplete;
                _flashOnComplete = null;
                if (callback != null) callback();
            }
        }
        updateOverlay();
    }

    /** 推进淡入 / 淡出效果。 */
    public function updateFade(elapsed:Float):Void {
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
        if (!_fadeRunning) {
            // 完成后停在目标颜色（fadeTo=true 时保持遮罩），否则下一帧黑幕就会消失。
            _fadeAlpha = _fadeTo;
        } else {
            _fadeElapsed += elapsed;
            final progress = _fadeDuration <= 0 ? 1 : Math.min(1, _fadeElapsed / _fadeDuration);
            _fadeAlpha = _fadeFrom + (_fadeTo - _fadeFrom) * progress;
            if (progress >= 1) {
                _fadeRunning = false;
                _fadeAlpha = _fadeTo;
                final callback = _fadeOnComplete;
                _fadeOnComplete = null;
                if (callback != null) callback();
            }
        }
        updateOverlay();
    }

    /** 推进抖动效果并按强度计算 `shakeOffsetX/Y`。 */
    public function updateShake(elapsed:Float):Void {
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
        if (_shakeDuration <= 0) {
            shakeOffsetX = 0;
            shakeOffsetY = 0;
            return;
        }

        _shakeElapsed += elapsed;
        if (_shakeElapsed >= _shakeDuration) {
            _shakeDuration = 0;
            shakeOffsetX = 0;
            shakeOffsetY = 0;
            return;
        }

        final remain = 1 - _shakeElapsed / _shakeDuration;
        shakeOffsetX = (Math.random() * 2 - 1) * _shakeIntensity * width * remain;
        shakeOffsetY = (Math.random() * 2 - 1) * _shakeIntensity * height * remain;
    }

    /** 让 `flashSprite` 跟随滚动位置（本引擎不绘制它，仅保持状态一致）。 */
    public function updateFlashSpritePosition():Void {
        if (flashSprite == null) return;

        flashSprite.x = Math.isFinite(scroll.x) ? -scroll.x : 0;
        flashSprite.y = Math.isFinite(scroll.y) ? -scroll.y : 0;
    }

    /** 叠加色取淡入淡出与闪白中更强的那个。 */
    function updateOverlay():Void {
        if (_flashAlpha >= _fadeAlpha && _flashAlpha > 0) {
            overlayColor = _flashColor;
            overlayAlpha = _flashAlpha;
        } else if (_fadeAlpha > 0) {
            overlayColor = _fadeColor;
            overlayAlpha = _fadeAlpha;
        } else {
            overlayColor = 0;
            overlayAlpha = 0;
        }
    }

    // ------------------------------------------------------------ 特效

    /** 屏幕抖动；`intensity` 是相对视口尺寸的比例，`duration` 为秒。 */
    public function shake(?intensity:Float = 0.05, ?duration:Float = 0.5):Void {
        _shakeIntensity = Math.isFinite(intensity) ? Math.max(0, intensity) : 0;
        _shakeDuration = Math.isFinite(duration) ? Math.max(0, duration) : 0;
        _shakeElapsed = 0;
        if (_shakeDuration <= 0) {
            shakeOffsetX = 0;
            shakeOffsetY = 0;
        }
    }

    /**
     * 淡入 / 淡出到指定颜色。
     *
     * @param color 叠加色
     * @param duration 时长（秒）
     * @param fadeTo true = 渐变成该颜色，false = 从该颜色淡出
     */
    public function fade(color:FlxColor = 0xFF000000, duration:Float = 1, fadeTo:Bool = true, ?onComplete:Void->Void,
            force:Bool = false):Void {
        if (_fadeRunning && !force) return;

        _fadeColor = color;
        _fadeDuration = Math.isFinite(duration) ? Math.max(0, duration) : 0;
        _fadeElapsed = 0;
        _fadeFrom = fadeTo ? 0 : 1;
        _fadeTo = fadeTo ? 1 : 0;
        _fadeAlpha = _fadeFrom;
        _fadeOnComplete = onComplete;
        _fadeRunning = true;
        updateOverlay();
    }

    /** 闪白（从 `color` 淡出到透明）。 */
    public function flash(color:FlxColor = 0xFFFFFFFF, duration:Float = 1, ?onComplete:Void->Void, force:Bool = false):Void {
        if (_flashRunning && !force) return;

        _flashColor = color;
        _flashDuration = Math.isFinite(duration) ? Math.max(0, duration) : 0;
        _flashElapsed = 0;
        _flashAlpha = 1;
        _flashOnComplete = onComplete;
        _flashRunning = true;
        updateOverlay();
    }

    /**
     * 设置后处理滤镜。
     *
     * 本引擎的 D2D 精灵管线暂不支持着色器链，这里只保存状态并标记缓存失效，
     * 以便 Psych 的着色器缓存逻辑正常运行。
     */
    public function setFilters(?filters:Array<Dynamic>):Void {
        this.filters = filters;
    }

    // ------------------------------------------------------------ 内部跟随计算

    /** 仅计算并限制目标滚动位置，不修改当前 `scroll`。 */
    function computeScrollTarget():Void {
        final target = this.target;
        if (target == null) return;

        final safeZoom = getSafeZoom();
        final viewWidth = width / safeZoom;
        final viewHeight = height / safeZoom;

        final offsetX = Math.isFinite(targetOffset.x) ? targetOffset.x : 0;
        final offsetY = Math.isFinite(targetOffset.y) ? targetOffset.y : 0;
        if (deadzone == null) {
            target.getMidpoint(_point);
            _point.x += offsetX;
            _point.y += offsetY;
            _scrollTarget.set(_point.x - viewWidth * 0.5, _point.y - viewHeight * 0.5);
        } else {
            // 死区是视口像素坐标下的矩形：目标中心在死区内自由移动，
            // 只有顶到死区边缘时才拖动滚动目标（换算成世界单位）。
            final targetCenterX = target.x + target.width * 0.5 + offsetX;
            final targetCenterY = target.y + target.height * 0.5 + offsetY;
            final dzLeft = deadzone.x / safeZoom;
            final dzRight = (deadzone.x + deadzone.width) / safeZoom;
            final dzTop = deadzone.y / safeZoom;
            final dzBottom = (deadzone.y + deadzone.height) / safeZoom;

            final minScrollX = targetCenterX - dzRight;
            final maxScrollX = targetCenterX - dzLeft;
            if (_scrollTarget.x < minScrollX) _scrollTarget.x = minScrollX;
            else if (_scrollTarget.x > maxScrollX) _scrollTarget.x = maxScrollX;

            final minScrollY = targetCenterY - dzBottom;
            final maxScrollY = targetCenterY - dzTop;
            if (_scrollTarget.y < minScrollY) _scrollTarget.y = minScrollY;
            else if (_scrollTarget.y > maxScrollY) _scrollTarget.y = maxScrollY;

            if (_lastTargetPosition == null) _lastTargetPosition = FlxPoint.weak(target.x, target.y);
            final leadX = Math.isFinite(followLead.x) ? followLead.x : 0;
            final leadY = Math.isFinite(followLead.y) ? followLead.y : 0;
            _scrollTarget.x += (target.x - _lastTargetPosition.x) * leadX;
            _scrollTarget.y += (target.y - _lastTargetPosition.y) * leadY;
            _lastTargetPosition.set(target.x, target.y);
        }

        if (!Math.isFinite(_scrollTarget.x) || !Math.isFinite(_scrollTarget.y)) {
            target.getMidpoint(_point);
            _scrollTarget.set(_point.x + offsetX - viewWidth * 0.5, _point.y + offsetY - viewHeight * 0.5);
        }
        bindScrollPos(_scrollTarget);
    }

    /** 按插值系数把 `scroll` 逼近已计算的 `_scrollTarget`。 */
    function applyFollowScroll(lerp:Float):Void {
        if (lerp >= 1) {
            scroll.copyFrom(_scrollTarget);
        } else if (lerp > 0) {
            scroll.x += (_scrollTarget.x - scroll.x) * lerp;
            scroll.y += (_scrollTarget.y - scroll.y) * lerp;
        }
    }

    // ------------------------------------------------------------ 坐标换算

    /** 世界坐标 -> 视口像素坐标；传入 `result` 可复用对象避免每帧分配。 */
    public function worldToScreen(worldX:Float, worldY:Float, ?result:FlxPoint):FlxPoint {
        updateTrig();
        final cos = cachedCos;
        final sin = cachedSin;
        final safeZoom = getSafeZoom();
        final centerX = width * 0.5;
        final centerY = height * 0.5;
        final scrollX = Math.isFinite(scroll.x) ? scroll.x : 0;
        final scrollY = Math.isFinite(scroll.y) ? scroll.y : 0;
        final localX = (worldX - scrollX) * safeZoom - centerX;
        final localY = (worldY - scrollY) * safeZoom - centerY;

        final point = result != null ? result : new FlxPoint();
        return point.set(
            centerX + localX * cos - localY * sin + shakeOffsetX,
            centerY + localX * sin + localY * cos + shakeOffsetY
        );
    }

    /** 视口像素坐标 -> 世界坐标；传入 `result` 可复用对象避免每帧分配。 */
    public function screenToWorld(screenX:Float, screenY:Float, ?result:FlxPoint):FlxPoint {
        updateTrig();
        final cos = cachedCos;
        final sin = cachedSin;
        final centerX = width * 0.5;
        final centerY = height * 0.5;
        final dx = screenX - shakeOffsetX - centerX;
        final dy = screenY - shakeOffsetY - centerY;
        final rotatedX = dx * cos + dy * sin + centerX;
        final rotatedY = -dx * sin + dy * cos + centerY;

        final scrollX = Math.isFinite(scroll.x) ? scroll.x : 0;
        final scrollY = Math.isFinite(scroll.y) ? scroll.y : 0;
        final point = result != null ? result : new FlxPoint();
        return point.set(scrollX + rotatedX / getSafeZoom(), scrollY + rotatedY / getSafeZoom());
    }

    inline function updateTrig():Void {
        final safeAngle = Math.isFinite(angle) ? angle : 0;
        if (cachedTrigAngle != safeAngle) {
            cachedTrigAngle = safeAngle;
            final radians = safeAngle * Math.PI / 180;
            cachedCos = Math.cos(radians);
            cachedSin = Math.sin(radians);
        }
    }

    // ------------------------------------------------------------ 渲染

    /**
     * 当前相机的 D2D 仿射矩阵。
     *
     * 变换为 `screen = C + R(angle) * (zoom * (world - scroll) - C)`，`C` 是视口中心。
     * 传入 `result` 可复用已有对象，避免每帧分配。
     */
    public function getTransformMatrix(?result:FlxMatrix):FlxMatrix {
        final matrix = result != null ? result : new FlxMatrix();

        updateTrig();
        final cos = cachedCos;
        final sin = cachedSin;
        final safeZoom = getSafeZoom();
        final m11 = safeZoom * cos;
        final m12 = safeZoom * sin;
        final m21 = -safeZoom * sin;
        final m22 = safeZoom * cos;
        final centerX = width * 0.5;
        final centerY = height * 0.5;
        final scrollX = Math.isFinite(scroll.x) ? scroll.x : 0;
        final scrollY = Math.isFinite(scroll.y) ? scroll.y : 0;
        final dx = centerX - (m11 * scrollX + m21 * scrollY) - (cos * centerX - sin * centerY) + shakeOffsetX;
        final dy = centerY - (m12 * scrollX + m22 * scrollY) - (sin * centerX + cos * centerY) + shakeOffsetY;

        return matrix.setTo(m11, m12, m21, m22, dx, dy);
    }

    /**
     * 把相机变换写入渲染器（`beginFrame` / `endFrame` 之间调用）。
     *
     * 信箱模式下会把相机矩阵与「等比缩放 + 居中偏移」组合在一起，
     * 保证精灵、文字与鼠标命中判定共用同一套坐标映射。
     */
    public function apply(renderer:Renderer):Bool {
        if (renderer == null || renderer.handle.toInt() == 0) return false;

        final matrix = getTransformMatrix(transformMatrix);
        final scale = letterboxScale;
        final offsetX = letterboxOffsetX;
        final offsetY = letterboxOffsetY;
        if (scale != 1 || offsetX != 0 || offsetY != 0) {
            // 行向量约定：multiply(camera, letterbox) 先应用相机（逻辑空间），再整体缩放平移到客户区。
            letterboxMatrix.setTo(scale, 0, 0, scale, offsetX, offsetY);
            composedMatrix.multiply(matrix, letterboxMatrix);
            renderer.setTransform(composedMatrix.m11, composedMatrix.m12, composedMatrix.m21, composedMatrix.m22,
                composedMatrix.dx, composedMatrix.dy);
        } else {
            renderer.setTransform(matrix.m11, matrix.m12, matrix.m21, matrix.m22, matrix.dx, matrix.dy);
        }
        renderer.setSpriteCameraScroll(Math.isFinite(scroll.x) ? scroll.x : 0, Math.isFinite(scroll.y) ? scroll.y : 0);
        return true;
    }

    /** 恢复单位变换（相机绘制结束后调用）。 */
    public function resetTransform(renderer:Renderer):Void {
        if (renderer == null || renderer.handle.toInt() == 0) return;

        renderer.setSpriteCameraScroll(0, 0);
        renderer.resetTransform();
    }

    /**
     * 计算「局部世界变换 → 相机 → 信箱」的组合矩阵并写入 `result`（局部变换先应用）。
     *
     * 不直接触碰渲染器：延迟文字批处理可以在帧末把每项文本的完整矩阵一次性提交给
     * C++，避免旋转/缩放文本逐项 flush 与重复的 transform ABI 往返。
     */
    public function composeLocalTransform(local:FlxMatrix, result:FlxMatrix):Void {
        if (local == null || result == null) return;

        final matrix = getTransformMatrix(localCameraMatrix);
        final scale = letterboxScale;
        final offsetX = letterboxOffsetX;
        final offsetY = letterboxOffsetY;
        if (scale != 1 || offsetX != 0 || offsetY != 0) {
            letterboxMatrix.setTo(scale, 0, 0, scale, offsetX, offsetY);
            localComposeMatrix.multiply(matrix, letterboxMatrix);
        } else {
            localComposeMatrix.copyFrom(matrix);
        }
        // multiply(left, right) 先应用 left：先局部变换，再相机 + 信箱。
        result.multiply(local, localComposeMatrix);
    }

    /**
     * 把「局部世界变换 → 相机 → 信箱」的组合矩阵写入渲染器（局部变换先应用）。
     * 供需要缩放/旋转/翻转的文本等使用；绘制完后调用 `apply(renderer)` 恢复相机变换。
     */
    public function applyLocalTransform(renderer:Renderer, local:FlxMatrix):Void {
        if (renderer == null || renderer.handle.toInt() == 0 || local == null) return;

        composeLocalTransform(local, localCameraMatrix);
        renderer.setTransform(localCameraMatrix.m11, localCameraMatrix.m12, localCameraMatrix.m21, localCameraMatrix.m22,
            localCameraMatrix.dx, localCameraMatrix.dy);
        renderer.setSpriteCameraScroll(Math.isFinite(scroll.x) ? scroll.x : 0, Math.isFinite(scroll.y) ? scroll.y : 0);
    }

    // ------------------------------------------------------------ 内部

    /** 计算用缩放：保证为正数。 */
    inline function getSafeZoom():Float {
        return Math.isFinite(zoom) && zoom > 0 ? zoom : 1;
    }

    function set_style(value:FlxCameraFollowStyle):FlxCameraFollowStyle {
        style = value;
        // 按跟随风格建立视口像素坐标下的死区（默认居中）。
        switch (style) {
            case LOCKON, NO_DEAD_ZONE:
                deadzone = null;
            case PLATFORMER:
                deadzone = new FlxRect(0, 0, width * 0.5, height * 0.25);
            case TOPDOWN:
                deadzone = new FlxRect(0, 0, width * 0.75, height * 0.75);
            case TOPDOWN_TIGHT:
                deadzone = new FlxRect(0, 0, width * 0.25, height * 0.25);
            case SCREEN_BY_SCREEN:
                deadzone = new FlxRect(0, 0, width, height);
        }
        if (deadzone != null) {
            deadzone.x = (width - deadzone.width) * 0.5;
            deadzone.y = (height - deadzone.height) * 0.5;
        }
        return style;
    }

    function get_followStyle():FlxCameraFollowStyle return style;

    function set_followStyle(value:FlxCameraFollowStyle):FlxCameraFollowStyle return style = value;

    function set_followLerp(value:Float):Float {
        followLerp = Math.isFinite(value) ? Math.max(0, Math.min(1, value)) : 1;
        return followLerp;
    }

    public function destroy():Void {
        if (destroyed) return;
        destroyed = true;
        target = null;
        _lastTargetPosition = null;
        deadzone = null;
        followScrollPending = false;
        pendingFollowLerp = 1;
        filters = null;
        flashSprite = null;
        scroll.zero();
        _scrollTarget.set(0, 0);
        _shakeDuration = 0;
        _shakeElapsed = 0;
        _shakeIntensity = 0;
        shakeOffsetX = 0;
        shakeOffsetY = 0;
        _fadeOnComplete = null;
        _flashOnComplete = null;
        _fadeRunning = false;
        _flashRunning = false;
        _fadeAlpha = 0;
        _flashAlpha = 0;
        overlayColor = 0;
        overlayAlpha = 0;
    }
}

enum FlxCameraFollowStyle {
	/**
	 * Camera has no deadzone, just tracks the focus object directly.
	 */
	LOCKON;

	/**
	 * Camera's deadzone is narrow but tall.
	 */
	PLATFORMER;

	/**
	 * Camera's deadzone is a medium-size square around the focus object.
	 */
	TOPDOWN;

	/**
	 * Camera's deadzone is a small square around the focus object.
	 */
	TOPDOWN_TIGHT;

	/**
	 * Camera will move screenwise.
	 */
	SCREEN_BY_SCREEN;

	/**
	 * Camera has no deadzone, just tracks the focus object directly and centers it.
	 */
	NO_DEAD_ZONE;
}