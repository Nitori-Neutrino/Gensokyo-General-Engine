package gge.framework.flixel.graphic.effect;

import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.math.FlxMatrix;

/**
 * 支持额外 2D 仿射变换的精灵（对应 `FlxSprite` + `FlxMatrix` 的效果组合）。
 *
 * 绘制时会按行向量约定先应用世界 `matrix`、再应用相机矩阵（`matrix * cameraMatrix`）
 * 写入 D2D 变换，因此可以在不改动精灵位置 / 角度 / 缩放属性的前提下做剪切、镜像、
 * 整体旋转等效果；
 * 绘制结束后会恢复相机变换，不会影响后续精灵。
 *
 * ```haxe
 * final card = new FlxMatrixSprite(100, 100);
 * card.makeGraphic(64, 96, 0xFF3388FF);
 * card.matrix.setRotation(Math.PI / 12);
 * card.matrix.translate(100, 100);
 * add(card);
 * ```
 *
 * `matrix` 使用世界坐标，通常是「绕原点变换 + 平移到目标位置」。
 */
class FlxMatrixSprite extends FlxSprite {
    // 复用的临时矩阵，避免每帧分配。
    static var cameraMatrix:FlxMatrix = new FlxMatrix();
    static var combinedMatrix:FlxMatrix = new FlxMatrix();

    /** 世界空间中的附加仿射变换；默认单位矩阵。 */
    public var matrix(default, null):FlxMatrix = new FlxMatrix();

    /** false 时按普通 `FlxSprite` 绘制。 */
    public var useMatrix:Bool = true;

    public function new(x:Float = 0, y:Float = 0) {
        super(x, y);
    }

    override public function draw():Void {
        if (!canDraw) return;

        syncVisuals(false);
        if (nativeSprite == null || !hasTexture) return;

        final renderer = FlxG.renderer;
        if (!useMatrix || renderer == null) {
            super.draw();
            return;
        }

        syncShader();
        final camera = this.camera != null ? this.camera : FlxG.camera;
        FlxG.flushSpriteBatch();
        if (camera != null) {
            // 使用相机统一组合矩阵，保证信箱缩放/偏移与普通精灵一致。
            camera.composeLocalTransform(matrix, combinedMatrix);
        } else {
            combinedMatrix.copyFrom(matrix);
        }
        renderer.setTransform(combinedMatrix.m11, combinedMatrix.m12, combinedMatrix.m21, combinedMatrix.m22,
            combinedMatrix.dx, combinedMatrix.dy);
        FlxG.drawSprite(nativeSprite.handle);
        FlxG.flushSpriteBatch();

        // 恢复相机变换，避免影响同一状态里的其它精灵。
        if (camera != null) {
            camera.apply(renderer);
        } else {
            renderer.resetTransform();
        }
    }
}