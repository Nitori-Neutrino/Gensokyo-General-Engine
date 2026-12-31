package gge.framework.flixel.graphic.frame;

import gge.framework.flixel.animation.FlxFrame;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.interfaces.IFlxDestroyable;
import gge.framework.flixel.math.FlxPoint;

/**
 * 帧集合（对应 HaxeFlixel 的 `FlxFramesCollection`）。
 *
 * 只保存 `FlxFrame` 列表与所属纹理，所有帧都指向同一张 {@link FlxGraphic}。
 */
class FlxFramesCollection implements IFlxDestroyable {
    /** 是否已经销毁；销毁后帧列表清空且不可再复用。 */
    public var destroyed(default, null):Bool = false;

    /** 所属纹理。 */
    public var parent:FlxGraphic;

    /** 帧列表；可以直接整体替换。 */
    public var frames(default, set):Array<FlxFrame> = [];

    /** 帧宽 / 高（网格帧集合里的统一尺寸，图集帧为 0）。 */
    public var frameWidth(default, null):Int = 0;
    public var frameHeight(default, null):Int = 0;

    /** 帧边距（仅记录，渲染不使用）。 */
    public var border(default, null):FlxPoint = new FlxPoint();

    // 名称 -> 帧 的索引（惰性重建）：getByName / addAtlas 从 O(n) 降到 O(1)。
    var nameIndex:Map<String, FlxFrame>;
    var nameIndexValid:Bool = false;

    public function new(?parent:FlxGraphic, ?frames:Array<FlxFrame>) {
        this.parent = parent;
        if (frames != null) this.frames = frames;
        if (parent != null) parent.setFrames(this);
    }

    function set_frames(value:Array<FlxFrame>):Array<FlxFrame> {
        frames = value == null ? [] : value;
        for (index in 0...frames.length) {
            final frame = frames[index];
            if (frame != null) frame.index = index;
        }
        nameIndexValid = false;
        return frames;
    }

    function rebuildNameIndex():Void {
        nameIndex = new Map();
        for (frame in frames) {
            if (frame != null && frame.name != null && frame.name.length > 0) {
                if (!nameIndex.exists(frame.name)) nameIndex.set(frame.name, frame);
            }
        }
        nameIndexValid = true;
    }

    public var numFrames(get, never):Int;

    inline function get_numFrames():Int {
        return frames.length;
    }

    public var length(get, never):Int;

    inline function get_length():Int {
        return frames.length;
    }

    public function setFrameSize(width:Int, height:Int):Void {
        frameWidth = width;
        frameHeight = height;
    }

    /** 追加一个帧并返回它。 */
    public function pushFrame(frame:FlxFrame):FlxFrame {
        if (frame == null) return null;
        frame.index = frames.length;
        frames.push(frame);
        if (frame.name != null && frame.name.length > 0) {
            if (!nameIndexValid) rebuildNameIndex();
            else if (!nameIndex.exists(frame.name)) nameIndex.set(frame.name, frame);
        }
        return frame;
    }

    /**
     * 追加一个图集帧。
     *
     * @param frame 纹理区域
     * @param sourceSize 未修剪尺寸（null 表示不修剪）
     * @param offset 修剪后的原点偏移
     */
    public function addAtlasFrame(frame:FlxFrame, ?sourceSize:FlxPoint, ?offset:FlxPoint, ?angle:Float,
            flipX:Bool = false, flipY:Bool = false):FlxFrame {
        if (frame == null) return null;

        if (sourceSize != null) frame.setSourceSize(sourceSize.x, sourceSize.y);
        if (offset != null) frame.setOffset(offset.x, offset.y);
        if (angle != null) frame.angle = angle;

        return pushFrame(frame);
    }

    public function addSpriteSheetFrame(frame:FlxFrame):FlxFrame {
        return pushFrame(frame);
    }

    /**
     * 把另一个帧集合的全部帧并入当前集合（`Paths.getMultiAtlas()` 用它合并多图集）。
     *
     * @param overwrite 同名帧是否覆盖
     */
    public function addAtlas(atlas:FlxFramesCollection, overwrite:Bool = false):FlxFramesCollection {
        if (atlas == null || atlas == this) return this;

        if (frameWidth == 0 && frameHeight == 0) setFrameSize(atlas.frameWidth, atlas.frameHeight);

        for (frame in atlas.frames) {
            if (frame == null) continue;
            final existing = getByName(frame.name);
            if (existing == null) {
                // 复制为当前集合独占的帧对象：不能复用源集合的 FlxFrame，否则
                // pushFrame 会改写源帧 index，且源集合销毁后会丢失帧池归属。
                final copy = FlxFrame.acquire(frame.x, frame.y, frame.width, frame.height);
                copy.name = frame.name;
                copy.offset.set(frame.offset.x, frame.offset.y);
                copy.sourceSize.set(frame.sourceSize.x, frame.sourceSize.y);
                copy.angle = frame.angle;
                copy.flipX = frame.flipX;
                copy.flipY = frame.flipY;
                copy.duration = frame.duration;
                pushFrame(copy);
            } else if (overwrite) {
                existing.x = frame.x;
                existing.y = frame.y;
                existing.width = frame.width;
                existing.height = frame.height;
                existing.sourceSize.set(frame.sourceSize.x, frame.sourceSize.y);
                existing.offset.set(frame.offset.x, frame.offset.y);
                existing.angle = frame.angle;
                existing.flipX = frame.flipX;
                existing.flipY = frame.flipY;
                existing.duration = frame.duration;
            }
        }
        return this;
    }

    public function getByName(name:String):FlxFrame {
        if (name == null) return null;
        if (!nameIndexValid) rebuildNameIndex();
        return nameIndex.get(name);
    }

    public function getByPrefix(prefix:String, ?exclude:String):Array<FlxFrame> {
        final result:Array<FlxFrame> = [];
        if (prefix == null || prefix.length == 0) return result;

        for (frame in frames) {
            if (frame == null) continue;
            final name = frame.name;
            if (name != null && name.length >= prefix.length && name.substr(0, prefix.length) == prefix) {
                if (exclude != null && name.indexOf(exclude) >= 0) continue;
                result.push(frame);
            }
        }
        return result;
    }

    public function getFrameByIndex(index:Int):FlxFrame {
        if (index < 0 || index >= frames.length) return null;
        return frames[index];
    }

    public function getFrameIndex(frame:FlxFrame):Int {
        if (frame == null) return -1;
        for (index in 0...frames.length) {
            if (frames[index] == frame) return index;
        }
        return -1;
    }

    public function getIndexByName(name:String):Int {
        final frame = getByName(name);
        return frame == null ? -1 : frame.index;
    }

    public function exists(name:String):Bool {
        return getByName(name) != null;
    }

    public function destroy():Void {
        if (destroyed) return;
        destroyed = true;

        final owner = parent;
        parent = null;
        if (owner != null && owner.frames == this) owner.setFrames(null);

        final oldFrames = frames;
        frames = [];
        if (oldFrames != null) {
            for (frame in oldFrames) {
                if (frame != null && !frame.shared) FlxFrame.release(frame);
            }
        }
        nameIndex = null;
        nameIndexValid = false;
    }

    // ------------------------------------------------------------ 工厂

    /** 整张纹理作为单帧（对应 HaxeFlixel 的 `fromRectangle`）。 */
    public static function fromRectangle(graphic:FlxGraphic, ?region:FlxFrame, frameWidth:Int = 0,
            frameHeight:Int = 0):FlxFramesCollection {
        if (graphic == null) return null;

        final width = frameWidth > 0 ? frameWidth : graphic.width;
        final height = frameHeight > 0 ? frameHeight : graphic.height;

        final collection = new FlxFramesCollection(graphic);
        collection.setFrameSize(width, height);

        if (region != null) {
            collection.pushFrame(region);
        } else {
            collection.pushFrame(FlxFrame.acquire(0, 0, width, height));
        }
        return collection;
    }

    /** 按网格切分纹理（对应 HaxeFlixel 的 `fromSpriteSheet`）。 */
    public static function fromSpriteSheet(graphic:FlxGraphic, frameWidth:Int, frameHeight:Int, ?region:FlxFrame,
            ?border:FlxPoint):FlxFramesCollection {
        if (graphic == null || frameWidth <= 0 || frameHeight <= 0) return null;

        final collection = new FlxFramesCollection(graphic);
        collection.setFrameSize(frameWidth, frameHeight);

        final originX = region != null ? Std.int(region.x) : 0;
        final originY = region != null ? Std.int(region.y) : 0;
        final totalWidth = region != null && region.width > 0 ? Std.int(region.width) : graphic.width - originX;
        final totalHeight = region != null && region.height > 0 ? Std.int(region.height) : graphic.height - originY;

        final borderX = border != null ? Math.max(0, Std.int(border.x)) : 0;
        final borderY = border != null ? Math.max(0, Std.int(border.y)) : 0;
        final stepX = frameWidth + borderX;
        final stepY = frameHeight + borderY;
        final columns = (totalWidth + borderX) > 0 && stepX > 0 ? Std.int((totalWidth + borderX) / stepX) : 0;
        final rows = (totalHeight + borderY) > 0 && stepY > 0 ? Std.int((totalHeight + borderY) / stepY) : 0;

        for (row in 0...rows) {
            for (column in 0...columns) {
                collection.pushFrame(FlxFrame.acquire(originX + column * (frameWidth + borderX),
                    originY + row * (frameHeight + borderY), frameWidth, frameHeight));
            }
        }

        return collection;
    }

    public function toString():String {
        return 'FlxFramesCollection(${frames.length} frames)';
    }
}
