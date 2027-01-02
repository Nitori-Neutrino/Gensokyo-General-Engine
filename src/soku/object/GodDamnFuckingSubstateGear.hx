package soku.object;

import gge.framework.backend.Path;
import gge.framework.flixel.FlxSprite;

class GodDamnFuckingSubstateGear extends gge.framework.flixel.group.FlxSpriteContainer {
    public var Flag_CurrentState(default,null):GearPosition = UPPER;

    // 齿轮节圆线速度（deg·px/s）：角速度大小 = GEAR_SURFACE_SPEED / 节圆半径。
    // 半径 160 的齿轮约 24°/s，半径 32 的小齿轮约 120°/s，满足啮合齿轮线速度相同。
    static inline var GEAR_SURFACE_SPEED:Float = 3840.0;
    static inline var SPRITE_SCALE:Float = 2.0;

    // 连接杆三个轴孔对应的齿轮轴心（640×480 源坐标）：
    // 左孔 = order 12 的 2L-front_L (-37,426)；中间铰点 = order 11 的 2L-front_L (151,413)；
    // 大杆右孔 = order 10 的 2L-front_L (435,436)；齿轮中心 = 节点坐标 + 64。
    static inline var ROD_AXIS_LEFT_X:Float = 27.0;
    static inline var ROD_AXIS_LEFT_Y:Float = 490.0;
    static inline var ROD_AXIS_JOINT_X:Float = 215.0;
    static inline var ROD_AXIS_JOINT_Y:Float = 477.0;
    static inline var ROD_AXIS_RIGHT_X:Float = 499.0;
    static inline var ROD_AXIS_RIGHT_Y:Float = 500.0;

    // 连接轴轴孔在贴图内的像素坐标（未乘 SPRITE_SCALE）；四孔间距与三轴轴心间距一致。
    static inline var ROD_SMALL_ANCHOR_X:Float = 5.5;
    static inline var ROD_SMALL_ANCHOR_Y:Float = 17.5;
    static inline var ROD_SMALL_END_X:Float = 193.5;
    static inline var ROD_SMALL_END_Y:Float = 4.5;
    static inline var ROD_LARGE_ANCHOR_X:Float = 5.5;
    static inline var ROD_LARGE_ANCHOR_Y:Float = 5.5;
    static inline var ROD_LARGE_END_X:Float = 289.5;
    static inline var ROD_LARGE_END_Y:Float = 28.5;
    static inline var ROD_SMALL_SWING:Float = 3.0;
    static inline var ROD_LARGE_SWING:Float = 2.2;

    var drivenSprites:Array<FlxSprite> = [];
    var angularSpeeds:Array<Float> = [];
    var elapsedTime:Float = 0;

    var rodSmall:FlxSprite;
    var rodLarge:FlxSprite;
    var rodSmallPivotX:Float = 0;
    var rodSmallPivotY:Float = 0;
    var rodSmallLinkX:Float = 0;
    var rodSmallLinkY:Float = 0;
    var rodSmallPhaseSpeed:Float = 0;
    var rodLargePhaseSpeed:Float = 0;

    function prepareStatic(sprite:FlxSprite):FlxSprite {
        sprite.origin.set();
        sprite.scale.set(SPRITE_SCALE, SPRITE_SCALE);
        return sprite;
    }

    function prepareGear(sprite:FlxSprite, direction:Float):FlxSprite {
        sprite.scale.set(SPRITE_SCALE, SPRITE_SCALE);

        // 围绕贴图中心旋转；补偿 origin*(scale-1)，保持 2x 放大后的视觉位置不变。
        sprite.origin.set(sprite.frameWidth * 0.5, sprite.frameHeight * 0.5);
        sprite.x += sprite.origin.x * (SPRITE_SCALE - 1);
        sprite.y += sprite.origin.y * (SPRITE_SCALE - 1);
        sprite.syncVisuals(true);

        final radius = sprite.frameWidth * SPRITE_SCALE * 0.5;
        drivenSprites.push(sprite);
        angularSpeeds.push(direction * GEAR_SURFACE_SPEED / radius);
        return sprite;
    }

    function prepareRod(sprite:FlxSprite, anchorX:Float, anchorY:Float):FlxSprite {
        sprite.scale.set(SPRITE_SCALE, SPRITE_SCALE);
        sprite.origin.set(anchorX, anchorY);
        sprite.x += anchorX * (SPRITE_SCALE - 1);
        sprite.y += anchorY * (SPRITE_SCALE - 1);
        sprite.syncVisuals(true);
        return sprite;
    }

    // 以下 add* 均接收 640×480 源坐标；加到容器的顺序就是最终图层顺序。
    function addStatic(srcX:Float, srcY:Float, path:String):FlxSprite {
        final sprite = prepareStatic(new FlxSprite(srcX * SPRITE_SCALE, srcY * SPRITE_SCALE, Path.loadBitmap(path)));
        add(sprite);
        return sprite;
    }

    function addGear(srcX:Float, srcY:Float, path:String, direction:Float):FlxSprite {
        final sprite = prepareGear(new FlxSprite(srcX * SPRITE_SCALE, srcY * SPRITE_SCALE, Path.loadBitmap(path)), direction);
        add(sprite);
        return sprite;
    }

    // axisX/axisY 为 640×480 源坐标下要固定到的齿轮轴心；origin 为该轴孔在贴图内的像素坐标。
    function addRodAtAxis(axisX:Float, axisY:Float, path:String, originX:Float, originY:Float):FlxSprite {
        final sprite = prepareRod(new FlxSprite((axisX - originX) * SPRITE_SCALE, (axisY - originY) * SPRITE_SCALE, Path.loadBitmap(path)), originX, originY);
        add(sprite);
        return sprite;
    }

    public function new(inPosition:GearPosition = UPPER) {
        super();
        Flag_CurrentState = inPosition;

        if(inPosition == UPPER) {
            // 绘制顺序与 gearUpper.json 的 nodes 顺序一致；坐标为 640×480 源坐标，统一乘 SPRITE_SCALE。
            addStatic(0, 0, "./assets/image/screen/gear/6U_pattern.png");       // order 0

            addGear(203, -70, "./assets/image/screen/gear/5U-back_M.png", 1);   // order 1
            addGear(512, -65, "./assets/image/screen/gear/5U-back_M.png", -1);  // order 2

            addGear(177, -5, "./assets/image/screen/gear/4U-mid_S.png", -1);    // order 3
            addGear(245, -33, "./assets/image/screen/gear/4U-mid_S.png", 1);    // order 4
            addGear(372, 1, "./assets/image/screen/gear/4U-mid_S.png", -1);     // order 5

            addGear(24, -67, "./assets/image/screen/gear/4U-mid_M.png", 1);     // order 6

            addStatic(0, 0, "./assets/image/screen/gear/3U-frame.png");         // order 7

            addGear(419, -36, "./assets/image/screen/gear/2U-front_L.png", -1); // order 8
            addGear(162, -6, "./assets/image/screen/gear/2U-front_S.png", -1);  // order 9
            addGear(187, -16, "./assets/image/screen/gear/2U-front_S.png", 1);  // order 10
            addGear(191, 10, "./assets/image/screen/gear/2U-front_S.png", 1);   // order 11
            addGear(217, 6, "./assets/image/screen/gear/2U-front_M.png", -1);   // order 12
            addGear(307, -6, "./assets/image/screen/gear/2U-front_M.png", 1);   // order 13
            addGear(546, -37, "./assets/image/screen/gear/2U-front_M.png", -1); // order 14
            addGear(451, -4, "./assets/image/screen/gear/2U-front_M.png", 1);   // order 15
            addGear(362, -24, "./assets/image/screen/gear/2U-front_M.png", -1); // order 16
            addGear(572, 16, "./assets/image/screen/gear/2U-front_M.png", 1);   // order 17
            addGear(-47, -23, "./assets/image/screen/gear/2U-front_L.png", -1); // order 18
            addGear(540, -16, "./assets/image/screen/gear/2U-front_L.png", 1);  // order 19
            addGear(275, -38, "./assets/image/screen/gear/2U-front_L.png", 1);  // order 20
            addGear(40, -50, "./assets/image/screen/gear/2U-front_L.png", 1);   // order 21
            addGear(-15, 9, "./assets/image/screen/gear/2U-front_M.png", -1);   // order 22

            addStatic(0, 0, "./assets/image/screen/gear/0U-Black_grad.png");    // order 23
        } else {
            // 绘制顺序与 gearLower.json 的 nodes 顺序一致；坐标为 640×480 源坐标，统一乘 SPRITE_SCALE。
            addStatic(0, 416, "./assets/image/screen/gear/6L_pattern.png");     // order 0

            addGear(335, 426, "./assets/image/screen/gear/5L-back_M.png", 1);   // order 1
            addGear(490, 418, "./assets/image/screen/gear/5L-back_M.png", -1);  // order 2
            addGear(54, 409, "./assets/image/screen/gear/5L-back_L.png", -1);   // order 3

            addGear(-26, 407, "./assets/image/screen/gear/4L-mid_S.png", -1);   // order 4
            addGear(559, 403, "./assets/image/screen/gear/4L-mid_S.png", -1);   // order 5
            addGear(632, 393, "./assets/image/screen/gear/4L-mid_S.png", 1);    // order 6
            addGear(419, 419, "./assets/image/screen/gear/4L-mid_M.png", 1);    // order 7
            addGear(6, 411, "./assets/image/screen/gear/4L-mid_L.png", 1);      // order 8

            addStatic(0, 412, "./assets/image/screen/gear/3L-frame.png");       // order 9

            addGear(435, 436, "./assets/image/screen/gear/2L-front_L.png", 1);  // order 10
            addGear(151, 413, "./assets/image/screen/gear/2L-front_L.png", -1); // order 11
            addGear(-37, 426, "./assets/image/screen/gear/2L-front_L.png", 1);  // order 12
            addGear(363, 436, "./assets/image/screen/gear/2L-front_M.png", -1); // order 13
            addGear(285, 422, "./assets/image/screen/gear/2L-front_M.png", -1); // order 14
            addGear(467, 468, "./assets/image/screen/gear/2L-front_M.png", 1);  // order 15
            addGear(337, 463, "./assets/image/screen/gear/2L-front_S.png", -1); // order 16
            addGear(262, 420, "./assets/image/screen/gear/2L-front_S.png", 1);  // order 17
            addGear(109, 458, "./assets/image/screen/gear/2L-front_S.png", 1);  // order 18
            addGear(83, 447, "./assets/image/screen/gear/2L-front_S.png", 1);   // order 19

            // 小杆左孔固定在左齿轮轴，大杆左孔固定在中间齿轮轴；大杆右孔同时落在右齿轮轴上。
            rodSmall = addRodAtAxis(ROD_AXIS_LEFT_X, ROD_AXIS_LEFT_Y, "./assets/image/screen/gear/1L-rod_S.png", ROD_SMALL_ANCHOR_X, ROD_SMALL_ANCHOR_Y); // order 20
            rodLarge = addRodAtAxis(ROD_AXIS_JOINT_X, ROD_AXIS_JOINT_Y, "./assets/image/screen/gear/1L-rod_L.png", ROD_LARGE_ANCHOR_X, ROD_LARGE_ANCHOR_Y); // order 21

            rodSmallPivotX = ROD_AXIS_LEFT_X * SPRITE_SCALE;
            rodSmallPivotY = ROD_AXIS_LEFT_Y * SPRITE_SCALE;
            rodSmallLinkX = (ROD_AXIS_JOINT_X - ROD_AXIS_LEFT_X) * SPRITE_SCALE;
            rodSmallLinkY = (ROD_AXIS_JOINT_Y - ROD_AXIS_LEFT_Y) * SPRITE_SCALE;
            // 杆摆动相位跟随相邻中间齿轮：4L-mid_S (-48°/s) 与 4L-mid_M (+24°/s)。
            rodSmallPhaseSpeed = -GEAR_SURFACE_SPEED / 80.0;
            rodLargePhaseSpeed = GEAR_SURFACE_SPEED / 160.0;

            addStatic(0, 432, "./assets/image/screen/gear/0L-Black_grad.png");   // order 22
        }
    }

    override function update(elapsed:Float) {
        super.update(elapsed);

        elapsedTime += elapsed;
        for (i in 0...drivenSprites.length) {
            drivenSprites[i].angle = angularSpeeds[i] * elapsedTime;
        }

        if (rodSmall != null && rodLarge != null) {
            updateRods();
        }
    }

    function updateRods():Void {
        // 曲柄摇杆：小杆绕左齿轮轴摆动，大杆左孔始终贴合小杆右端铰点并绕该铰点摆动。
        final smallPhase = rodSmallPhaseSpeed * elapsedTime * Math.PI / 180;
        final largePhase = rodLargePhaseSpeed * elapsedTime * Math.PI / 180;
        final smallSwing = ROD_SMALL_SWING * Math.sin(smallPhase);
        final largeSwing = ROD_LARGE_SWING * Math.sin(largePhase);

        rodSmall.angle = smallSwing;

        final rad = smallSwing * Math.PI / 180;
        final cos = Math.cos(rad);
        final sin = Math.sin(rad);
        // 加上容器自身偏移（BasicScreen 的 y tween），保证滑入/滑出过程中连杆始终跟随齿轮组。
        final jointX = rodSmallPivotX + rodSmallLinkX * cos - rodSmallLinkY * sin + x;
        final jointY = rodSmallPivotY + rodSmallLinkX * sin + rodSmallLinkY * cos + y;

        rodLarge.angle = largeSwing;
        // origin 即大杆左轴孔，因此 pos = 铰点 - origin。
        rodLarge.x = jointX - ROD_LARGE_ANCHOR_X;
        rodLarge.y = jointY - ROD_LARGE_ANCHOR_Y;
    }
}

enum GearPosition {
    UPPER;
    LOWER;
}