package gge.framework.flixel.graphic.particle;

import gge.engine.graphic.BitmapData;
import gge.framework.flixel.FlxObject;
import gge.framework.flixel.graphic.particle.FlxParticle;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.group.FlxTypedGroup;
import gge.framework.flixel.math.FlxPointRange;
import gge.framework.flixel.util.helpers.FlxBounds;

/**
 * 粒子发射器（对应 HaxeFlixel 的 `FlxEmitter`）。
 *
 * ```haxe
 * final emitter = new FlxEmitter(400, 300, 100);
 * emitter.makeParticles(4, 4, 0xFFFFAA00, 100);
 * emitter.setXSpeed(-150, 150);
 * emitter.setYSpeed(-250, -100);
 * emitter.gravity = 400;
 * emitter.lifespan.set(0.6, 1.2);
 * add(emitter);
 * emitter.start(false, 0.02, 5);
 * ```
 *
 * 发射器本身是一个组：粒子由 `recycle()` 复用，不需要每帧创建对象。
 */
typedef FlxEmitter = FlxTypedEmitter<FlxParticle>;

class FlxTypedEmitter<T:FlxParticle> extends FlxTypedGroup<T> {
    /** 默认粒子类（必须有无参构造函数）。 */
    public var particleClass:Class<T> = cast FlxParticle;

    /** 自定义粒子工厂；优先于 `particleClass`。 */
    public var particleFactory:Void->T;

    /** 当前是否正在发射。 */
    public var emitting:Bool = false;

    /** 连续发射间隔（秒）；<= 0 表示每帧发射。 */
    public var frequency:Float = 0.1;

    /** 发射器位置（粒子生成区域的左上角）。 */
    public var x:Float = 0;

    public var y:Float = 0;

    /** 生成区域尺寸；粒子在 `x..x+width`、`y..y+height` 内随机出现。 */
    public var width:Float = 0;

    public var height:Float = 0;

    /** 发射模式：CIRCLE 使用 `launchAngle` + `speed`，SQUARE 使用 `velocity`。 */
    public var launchMode:FlxEmitterMode = FlxEmitterMode.CIRCLE;

    /** SQUARE 模式的初速度范围。 */
    public var velocity:FlxPointRange = new FlxPointRange(-100, -100, 100, 100);

    /** CIRCLE 模式的速度大小范围。 */
    public var speed:FlxBounds<Float> = new FlxBounds<Float>(0, 100);

    /** CIRCLE 模式的发射角度范围（度）。 */
    public var launchAngle:FlxBounds<Float> = new FlxBounds<Float>(-180, 180);

    /** 粒子存活时间范围（秒）。 */
    public var lifespan:FlxBounds<Float> = new FlxBounds<Float>(3);

    /** 粒子初始缩放范围。 */
    public var scale:FlxPointRange = new FlxPointRange(1, 1, 1, 1);

    /** 粒子初始透明度范围。 */
    public var alpha:FlxBounds<Float> = new FlxBounds<Float>(1);

    /** 粒子初始角度范围（度）。 */
    public var angle:FlxBounds<Float> = new FlxBounds<Float>(0);

    /** 粒子角速度范围（度 / 秒）。 */
    public var angularVelocity:FlxBounds<Float> = new FlxBounds<Float>(0);

    /** 粒子阻力范围。 */
    public var drag:FlxPointRange = new FlxPointRange(0, 0, 0, 0);

    /** 粒子加速度范围；`gravity` 会同步修改 Y 分量。 */
    public var acceleration:FlxPointRange = new FlxPointRange(0, 0, 0, 0);

    /** 粒子是否不可移动（碰撞用）。 */
    public var immovable:Bool = false;

    /** 重力加速度（像素 / 秒²）；等价于 `acceleration.yMin/yMax`。 */
    public var gravity(default, set):Float = 0;

    var _quantity:Int = 0;
    var _explode:Bool = true;
    var _timer:Float = 0;
    var _counter:Int = 0;
    var _waitForKill:Bool = false;

    public function new(x:Float = 0, y:Float = 0, ?size:Int = 0) {
        super(size);
        setPosition(x, y);
        exists = false;
    }

    // ------------------------------------------------------------ 粒子配置

    /**
     * 生成单色粒子（类似 `FlxSprite.makeGraphic()`）。
     *
     * @return 自身，便于链式调用
     */
    public function makeParticles(width:Int = 2, height:Int = 2, color:Int = 0xFFFFFFFF, quantity:Int = 50):FlxTypedEmitter<T> {
        // 重建粒子池：先释放旧成员，避免重复配置时超出容量的粒子未入组而泄漏。
        destroyMembers();
        final count = quantity < 0 ? 0 : quantity;
        maxSize = count;
        if (count == 0) return this;

        var graphic:FlxGraphic = null;
        if (width > 0 && height > 0) {
            final alpha = (color >>> 24) & 0xFF;
            final red = (color >> 16) & 0xFF;
            final green = (color >> 8) & 0xFF;
            final blue = color & 0xFF;
            final bitmap = BitmapData.create(width, height, gge.abi.graphic.ABIBitmapData.ABIBitmapAlphaMode.Premultiplied);
            bitmap.fillRect(0, 0, width, height,
                Std.int(blue * alpha / 255), Std.int(green * alpha / 255), Std.int(red * alpha / 255), alpha);
            // 位图生命周期交给 FlxGraphic：所有粒子共享同一张纹理，不能在这里销毁。
            graphic = FlxGraphic.fromNativeBitmapData(bitmap);
        }

        var created = 0;
        for (_ in 0...count) {
            final particle = createParticle();
            if (particle != null) {
                created++;
                if (graphic != null) particle.loadGraphic(graphic);
            }
        }
        if (created == 0 && graphic != null) graphic.destroy();

        return this;
    }

    /**
     * 用位图生成粒子。
     *
     * @param animated true 时按 `frameWidth` x `frameHeight` 切分精灵表
     */
    public function loadParticles(graphic:BitmapData, quantity:Int = 50, animated:Bool = false, frameWidth:Int = 0,
            frameHeight:Int = 0):FlxTypedEmitter<T> {
        if (graphic == null) return this;

        destroyMembers();
        final count = quantity < 0 ? 0 : quantity;
        maxSize = count;
        if (count == 0) return this;
        final flxGraphic = FlxGraphic.fromNativeBitmapData(graphic);
        if (flxGraphic == null) return this;
        var created = 0;
        for (_ in 0...count) {
            final particle = createParticle();
            if (particle != null) {
                created++;
                particle.loadGraphic(flxGraphic, animated, frameWidth, frameHeight);
            }
        }
        if (created == 0) flxGraphic.destroy();

        return this;
    }

    /** 从图片文件加载粒子纹理。 */
    public function loadParticlesFromFile(path:String, quantity:Int = 50, animated:Bool = false, frameWidth:Int = 0,
            frameHeight:Int = 0):FlxTypedEmitter<T> {
        final bitmap = BitmapData.fromPngFile(path);
        if (bitmap == null) return this;
        if (quantity <= 0) {
            bitmap.destroy();
            return this;
        }

        // 纹理由 FlxGraphic 接管，这里不能销毁。
        loadParticles(bitmap, quantity, animated, frameWidth, frameHeight);
        return this;
    }

    function createParticle():T {
        if (particleFactory == null && particleClass == null) return null;

        final particle:T = particleFactory != null ? particleFactory() : Type.createInstance(particleClass, []);
        if (particle == null) return null;
        add(particle);
        return particle;
    }

    // ------------------------------------------------------------ 发射控制

    /**
     * 开始发射。
     *
     * @param explode true = 一次性全部喷出
     * @param frequency 连续模式的间隔（秒）
     * @param quantity 发射总数；0 = 全部粒子
     * @param lifeSpan 覆盖粒子寿命（秒）；0 = 使用 `lifespan` 范围
     */
    public function start(explode:Bool = true, frequency:Float = 0.1, quantity:Int = 0,
            lifeSpan:Float = 0):FlxTypedEmitter<T> {
        if (destroyed) return this;
        exists = true;
        visible = true;
        emitting = true;

        _explode = explode;
        this.frequency = Math.isFinite(frequency) ? frequency : 0.1;
        // quantity 是本次发射总数（0 表示按当前语义发射全部 / 持续发射），不能累加上一次残留。
        _quantity = quantity > 0 ? quantity : 0;
        _counter = 0;
        _timer = 0;
        _waitForKill = false;

        if (Math.isFinite(lifeSpan) && lifeSpan > 0) lifespan.set(lifeSpan, lifeSpan);

        return this;
    }

    /** 停止发射（已在场的粒子继续存活到寿命结束）。 */
    public function stop():FlxTypedEmitter<T> {
        emitting = false;
        return this;
    }

    override public function kill():Void {
        emitting = false;
        _waitForKill = false;
        super.kill();
    }

    override public function update(elapsed:Float):Void {
        if (!Math.isFinite(elapsed) || elapsed < 0) elapsed = 0;
        if (emitting) {
            if (_explode) {
                explode();
            } else {
                emitContinuously(elapsed);
            }
        } else if (_waitForKill) {
            _timer += elapsed;
            if (lifespan.max > 0 && Math.isFinite(lifespan.max)
                && _timer >= lifespan.max - lifespan.max * 1e-9) {
                kill();
                return;
            }
        }

        super.update(elapsed);
    }

    function explode():Void {
        var amount = _quantity;
        if (amount <= 0 || amount > length) amount = length;

        for (_ in 0...amount) emitParticle();
        onFinished();
    }

    function emitContinuously(elapsed:Float):Void {
        if (!Math.isFinite(frequency) || frequency <= 0) {
            emitParticleContinuously();
            return;
        }

        _timer += Math.isFinite(elapsed) && elapsed > 0 ? elapsed : 0;
        final tolerance = frequency * 1e-9;
        var guard = 0;
        while (emitting && _timer + tolerance >= frequency && guard++ < 4096) {
            _timer -= frequency;
            if (_timer < 0) _timer = 0;
            emitParticleContinuously();
        }
        if (emitting && guard >= 4096 && _timer > frequency) {
            final periods = Math.floor(_timer / frequency);
            if (periods > 0 && Math.isFinite(periods)) _timer -= periods * frequency;
            if (!Math.isFinite(_timer) || _timer < 0) _timer = 0;
        }
    }

    function emitParticleContinuously():Void {
        emitParticle();
        _counter++;

        if (_quantity > 0 && _counter >= _quantity) onFinished();
    }

    function onFinished():Void {
        emitting = false;
        _waitForKill = true;
        _quantity = 0;
    }

    /** 发射一个粒子；返回被复用的粒子。 */
    public function emitParticle():T {
        if (destroyed) return null;
        final particle = recycle(particleClass, particleFactory);
        if (particle == null) return null;

        particle.reset(0, 0);
        particle.lifespan = randomBounds(lifespan);
        particle.angle = randomBounds(angle);
        particle.angularVelocity = randomBounds(angularVelocity);
        particle.immovable = immovable;

        if (launchMode == FlxEmitterMode.CIRCLE) {
            final radians = randomBounds(launchAngle) * Math.PI / 180;
            final magnitude = randomBounds(speed);
            particle.velocity.set(Math.cos(radians) * magnitude, Math.sin(radians) * magnitude);
        } else {
            particle.velocity.set(velocity.randomX(), velocity.randomY());
        }

        particle.acceleration.set(acceleration.randomX(), acceleration.randomY());
        particle.drag.set(drag.randomX(), drag.randomY());
        particle.scale.set(randomBetween(scale.xMin, scale.xMax), randomBetween(scale.yMin, scale.yMax));
        particle.alpha = randomBounds(alpha);

        final safeX = Math.isFinite(x) ? x : 0;
        final safeY = Math.isFinite(y) ? y : 0;
        final safeWidth = Math.isFinite(width) ? width : 0;
        final safeHeight = Math.isFinite(height) ? height : 0;
        particle.x = safeX + Math.random() * safeWidth - particle.width / 2;
        particle.y = safeY + Math.random() * safeHeight - particle.height / 2;

        particle.onEmit();
        return particle;
    }

    // ------------------------------------------------------------ 便捷设置

    /** 设置发射区域左上角。 */
    public function setPosition(x:Float = 0, y:Float = 0):Void {
        this.x = Math.isFinite(x) ? x : 0;
        this.y = Math.isFinite(y) ? y : 0;
    }

    public function setSize(width:Float, height:Float):Void {
        this.width = Math.isFinite(width) && width > 0 ? width : 0;
        this.height = Math.isFinite(height) && height > 0 ? height : 0;
    }

    /** 发射器中心对准某个对象中心。 */
    public function focusOn(object:FlxObject):Void {
        if (object == null) return;

        x = object.x + object.width / 2 - width / 2;
        y = object.y + object.height / 2 - height / 2;
    }

    /** SQUARE 模式：X 初速度范围。 */
    public function setXSpeed(min:Float, max:Float):FlxTypedEmitter<T> {
        launchMode = FlxEmitterMode.SQUARE;
        velocity.setX(min, max);
        return this;
    }

    /** SQUARE 模式：Y 初速度范围。 */
    public function setYSpeed(min:Float, max:Float):FlxTypedEmitter<T> {
        launchMode = FlxEmitterMode.SQUARE;
        velocity.setY(min, max);
        return this;
    }

    /** CIRCLE 模式：速度大小范围。 */
    public function setSpeed(min:Float, max:Float):FlxTypedEmitter<T> {
        launchMode = FlxEmitterMode.CIRCLE;
        speed.set(min, max);
        return this;
    }

    /** CIRCLE 模式：发射角度范围（度）。 */
    public function setLaunchAngle(min:Float, max:Float):FlxTypedEmitter<T> {
        launchMode = FlxEmitterMode.CIRCLE;
        launchAngle.set(min, max);
        return this;
    }

    /** 粒子初始缩放范围（X / Y 使用同一范围）。 */
    public function setScale(min:Float, max:Float):FlxTypedEmitter<T> {
        scale.set(min, min, max, max);
        return this;
    }

    /** 粒子初始透明度范围。 */
    public function setAlpha(min:Float, max:Float):FlxTypedEmitter<T> {
        alpha.set(min, max);
        return this;
    }

    /** 粒子初始角度范围（度）。 */
    public function setRotation(min:Float, max:Float):FlxTypedEmitter<T> {
        angle.set(min, max);
        return this;
    }

    /** 粒子角速度范围（度 / 秒）。 */
    public function setAngularVelocity(min:Float, max:Float):FlxTypedEmitter<T> {
        angularVelocity.set(min, max);
        return this;
    }

    // ------------------------------------------------------------ 内部

    function set_gravity(value:Float):Float {
        gravity = value;
        acceleration.yMin = value;
        acceleration.yMax = value;
        return value;
    }

    static function randomBounds(bounds:FlxBounds<Float>):Float {
        return randomBetween(bounds.min, bounds.max);
    }

    static inline function randomBetween(min:Float, max:Float):Float {
        final a = Math.isFinite(min) ? min : 0;
        final b = Math.isFinite(max) ? max : a;
        if (a == b) return a;
        final low = a < b ? a : b;
        final high = a < b ? b : a;
        return low + Math.random() * (high - low);
    }

    override public function destroy():Void {
        emitting = false;
        _waitForKill = false;
        _quantity = 0;
        super.destroy();
    }
}

/** 发射模式。 */
enum abstract FlxEmitterMode(Int) from Int to Int {
    /** 圆形：使用 `launchAngle` + `speed`。 */
    var CIRCLE = 0;

    /** 方形：使用 `velocity` 的 X / Y 范围。 */
    var SQUARE = 1;
}
