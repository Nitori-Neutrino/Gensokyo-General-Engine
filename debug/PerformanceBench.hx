package;

import gge.abi.ABIHandleCache;
import gge.abi.ABIHandleCache.ABIHandleCacheStats;
import gge.abi.graphic.ABIBitmapData.ABIBitmapAlphaMode;
import gge.engine.graphic.BitmapData;
import gge.engine.graphic.Renderer;
import gge.abi.win32.ABIGameTimer;
import gge.engine.win32.Display;
import gge.engine.win32.Window;
import gge.framework.flixel.FlxBasic;
import gge.framework.flixel.FlxG;
import gge.framework.flixel.FlxSprite;
import gge.framework.flixel.FlxState;
import gge.framework.flixel.animation.FlxAnimationDefinition;
import gge.framework.flixel.animation.FlxFrame;
import gge.framework.flixel.graphic.FlxGraphic;
import gge.framework.flixel.group.FlxTypedGroup;
import gge.framework.object.Sprite;

private typedef FrameTiming = {
    cpuMs:Float,
    drawCpuMs:Float,
    gpuMs:Float
};

/**
 * 渲染基准：
 * - `draw_cpu_ms` / `ns_per_d2d_draw` 衡量 ABI + D2D 提交成本；
 * - `gpu_ms` 来自 D3D11 timestamp query，异步读取最近已完成的一帧；
 * - 同时输出冷缓存（每帧清空）、热缓存与多纹理预算压力场景，
 *   用于判断瓶颈在 ABI / 纹理上传 / CPU 提交还是 GPU 执行；
 * - 每个场景先预热，再把多轮采样合并计算中位数 / p95，避免少量样本主导尾部指标；
 * - 额外输出 `cpu_gpu_ratio`，只有 CPU 提交明显高于 GPU 时才值得做 GPU 批次；
 * - `game_state` 场景覆盖不同成员数量下的 update / draw 派发成本；
 * - `handle_cache` 场景输出正反向句柄缓存的命中与锁回退次数；
 * - `text_path` 对比 `drawText` 的字符串哈希缓存路径与显式复用 `TextLayout` 的成本；
 * - `multi_batch_*` 对比一帧多次小批次提交的 CPU 成本与临时缓冲分配次数；
 * - `cull_*` 对照轴对齐 / 旋转屏内与屏外精灵的剔除开销；
 * - `fill_rect` 输出不同区域尺寸的固定颜色填充吞吐。
 *
 * `sprite_draws` 是实际绘制的精灵数；`gpu_batch_draw_calls` 是真实 DrawInstanced 提交次数；
 * `sprite_batch_scratch_allocs` 是本帧 DrawSprites 临时缓冲的堆分配次数（稳态应为 0）。
 */
class PerformanceBench {
    // 30 帧时 p95 只有 2 个尾部样本，容易受偶发抖动影响；
    // 改为 3 轮 x 30 帧，并在计时前先跑预热帧。
    static inline var WARMUP_FRAMES = 10;
    static inline var ROUND_FRAMES = 30;
    static inline var ROUND_COUNT = 3;
    static inline var FRAME_COUNT = 90;
    static inline var DEFAULT_CACHE_BUDGET = 64 * 1024 * 1024;

    static function require(condition:Bool, message:String):Void {
        if (!condition) throw 'benchmark assertion failed: ' + message;
    }

    static function drawFrame(renderer:Renderer, sprites:Array<Sprite>, batch:Bool):FrameTiming {
        final frameStart = ABIGameTimer.getTimestampSeconds();
        require(renderer.beginFrame(), 'beginFrame');
        renderer.clear2D(0.04, 0.05, 0.06, 1);

        final drawStart = ABIGameTimer.getTimestampSeconds();
        if (batch) {
            require(renderer.drawSprites(sprites), 'drawSprites');
        } else {
            for (sprite in sprites) require(renderer.drawSprite(sprite.handle), 'drawSprite');
        }
        final drawCpuMs = (ABIGameTimer.getTimestampSeconds() - drawStart) * 1000;
        require(renderer.endFrame(), 'endFrame');
        return {cpuMs: (ABIGameTimer.getTimestampSeconds() - frameStart) * 1000, drawCpuMs: drawCpuMs, gpuMs: renderer.gpuFrameTimeMs};
    }

    /** 一帧内多次小批次提交，用于衡量批次数对 CPU 提交与临时缓冲分配的影响。 */
    static function drawFrameBatches(renderer:Renderer, batches:Array<Array<Sprite>>):FrameTiming {
        final frameStart = ABIGameTimer.getTimestampSeconds();
        require(renderer.beginFrame(), 'batch beginFrame');
        renderer.clear2D(0.04, 0.05, 0.06, 1);

        final drawStart = ABIGameTimer.getTimestampSeconds();
        for (batch in batches) require(renderer.drawSprites(batch), 'batch drawSprites');
        final drawCpuMs = (ABIGameTimer.getTimestampSeconds() - drawStart) * 1000;
        require(renderer.endFrame(), 'batch endFrame');
        return {cpuMs: (ABIGameTimer.getTimestampSeconds() - frameStart) * 1000, drawCpuMs: drawCpuMs, gpuMs: renderer.gpuFrameTimeMs};
    }

    static function drawFrameMixedCache(renderer:Renderer, singleSprites:Array<Sprite>, batchSprites:Array<Sprite>):FrameTiming {
        final frameStart = ABIGameTimer.getTimestampSeconds();
        require(renderer.beginFrame(), 'mixed cache beginFrame');
        renderer.clear2D(0.04, 0.05, 0.06, 1);

        final drawStart = ABIGameTimer.getTimestampSeconds();
        for (sprite in singleSprites) require(renderer.drawSprite(sprite.handle), 'mixed cache drawSprite');
        require(renderer.drawSprites(batchSprites), 'mixed cache drawSprites');
        final drawCpuMs = (ABIGameTimer.getTimestampSeconds() - drawStart) * 1000;
        require(renderer.endFrame(), 'mixed cache endFrame');
        return {cpuMs: (ABIGameTimer.getTimestampSeconds() - frameStart) * 1000, drawCpuMs: drawCpuMs, gpuMs: renderer.gpuFrameTimeMs};
    }

    static function formatFrame(renderer:Renderer, label:String, frameIndex:Int, spriteCount:Int,
            timing:FrameTiming):String {
        return 'frame,' + label + ',' + frameIndex + ',' + spriteCount + ',' + timing.cpuMs + ',' + timing.drawCpuMs + ','
            + timing.gpuMs + ',' + renderer.spriteDrawCount.toInt() + ',' + renderer.gpuSpriteDrawCallCount.toInt() + ','
            + renderer.spriteSingleCallCount.toInt() + ','
            + renderer.spriteBatchCallCount.toInt() + ',' + renderer.spriteUploadBytes.toInt() + ','
            + renderer.spriteCacheHits.toInt() + ',' + renderer.spriteCacheMisses.toInt() + ','
            + renderer.spriteCacheBytes.toInt() + ',' + renderer.spriteCacheEvictions.toInt() + ','
            + renderer.gpuSpriteCacheBytes.toInt() + ',' + renderer.gpuSpriteCacheHits.toInt() + ','
            + renderer.gpuSpriteCacheMisses.toInt() + ',' + renderer.gpuSpriteCacheEvictions.toInt() + ','
            + renderer.spriteBatchScratchAllocations.toInt();
    }

    static function median(samples:Array<Float>):Float {
        samples.sort((left, right) -> left < right ? -1 : (left > right ? 1 : 0));
        final middle = Std.int(samples.length / 2);
        return samples.length % 2 == 0 ? (samples[middle - 1] + samples[middle]) * 0.5 : samples[middle];
    }

    static function percentile(samples:Array<Float>, quantile:Float):Float {
        final index = Std.int(Math.ceil(samples.length * quantile)) - 1;
        return samples[Std.int(Math.max(0, Math.min(samples.length - 1, index)))];
    }

    static function validGpuSamples(samples:Array<Float>):Array<Float> {
        return samples.filter(value -> value >= 0);
    }

    static function meanGpu(samples:Array<Float>):Float {
        final valid = validGpuSamples(samples);
        if (valid.length == 0) return -1;
        var total = 0.0;
        for (value in valid) total += value;
        return total / valid.length;
    }

    static function medianGpu(samples:Array<Float>):Float {
        final valid = validGpuSamples(samples);
        return valid.length == 0 ? -1 : median(valid);
    }

    static function percentileGpu(samples:Array<Float>, quantile:Float):Float {
        final valid = validGpuSamples(samples);
        return valid.length == 0 ? -1 : percentile(valid, quantile);
    }

    static function renderRun(renderer:Renderer, sprites:Array<Sprite>, batch:Bool, label:String,
            clearCacheEachFrame:Bool = false):Void {
        runFrames(renderer, label, sprites.length, () -> drawFrame(renderer, sprites, batch),
            clearCacheEachFrame);
    }

    static function renderRunBatches(renderer:Renderer, batches:Array<Array<Sprite>>, label:String):Void {
        var spriteCount = 0;
        for (batch in batches) spriteCount += batch.length;
        runFrames(renderer, label, spriteCount, () -> drawFrameBatches(renderer, batches), false);
    }

    static function runFrames(renderer:Renderer, label:String, spriteCount:Int, draw:Void->FrameTiming,
            clearCacheEachFrame:Bool):Void {
        var frameCpuTotal = 0.0;
        var drawCpuTotal = 0.0;
        var drawsTotal = 0.0;
        var singleCallsTotal = 0.0;
        var batchCallsTotal = 0.0;
        var uploadBytesTotal = 0.0;
        var cacheHitsTotal = 0.0;
        var cacheMissesTotal = 0.0;
        var evictionsTotal = 0.0;
        var gpuDrawCallsTotal = 0.0;
        var gpuCacheHitsTotal = 0.0;
        var gpuCacheMissesTotal = 0.0;
        var gpuCacheEvictionsTotal = 0.0;
        var scratchAllocTotal = 0.0;
        var d2dUploadBytesTotal = 0.0;
        var textureUploadBytesTotal = 0.0;
        var bufferUploadBytesTotal = 0.0;
        var totalUploadBytesTotal = 0.0;
        var failedUploadsTotal = 0.0;
        final frameCpuSamples:Array<Float> = [];
        final drawCpuSamples:Array<Float> = [];
        final gpuSamples:Array<Float> = [];
        final frameLines:Array<String> = [];

        // 预热帧不计入统计：让 GPU timestamp 环形查询、纹理上传、临时缓冲容量
        // 和 D2D 提交进入稳态，这样分配计数只反映稳态路径。
        for (_ in 0...WARMUP_FRAMES) {
            if (clearCacheEachFrame) renderer.clearSpriteCache();
            draw();
        }

        var sampleIndex = 0;
        for (_ in 0...ROUND_COUNT) {
            for (_ in 0...ROUND_FRAMES) {
                if (clearCacheEachFrame) renderer.clearSpriteCache();
                final timing = draw();
                frameLines.push(formatFrame(renderer, label, sampleIndex++, spriteCount, timing));
                frameCpuSamples.push(timing.cpuMs);
                drawCpuSamples.push(timing.drawCpuMs);
                gpuSamples.push(timing.gpuMs);
                frameCpuTotal += timing.cpuMs;
                drawCpuTotal += timing.drawCpuMs;
                drawsTotal += renderer.spriteDrawCount.toInt();
                singleCallsTotal += renderer.spriteSingleCallCount.toInt();
                batchCallsTotal += renderer.spriteBatchCallCount.toInt();
                uploadBytesTotal += renderer.spriteUploadBytes.toInt();
                cacheHitsTotal += renderer.spriteCacheHits.toInt();
                cacheMissesTotal += renderer.spriteCacheMisses.toInt();
                evictionsTotal += renderer.spriteCacheEvictions.toInt();
                gpuDrawCallsTotal += renderer.gpuSpriteDrawCallCount.toInt();
                gpuCacheHitsTotal += renderer.gpuSpriteCacheHits.toInt();
                gpuCacheMissesTotal += renderer.gpuSpriteCacheMisses.toInt();
                gpuCacheEvictionsTotal += renderer.gpuSpriteCacheEvictions.toInt();
                scratchAllocTotal += renderer.spriteBatchScratchAllocations.toInt();
                final uploadStats = renderer.gpuUploadStats;
                d2dUploadBytesTotal += uploadStats.frameD2DUploadBytes.toInt();
                textureUploadBytesTotal += uploadStats.frameTextureUploadBytes.toInt();
                bufferUploadBytesTotal += uploadStats.frameBufferUploadBytes.toInt();
                totalUploadBytesTotal += uploadStats.frameTotalUploadBytes.toInt();
                failedUploadsTotal += uploadStats.frameFailedUploads.toInt();
            }
        }

        final divisor = FRAME_COUNT;
        final medianFrameCpu = median(frameCpuSamples);
        final medianDrawCpu = median(drawCpuSamples);
        final p95FrameCpu = percentile(frameCpuSamples, 0.95);
        final p95DrawCpu = percentile(drawCpuSamples, 0.95);
        final gpuMedian = medianGpu(gpuSamples);
        final nsPerDraw = drawsTotal > 0 ? drawCpuTotal * 1000000 / drawsTotal : 0;
        for (line in frameLines) Sys.println(line);
        Sys.println(label + ',' + spriteCount + ',' + FRAME_COUNT + ','
            + (frameCpuTotal / divisor) + ',' + (drawCpuTotal / divisor) + ','
            + medianFrameCpu + ',' + p95FrameCpu + ',' + medianDrawCpu + ',' + p95DrawCpu + ','
            + meanGpu(gpuSamples) + ',' + gpuMedian + ',' + percentileGpu(gpuSamples, 0.95) + ','
            + nsPerDraw + ','
            + (drawsTotal / divisor) + ',' + (singleCallsTotal / divisor) + ',' + (batchCallsTotal / divisor) + ','
            + (uploadBytesTotal / divisor) + ',' + (cacheHitsTotal / divisor) + ',' + (cacheMissesTotal / divisor) + ','
            + renderer.spriteCacheBytes.toInt() + ',' + (evictionsTotal / divisor) + ','
            + (gpuDrawCallsTotal / divisor) + ',' + renderer.gpuSpriteCacheBytes.toInt() + ','
            + (gpuCacheHitsTotal / divisor) + ',' + (gpuCacheMissesTotal / divisor) + ','
            + (gpuCacheEvictionsTotal / divisor) + ',' + (scratchAllocTotal / divisor));
        Sys.println('gpu_upload,' + label + ',' + spriteCount + ','
            + (d2dUploadBytesTotal / divisor) + ',' + (textureUploadBytesTotal / divisor) + ','
            + (bufferUploadBytesTotal / divisor) + ',' + (totalUploadBytesTotal / divisor) + ','
            + renderer.gpuUploadStats.peakFrameUploadBytes.toInt() + ','
            + (failedUploadsTotal / divisor));

        // 只有 CPU 提交明显高于 GPU 执行时，额外的 GPU 批次路径才可能有收益。
        // 用均值而不是中位数，避免亚毫秒计时被取整成 0 后比值失去意义。
        final meanGpuMs = meanGpu(gpuSamples);
        final cpuGpuRatio = meanGpuMs > 0 ? (drawCpuTotal / divisor) / meanGpuMs : -1;
        Sys.println('cpu_gpu_ratio,' + label + ',' + spriteCount + ',' + cpuGpuRatio);
    }

    static function bitmapBench():Void {
        final width = 64;
        final height = 64;
        final pixelCount = width * height;
        final bitmap = BitmapData.create(width, height, ABIBitmapAlphaMode.Premultiplied);
        final block = haxe.io.Bytes.alloc(pixelCount * 4);
        for (index in 0...pixelCount) {
            block.set(index * 4, index & 0xFF);
            block.set(index * 4 + 1, (index >> 1) & 0xFF);
            block.set(index * 4 + 2, (index >> 2) & 0xFF);
            block.set(index * 4 + 3, 0xFF);
        }

        var checksum = 0;

        // 预热：位图页、ABI 入口与 Haxe 循环都进入稳态后再计时。
        for (_ in 0...50) {
            for (y in 0...height) {
                var offset = y * width * 4;
                for (x in 0...width) {
                    bitmap.setPixel(x, y, block.get(offset), block.get(offset + 1),
                        block.get(offset + 2), block.get(offset + 3));
                    offset += 4;
                }
            }
            for (y in 0...height) {
                for (x in 0...width) checksum += bitmap.getPixel(x, y);
            }
            bitmap.writePixels(0, 0, width, height, block);
            final warmRead = bitmap.readPixels(0, 0, width, height);
            checksum += warmRead.get(warmRead.length - 1);
        }

        // 逐行循环，避免在计时区间内反复做 index % width / Std.int(index / width)，
        // 让结果主要反映 BitmapData ABI 成本，而不是 Haxe 整数除法。
        final rounds = 5;
        final iterations = 200;
        final pixelSamples:Array<Float> = [];
        final bulkSamples:Array<Float> = [];
        final bulkIntoSamples:Array<Float> = [];
        final reuseBuffer = haxe.io.Bytes.alloc(pixelCount * 4);
        for (_ in 0...rounds) {
            var start = ABIGameTimer.getTimestampSeconds();
            for (_ in 0...iterations) {
                for (y in 0...height) {
                    var offset = y * width * 4;
                    for (x in 0...width) {
                        bitmap.setPixel(x, y, block.get(offset), block.get(offset + 1),
                            block.get(offset + 2), block.get(offset + 3));
                        offset += 4;
                    }
                }
                for (y in 0...height) {
                    for (x in 0...width) checksum += bitmap.getPixel(x, y);
                }
            }
            pixelSamples.push((ABIGameTimer.getTimestampSeconds() - start) * 1000);

            start = ABIGameTimer.getTimestampSeconds();
            for (_ in 0...iterations) {
                bitmap.writePixels(0, 0, width, height, block);
                final readBack = bitmap.readPixels(0, 0, width, height);
                checksum += readBack.get(readBack.length - 1);
            }
            bulkSamples.push((ABIGameTimer.getTimestampSeconds() - start) * 1000);

            // 复用同一个 Bytes 读回，避免每轮分配新缓冲。
            start = ABIGameTimer.getTimestampSeconds();
            for (_ in 0...iterations) {
                bitmap.writePixels(0, 0, width, height, block);
                final copied = bitmap.readPixelsInto(0, 0, width, height, reuseBuffer);
                checksum += copied;
            }
            bulkIntoSamples.push((ABIGameTimer.getTimestampSeconds() - start) * 1000);
        }

        final pixelMedian = median(pixelSamples);
        final pixelP95 = percentile(pixelSamples, 0.95);
        final bulkMedian = median(bulkSamples);
        final bulkP95 = percentile(bulkSamples, 0.95);
        final bulkIntoMedian = median(bulkIntoSamples);
        final bulkIntoP95 = percentile(bulkIntoSamples, 0.95);
        final measuredPixels = pixelCount * iterations * 2;

        Sys.println('bitmap_mode,pixels,rounds,iterations,median_elapsed_ms,p95_elapsed_ms,ns_per_pixel,checksum');
        Sys.println('single_set_get,' + pixelCount + ',' + rounds + ',' + iterations + ',' + pixelMedian + ','
            + pixelP95 + ',' + (pixelMedian * 1000000 / measuredPixels) + ',' + checksum);
        Sys.println('bulk_write_read,' + pixelCount + ',' + rounds + ',' + iterations + ',' + bulkMedian + ','
            + bulkP95 + ',' + (bulkMedian * 1000000 / measuredPixels) + ',' + checksum);
        Sys.println('bulk_write_read_into,' + pixelCount + ',' + rounds + ',' + iterations + ',' + bulkIntoMedian + ','
            + bulkIntoP95 + ',' + (bulkIntoMedian * 1000000 / measuredPixels) + ',' + checksum);
        bitmap.destroy();

        // fillRect 专项：固定颜色填充不同区域尺寸，区分 ABI 调用开销与逐像素写入吞吐。
        // 小区域反映每次调用的固定成本，大区域接近内存带宽上限；只看数字决定是否值得改循环。
        final fillExtent = 128;
        final fillBitmap = BitmapData.create(fillExtent, fillExtent, ABIBitmapAlphaMode.Premultiplied);
        final fillSizes = [1, 8, 32, 64, 128];
        // 计时器分辨率约 1ms；每轮处理约 8M 像素，避免结果被量化成 0。
        final fillTargetPixels = fillExtent * fillExtent * 500;
        final fillRounds = 5;
        Sys.println('fill_rect,width,height,rounds,iterations,median_elapsed_ms,p95_elapsed_ms,ns_per_pixel,checksum');
        for (size in fillSizes) {
            final fillIterations = Std.int(Math.max(1, fillTargetPixels / (size * size)));
            for (_ in 0...20) fillBitmap.fillRect(0, 0, size, size, 0x10, 0x20, 0x30, 0xFF);

            final fillSamples:Array<Float> = [];
            var fillChecksum = 0;
            for (_ in 0...fillRounds) {
                final fillStart = ABIGameTimer.getTimestampSeconds();
                for (_ in 0...fillIterations) fillBitmap.fillRect(0, 0, size, size, 0x10, 0x20, 0x30, 0xFF);
                fillSamples.push((ABIGameTimer.getTimestampSeconds() - fillStart) * 1000);
                fillChecksum += fillBitmap.getPixel(size - 1, size - 1);
            }

            final fillMedian = median(fillSamples);
            final fillP95 = percentile(fillSamples, 0.95);
            final filledPixels = size * size * fillIterations;
            Sys.println('fill_rect,' + size + ',' + size + ',' + fillRounds + ',' + fillIterations + ','
                + fillMedian + ',' + fillP95 + ',' + (fillMedian * 1000000 / filledPixels) + ',' + fillChecksum);
        }
        fillBitmap.destroy();
    }

    /**
     * 一帧多次小批次：总精灵数相同，只改变 DrawSprites 调用次数。
     * `mean_scratch_allocs` 为 0 表示临时缓冲已跨批次复用；draw 时间仍包含
     * 每次调用固有的 D2D/D3D 状态切换成本。
     */
    static function multiBatchBench(renderer:Renderer, sprites:Array<Sprite>):Void {
        final configurations = [
            {label: 'multi_batch_1x1024', batchCount: 1, perBatch: 1024},
            {label: 'multi_batch_4x256', batchCount: 4, perBatch: 256},
            {label: 'multi_batch_16x64', batchCount: 16, perBatch: 64},
            {label: 'multi_batch_64x16', batchCount: 64, perBatch: 16},
            {label: 'multi_batch_128x8', batchCount: 128, perBatch: 8}
        ];

        renderer.setSpriteCacheBudget(DEFAULT_CACHE_BUDGET);
        for (config in configurations) {
            final total = config.batchCount * config.perBatch;
            if (total > sprites.length) continue;

            final batches:Array<Array<Sprite>> = [];
            for (index in 0...config.batchCount) {
                batches.push(sprites.slice(index * config.perBatch, (index + 1) * config.perBatch));
            }
            renderer.clearSpriteCache();
            renderRunBatches(renderer, batches, config.label);
        }
    }

    /**
     * 剔除成本对照：同样数量的精灵，轴对齐屏内 / 旋转屏内 / 屏外三种状态。
     * 屏内场景包含实际绘制；屏外场景只做四角变换 + AABB 后被拒绝，
     * 两者差值可用于判断剔除计算本身是否值得，以及旋转带来的额外变换成本。
     */
    static function cullingBench(renderer:Renderer, sprites:Array<Sprite>):Void {
        final count = 1024;
        if (sprites.length < count) return;

        renderer.setSpriteCacheBudget(DEFAULT_CACHE_BUDGET);
        for (index in 0...count) {
            final sprite = sprites[index];
            sprite.angle = 0;
            sprite.setPosition((index % 80) * 8, (Std.int(index / 80) % 60) * 8);
        }
        renderer.clearSpriteCache();
        renderRun(renderer, sprites.slice(0, count), true, 'cull_onscreen_axis_aligned');
        final axisAlignedStats = renderer.spriteCullingStats;
        require(axisAlignedStats.candidates.toInt() == count && axisAlignedStats.visible.toInt() == count
            && axisAlignedStats.culled.toInt() == 0 && axisAlignedStats.axisAlignedTests.toInt() == count
            && axisAlignedStats.rotatedTests.toInt() == 0, 'cull onscreen axis aligned stats');

        for (index in 0...count) sprites[index].angle = 0.5;
        renderer.clearSpriteCache();
        renderRun(renderer, sprites.slice(0, count), true, 'cull_onscreen_rotated');
        final rotatedStats = renderer.spriteCullingStats;
        require(rotatedStats.candidates.toInt() == count && rotatedStats.visible.toInt() == count
            && rotatedStats.culled.toInt() == 0 && rotatedStats.axisAlignedTests.toInt() == 0
            && rotatedStats.rotatedTests.toInt() == count, 'cull onscreen rotated stats');

        for (index in 0...count) {
            sprites[index].angle = 0;
            sprites[index].setPosition(10000 + (index % 80) * 8, 10000 + (Std.int(index / 80) % 60) * 8);
        }
        renderer.clearSpriteCache();
        renderRun(renderer, sprites.slice(0, count), true, 'cull_offscreen');
        final offscreenStats = renderer.spriteCullingStats;
        require(offscreenStats.candidates.toInt() == count && offscreenStats.culled.toInt() == count
            && offscreenStats.visible.toInt() == 0, 'cull offscreen stats');

        // 恢复后续场景依赖的初始布局。
        for (index in 0...count) {
            sprites[index].setPosition((index % 80) * 8, (Std.int(index / 80) % 60) * 8);
        }
    }

    static function gameStateBench(renderer:Renderer):Void {
        final counts = [0, 64, 256, 1024, 4096];
        final rounds = 3;
        final warmupTicks = 50;
        Sys.println('game_state,members,rounds,ticks_per_round,update_median_ms,update_ns_per_tick,'
            + 'update_ns_per_member,draw_median_ms,draw_ns_per_tick,draw_ns_per_member');

        for (count in counts) {
            final state = new FlxState();
            final nativeState = state.nativeState;
            BenchBasic.updateCalls = 0;
            BenchBasic.drawCalls = 0;

            for (_ in 0...count) {
                state.add(new BenchBasic());
            }

            for (_ in 0...warmupTicks) {
                nativeState.callUpdate(1.0 / 60.0);
                nativeState.callDraw(renderer.handle);
            }
            BenchBasic.updateCalls = 0;
            BenchBasic.drawCalls = 0;

            // 成员越多，单轮 tick 越少，保持总回调次数在同一量级。
            // 0 成员也要让单次跨 ABI 调用累积到可测量的时长。
            final ticks = count == 0 ? 20000 : (count <= 64 ? 2000 : (count <= 256 ? 500 : (count <= 1024 ? 200 : 50)));
            final updateSamples:Array<Float> = [];
            final drawSamples:Array<Float> = [];
            for (_ in 0...rounds) {
                var start = ABIGameTimer.getTimestampSeconds();
                for (_ in 0...ticks) nativeState.callUpdate(1.0 / 60.0);
                updateSamples.push((ABIGameTimer.getTimestampSeconds() - start) * 1000);

                start = ABIGameTimer.getTimestampSeconds();
                for (_ in 0...ticks) nativeState.callDraw(renderer.handle);
                drawSamples.push((ABIGameTimer.getTimestampSeconds() - start) * 1000);
            }

            final expectedCalls = count * ticks * rounds;
            require(BenchBasic.updateCalls == expectedCalls, 'update callback count');
            require(BenchBasic.drawCalls == expectedCalls, 'draw callback count');

            final updateMedian = median(updateSamples);
            final drawMedian = median(drawSamples);
            final measuredTicks = ticks * rounds;
            final measuredCalls = count * measuredTicks;
            final updatePerMember = measuredCalls > 0 ? updateMedian * 1000000 / measuredCalls : 0;
            final drawPerMember = measuredCalls > 0 ? drawMedian * 1000000 / measuredCalls : 0;
            Sys.println('game_state,' + count + ',' + rounds + ',' + ticks + ','
                + updateMedian + ',' + (updateMedian * 1000000 / measuredTicks) + ',' + updatePerMember + ','
                + drawMedian + ',' + (drawMedian * 1000000 / measuredTicks) + ',' + drawPerMember);
            state.destroy();
        }
    }

    static function handleCacheBench():Void {
        final counts = [1, 8, 16, 32, 64, 128, 1024, 4096];
        final targetLookups = 500000;
        Sys.println('handle_cache,sprites,access_order,iterations,forward_lookups,forward_hits,forward_lock_fallbacks,'
            + 'forward_failures,forward_hit_rate,reverse_lookups,reverse_hits,reverse_lock_fallbacks,'
            + 'batch_calls,batch_handles,elapsed_ms,ns_per_lookup,checksum');

        for (count in counts) {
            final objects:Array<Sprite> = [];
            for (_ in 0...count) objects.push(Sprite.create());

            final reverseOrder:Array<Sprite> = [];
            final collisionOrder:Array<Sprite> = [];
            final hotSet:Array<Sprite> = [];
            for (index in 0...count) {
                reverseOrder.push(objects[count - index - 1]);
                if (index < 16) hotSet.push(objects[index]);
            }
            var slot = 0;
            while (slot < 4096) {
                var index = slot;
                while (index < count) {
                    collisionOrder.push(objects[index]);
                    index += 4096;
                }
                slot++;
            }
            final accessOrders = [
                {name: 'sequential', objects: objects},
                {name: 'reverse', objects: reverseOrder},
                {name: 'same_slot_pairs', objects: collisionOrder},
                {name: 'hot16', objects: hotSet}
            ];

            for (accessOrder in accessOrders) {
                final iterations = Std.int(Math.max(1, targetLookups / accessOrder.objects.length));
                // 预热当前访问序列，再清统计但保留已填充的线程局部缓存。
                for (object in accessOrder.objects) {
                    final value = object.x;
                    if (!Math.isFinite(value)) Sys.println('handle_cache_non_finite_value');
                }

                ABIHandleCache.resetStats();
                var checksum = 0.0;
                final start = ABIGameTimer.getTimestampSeconds();
                for (_ in 0...iterations) {
                    for (object in accessOrder.objects) checksum += object.x;
                }
                final elapsedMs = (ABIGameTimer.getTimestampSeconds() - start) * 1000;
                final stats:ABIHandleCacheStats = ABIHandleCache.getStats();
                final lookups = stats.forwardLookups.toInt();
                final hitRate = lookups > 0 ? stats.forwardHits.toInt() / lookups : 0.0;

                Sys.println('handle_cache,' + count + ',' + accessOrder.name + ',' + iterations + ','
                    + stats.forwardLookups.toInt() + ',' + stats.forwardHits.toInt() + ','
                    + stats.forwardLockFallbacks.toInt() + ',' + stats.forwardFailures.toInt() + ',' + hitRate + ','
                    + stats.reverseLookups.toInt() + ',' + stats.reverseHits.toInt() + ','
                    + stats.reverseLockFallbacks.toInt() + ',' + stats.batchCalls.toInt() + ','
                    + stats.batchHandles.toInt() + ',' + elapsedMs + ','
                    + (lookups > 0 ? elapsedMs * 1000000 / lookups : 0) + ',' + checksum);
            }

            for (object in objects) object.destroy();
        }
    }

    static function collideBench():Void {
        Sys.println('collide_bench,objects_per_side,calls,total_pair_checks,median_ms_per_call,ns_per_pair_check');
        for (count in [128, 512, 1024]) {
            final groupA = new FlxTypedGroup<FlxSprite>();
            final groupB = new FlxTypedGroup<FlxSprite>();
            for (index in 0...count) {
                final objectA = new FlxSprite(index * 4, 0);
                objectA.setSize(1, 1);
                groupA.add(objectA);
                final objectB = new FlxSprite(index * 4, 10000);
                objectB.setSize(1, 1);
                groupB.add(objectB);
            }

            final calls = Std.int(Math.max(8, 12000000 / (count * count)));
            for (_ in 0...3) require(!FlxG.collide(groupA, groupB), 'collide warmup should be sparse');
            final samples:Array<Float> = [];
            for (_ in 0...5) {
                final start = ABIGameTimer.getTimestampSeconds();
                for (_ in 0...calls) require(!FlxG.collide(groupA, groupB), 'collide benchmark should be sparse');
                samples.push((ABIGameTimer.getTimestampSeconds() - start) * 1000 / calls);
            }
            final medianMs = median(samples);
            final pairChecks = count * count;
            Sys.println('collide_bench,' + count + ',' + calls + ',' + (calls * pairChecks) + ',' + medianMs + ','
                + (medianMs * 1000000 / pairChecks));
            groupA.destroy();
            groupB.destroy();
        }
    }

    /**
     * 大量 Sprite 同时播放动画的性能基准。
     *
     * 所有精灵共享同一帧集合与同一份 `FlxAnimationDefinition`（帧数组不复制），
     * 测量逐精灵 `FlxSprite.update()`（含动画推进、换帧与视觉属性同步）的 CPU 成本。
     */
    static function animationBench():Void {
        final counts = [64, 256, 1024, 4096];
        final elapsed = 1.0 / 60.0;
        final warmupFrames = 30;
        final rounds = 3;
        final framesPerRound = 120;

        FlxAnimationDefinition.clearRegistry();
        FlxAnimationDefinition.resetStats();

        final bitmap = BitmapData.create(16, 16, ABIBitmapAlphaMode.Premultiplied);
        bitmap.fillRect(0, 0, 16, 16, 0x40, 0x80, 0xC0, 0xFF);
        final graphic = FlxGraphic.fromBitmapData(bitmap, false, 'bench_animation');
        require(graphic != null, 'animation bench graphic');

        final sprites:Array<FlxSprite> = [];
        final maxCount = counts[counts.length - 1];
        for (_ in 0...maxCount) {
            final sprite = new FlxSprite();
            sprite.loadGraphic(graphic, true, 8, 8);
            sprite.animation.add('idle', [0, 1, 2, 3], 24, true);
            sprite.animation.add('run', [0, 1, 2, 3, 2, 1], 30, true);
            sprite.animation.play('run');
            sprites.push(sprite);
        }

        // 共享定义 / 帧数组与独立状态校验，避免基准退化成每精灵复制定义。
        final firstRun = sprites[0].animation.getByName('run');
        final secondRun = sprites[1].animation.getByName('run');
        require(firstRun != null && secondRun != null, 'animation bench run anim');
        require(firstRun != secondRun, 'animation states should be per sprite');
        require(firstRun.definition == secondRun.definition, 'animation definitions should be shared');
        require(firstRun.frames == secondRun.frames, 'animation frame arrays should be shared');
        require(FlxAnimationDefinition.cacheHits > 0, 'animation definition cache should hit');
        require(FlxAnimationDefinition.registrySize <= 8, 'animation definition registry should stay compact');

        Sys.println('animation_bench,sprites,frames_per_round,rounds,median_round_ms,mean_frame_ms,'
            + 'ns_per_sprite_frame,definition_cache_hits,definition_cache_misses,definition_registry');

        for (count in counts) {
            final active = sprites.slice(0, count);
            for (sprite in active) sprite.animation.play('run', true);

            var frameChanged = false;
            final warmupStart = active.length > 0 ? active[0].frameIndex : 0;
            for (_ in 0...warmupFrames) {
                for (sprite in active) sprite.update(elapsed);
                if (active.length > 0 && active[0].frameIndex != warmupStart) frameChanged = true;
            }
            require(active.length == 0 || frameChanged, 'animation bench should advance frames');

            final samples:Array<Float> = [];
            for (_ in 0...rounds) {
                final start = ABIGameTimer.getTimestampSeconds();
                for (_ in 0...framesPerRound) {
                    for (sprite in active) sprite.update(elapsed);
                }
                samples.push((ABIGameTimer.getTimestampSeconds() - start) * 1000);
            }

            final medianRoundMs = median(samples);
            final meanFrameMs = medianRoundMs / framesPerRound;
            final nsPerSpriteFrame = count > 0 ? meanFrameMs * 1000000 / count : 0;
            Sys.println('animation_bench,' + count + ',' + framesPerRound + ',' + rounds + ','
                + medianRoundMs + ',' + meanFrameMs + ',' + nsPerSpriteFrame + ','
                + FlxAnimationDefinition.cacheHits + ',' + FlxAnimationDefinition.cacheMisses + ','
                + FlxAnimationDefinition.registrySize);
        }

        // 把基准期间累积的变换 / 视觉属性队列写回并清空，避免销毁精灵后残留队列项。
        FlxG.flushSpriteBatch();
        for (sprite in sprites) sprite.destroy();
        if (graphic.frames != null) graphic.frames.destroy();
        graphic.destroy();
        FlxAnimationDefinition.clearRegistry();
        Sys.println('animation_frame_pool,pool_size,releases,reuses,creates,peak');
        Sys.println('animation_frame_pool,' + FlxFrame.poolSize + ',' + FlxFrame.poolReleaseCount + ','
            + FlxFrame.poolReuseCount + ',' + FlxFrame.poolCreateCount + ',' + FlxFrame.poolPeakSize);
    }

    static function textBench(renderer:Renderer):Void {
        if (!renderer.initText()) {
            Sys.println('text_bench,unavailable');
            return;
        }
        final format = renderer.createTextFormat('Consolas', 12);
        if (format == null) {
            Sys.println('text_bench,format_unavailable');
            return;
        }
        final brush = renderer.createSolidColorBrush(1, 1, 1, 1);
        final textBuffer = new StringBuf();
        for (_ in 0...2048) textBuffer.add('W');
        final text = textBuffer.toString();
        // drawText 内部按 (文本, 格式, 宽度, 高度) 查缓存；显式布局路径完全跳过哈希 / 字符串比较。
        final layout = renderer.createTextLayout(text, format, 592, 40);
        if (layout == null) {
            Renderer.releaseCom(brush);
            format.destroy();
            Sys.println('text_bench,layout_unavailable');
            return;
        }

        final callsPerFrame = 500;
        final warmupFrames = 2;
        final measuredFrames = 10;
        final hashSamples:Array<Float> = [];
        final layoutSamples:Array<Float> = [];

        for (frameIndex in 0...(warmupFrames + measuredFrames)) {
            for (mode in 0...2) {
                require(renderer.beginFrame(), 'text beginFrame');
                renderer.clear2D(0.04, 0.05, 0.06, 1);

                final start = ABIGameTimer.getTimestampSeconds();
                if (mode == 0) {
                    for (_ in 0...callsPerFrame) renderer.drawText(text, format, brush, 8, 8, 600, 48);
                } else {
                    for (_ in 0...callsPerFrame) renderer.drawTextLayout(layout, brush, 8, 8);
                }
                final drawMs = (ABIGameTimer.getTimestampSeconds() - start) * 1000;
                require(renderer.endFrame(), 'text endFrame');

                if (frameIndex >= warmupFrames) {
                    if (mode == 0) hashSamples.push(drawMs) else layoutSamples.push(drawMs);
                }
            }
        }

        final measuredCalls = callsPerFrame * measuredFrames;
        final hashMedian = median(hashSamples);
        final layoutMedian = median(layoutSamples);
        Sys.println('text_path,text_length,calls_per_frame,frames,median_draw_cpu_ms,ns_per_call');
        Sys.println('draw_text_hash,' + text.length + ',' + callsPerFrame + ',' + measuredFrames + ','
            + hashMedian + ',' + (hashMedian * 1000000 / measuredCalls));
        Sys.println('draw_text_layout,' + text.length + ',' + callsPerFrame + ',' + measuredFrames + ','
            + layoutMedian + ',' + (layoutMedian * 1000000 / measuredCalls));

        layout.destroy();
        Renderer.releaseCom(brush);
        format.destroy();
    }

    public static function run():Void {
        if (Sys.args().indexOf('--animation-only') >= 0) {
            animationBench();
            return;
        }
        if (Sys.args().indexOf('--collide-only') >= 0) {
            collideBench();
            return;
        }

        Display.enableDpiAwareness();
        Sys.println('timing_scope,cpu_submission_and_gpu_timestamp_query');
        Sys.println('mode,sprites,frames,mean_frame_elapsed_ms,mean_draw_cpu_ms,median_frame_elapsed_ms,p95_frame_elapsed_ms,'
            + 'median_draw_cpu_ms,p95_draw_cpu_ms,mean_gpu_ms,median_gpu_ms,p95_gpu_ms,ns_per_sprite,sprite_draws,'
            + 'abi_single_calls,abi_batch_calls,mean_upload_bytes,mean_cache_hits,mean_cache_misses,cache_bytes,mean_evictions,'
            + 'mean_gpu_batch_draw_calls,gpu_cache_bytes,mean_gpu_cache_hits,mean_gpu_cache_misses,mean_gpu_evictions,'
            + 'mean_scratch_allocs');
        Sys.println('frame,mode,index,sprites,frame_elapsed_ms,draw_cpu_ms,gpu_ms,sprite_draws,gpu_batch_draw_calls,'
            + 'abi_single_calls,abi_batch_calls,upload_bytes,cache_hits,cache_misses,cache_bytes,cache_evictions,'
            + 'gpu_cache_bytes,gpu_cache_hits,gpu_cache_misses,gpu_cache_evictions,sprite_batch_scratch_allocs');
        Sys.println('gpu_upload,mode,sprites,mean_d2d_upload_bytes,mean_texture_upload_bytes,'
            + 'mean_buffer_upload_bytes,mean_total_upload_bytes,peak_frame_upload_bytes,mean_failed_uploads');

        final window = new Window();
        require(window.createWindow('G2E render benchmark', 640, 480), 'createWindow');
        final renderer = Renderer.borrow(window.renderer);
        Sys.println('gpu_timer,' + (renderer.hasGpuTimer ? 'd3d11_timestamp_query' : 'unavailable'));
        final texture = BitmapData.create(16, 16, ABIBitmapAlphaMode.Premultiplied);
        texture.fillRect(0, 0, 16, 16, 0x40, 0x80, 0xC0, 0xFF);

        final sprites:Array<Sprite> = [];
        for (index in 0...4096) {
            final sprite = Sprite.create();
            require(sprite.setTexture(texture.handle), 'setTexture');
            sprite.setPosition((index % 80) * 8, (Std.int(index / 80) % 60) * 8);
            sprites.push(sprite);
        }

        final counts = [128, 1024, 4096];
        for (count in counts) {
            final current = sprites.slice(0, count);
            renderer.clearSpriteCache();
            renderer.resetGpuUploadStats();
            final firstFrame = drawFrame(renderer, current, false);
            require(renderer.spriteUploadBytes.toInt() == 16 * 16 * 4,
                'shared texture should upload once, got ' + renderer.spriteUploadBytes.toInt());
            require(renderer.spriteCacheMisses.toInt() == 1, 'shared texture cache miss count');
            require(renderer.spriteCacheHits.toInt() == count - 1, 'shared texture cache hit count');
            require(renderer.spriteDrawCount.toInt() == count, 'single draw count');
            final firstUploadStats = renderer.gpuUploadStats;
            require(firstUploadStats.result >= 0
                && firstUploadStats.frameD2DUploads.toInt() == 1
                && firstUploadStats.frameD2DUploadBytes.toInt() == 16 * 16 * 4
                && firstUploadStats.frameTextureUploads.toInt() == 0
                && firstUploadStats.frameBufferUploads.toInt() == 0
                && firstUploadStats.frameTotalUploadBytes.toInt() == 16 * 16 * 4
                && firstUploadStats.totalUploadBytes.toInt() == 16 * 16 * 4,
                'D2D upload stats mismatch, bytes=' + firstUploadStats.frameD2DUploadBytes.toInt());
            Sys.println(formatFrame(renderer, 'shared_texture_first_frame', 0, count, firstFrame));
            Sys.println('shared_texture_first_frame,' + count + ',1,' + firstFrame.cpuMs + ',' + firstFrame.drawCpuMs + ','
                + firstFrame.cpuMs + ',' + firstFrame.cpuMs + ',' + firstFrame.drawCpuMs + ',' + firstFrame.drawCpuMs + ','
                + firstFrame.gpuMs + ',' + firstFrame.gpuMs + ',' + firstFrame.gpuMs + ','
                + (renderer.spriteDrawCount.toInt() > 0 ? firstFrame.drawCpuMs * 1000000 / renderer.spriteDrawCount.toInt() : 0) + ','
                + renderer.spriteDrawCount.toInt() + ','
                + renderer.spriteSingleCallCount.toInt() + ',' + renderer.spriteBatchCallCount.toInt() + ','
                + renderer.spriteUploadBytes.toInt() + ',' + renderer.spriteCacheHits.toInt() + ','
                + renderer.spriteCacheMisses.toInt() + ',' + renderer.spriteCacheBytes.toInt() + ','
                + renderer.spriteCacheEvictions.toInt() + ',' + renderer.gpuSpriteDrawCallCount.toInt() + ','
                + renderer.gpuSpriteCacheBytes.toInt() + ',' + renderer.gpuSpriteCacheHits.toInt() + ','
                + renderer.gpuSpriteCacheMisses.toInt() + ',' + renderer.gpuSpriteCacheEvictions.toInt() + ','
                + renderer.spriteBatchScratchAllocations.toInt());

            renderer.setSpriteCacheBudget(512);
            require(renderer.spriteCacheBytes.toInt() <= 512, 'cache budget after shrink');
            renderer.setSpriteCacheBudget(DEFAULT_CACHE_BUDGET);
            renderer.clearSpriteCache();
            renderer.resetGpuUploadStats();
            drawFrame(renderer, current, true);
            require(renderer.spriteDrawCount.toInt() == count, 'batch draw count');
            require(renderer.spriteBatchCallCount.toInt() == 1, 'batch ABI call count');
            if (renderer.spriteGpuBatchAvailable) {
                require(renderer.spriteUploadBytes.toInt() == 0, 'GPU batch should not populate D2D bitmap cache');
                require(renderer.gpuSpriteCacheMisses.toInt() == 1 && renderer.gpuSpriteCacheBytes.toInt() == 1024,
                    'GPU shared texture should upload once');
                require(renderer.gpuSpriteDrawCallCount.toInt() == 1,
                    'same texture batch should submit one GPU draw');
                final batchUploadStats = renderer.gpuUploadStats;
                require(batchUploadStats.frameTextureUploads.toInt() == 1
                    && batchUploadStats.frameTextureUploadBytes.toInt() == 16 * 16 * 4
                    && batchUploadStats.frameD2DUploads.toInt() == 0
                    && batchUploadStats.frameBufferUploads.toInt() == 1
                    && batchUploadStats.frameBufferUploadBytes.toInt() == count * 104
                    && batchUploadStats.frameTotalUploadBytes.toInt() == 16 * 16 * 4 + count * 104,
                    'GPU batch upload stats mismatch, total=' + batchUploadStats.frameTotalUploadBytes.toInt());
            } else {
                require(renderer.spriteUploadBytes.toInt() == 16 * 16 * 4, 'D2D fallback shared upload count');
            }

            drawFrame(renderer, current, true);
            if (renderer.spriteGpuBatchAvailable) {
                // 命中 / 未命中按纹理（run）计：同一纹理的一批精灵只产生 1 次缓存查询。
                require(renderer.gpuSpriteCacheMisses.toInt() == 0 && renderer.gpuSpriteCacheHits.toInt() == 1,
                    'warm GPU cache should hit once per texture');
                require(renderer.gpuSpriteDrawCallCount.toInt() == 1, 'warm same texture batch draw count');
                final warmUploadStats = renderer.gpuUploadStats;
                require(warmUploadStats.frameTextureUploads.toInt() == 0
                    && warmUploadStats.frameBufferUploads.toInt() == 1
                    && warmUploadStats.frameBufferUploadBytes.toInt() == count * 104
                    && warmUploadStats.frameTotalUploadBytes.toInt() == count * 104,
                    'warm GPU upload stats mismatch, total=' + warmUploadStats.frameTotalUploadBytes.toInt());
            } else {
                require(renderer.spriteUploadBytes.toInt() == 0, 'warm D2D cache should not upload');
            }

            // 冷缓存 / 热缓存对照：冷缓存每帧清空（每帧重传），热缓存复用上一帧结果。
            renderer.clearSpriteCache();
            renderRun(renderer, current, false, 'cold_cache_single', true);
            renderer.clearSpriteCache();
            renderRun(renderer, current, true, 'cold_cache_batch', true);
            renderRun(renderer, current, false, 'warm_cache_single');
            renderRun(renderer, current, true, 'warm_cache_batch');
        }

        renderer.setSpriteCacheBudget(512);
        final single = [sprites[0]];
        final budgetFrame = drawFrame(renderer, single, false);
        require(renderer.spriteCacheBytes.toInt() <= 512, 'cache remains within configured budget');
        Sys.println(formatFrame(renderer, 'budget_check', 0, single.length, budgetFrame));
        Sys.println('budget_check,1,1,' + budgetFrame.cpuMs + ',' + budgetFrame.drawCpuMs + ','
            + budgetFrame.cpuMs + ',' + budgetFrame.cpuMs + ',' + budgetFrame.drawCpuMs + ',' + budgetFrame.drawCpuMs + ','
            + budgetFrame.gpuMs + ',' + budgetFrame.gpuMs + ',' + budgetFrame.gpuMs + ','
            + (renderer.spriteDrawCount.toInt() > 0 ? budgetFrame.drawCpuMs * 1000000 / renderer.spriteDrawCount.toInt() : 0) + ','
            + renderer.spriteDrawCount.toInt() + ','
            + renderer.spriteSingleCallCount.toInt() + ',' + renderer.spriteBatchCallCount.toInt() + ','
            + renderer.spriteUploadBytes.toInt() + ',' + renderer.spriteCacheHits.toInt() + ','
            + renderer.spriteCacheMisses.toInt() + ',' + renderer.spriteCacheBytes.toInt() + ','
            + renderer.spriteCacheEvictions.toInt() + ',' + renderer.gpuSpriteDrawCallCount.toInt() + ','
            + renderer.gpuSpriteCacheBytes.toInt() + ',' + renderer.gpuSpriteCacheHits.toInt() + ','
            + renderer.gpuSpriteCacheMisses.toInt() + ',' + renderer.gpuSpriteCacheEvictions.toInt() + ','
            + renderer.spriteBatchScratchAllocations.toInt());

        final uniqueSprites:Array<Sprite> = [];
        final uniqueTextures:Array<BitmapData> = [];
        for (index in 0...16) {
            final uniqueTexture = BitmapData.create(16, 16, ABIBitmapAlphaMode.Premultiplied);
            uniqueTexture.fillRect(0, 0, 16, 16, index, 0x80, 0xC0, 0xFF);
            uniqueTextures.push(uniqueTexture);
            final uniqueSprite = Sprite.create();
            require(uniqueSprite.setTexture(uniqueTexture.handle), 'unique setTexture');
            uniqueSprite.setPosition((index % 4) * 24, Std.int(index / 4) * 24);
            uniqueSprites.push(uniqueSprite);
        }
        renderer.clearSpriteCache();
        renderer.setSpriteCacheBudget(8 * 1024);
        final uniqueFrame = drawFrame(renderer, uniqueSprites, true);
        if (renderer.spriteGpuBatchAvailable) {
            require(renderer.gpuSpriteCacheBytes.toInt() <= 8 * 1024, 'GPU LRU byte budget under unique textures');
            require(renderer.gpuSpriteCacheEvictions.toInt() >= 8, 'GPU LRU evicted least-recent textures');
        } else {
            require(renderer.spriteCacheBytes.toInt() <= 8 * 1024, 'D2D LRU byte budget under unique textures');
            require(renderer.spriteCacheEvictions.toInt() >= 8, 'D2D LRU evicted least-recent textures');
        }
        Sys.println(formatFrame(renderer, 'budget_unique_textures', 0, uniqueSprites.length, uniqueFrame));
        Sys.println('budget_unique_textures,16,1,' + uniqueFrame.cpuMs + ',' + uniqueFrame.drawCpuMs + ','
            + uniqueFrame.cpuMs + ',' + uniqueFrame.cpuMs + ',' + uniqueFrame.drawCpuMs + ',' + uniqueFrame.drawCpuMs + ','
            + uniqueFrame.gpuMs + ',' + uniqueFrame.gpuMs + ',' + uniqueFrame.gpuMs + ','
            + (renderer.spriteDrawCount.toInt() > 0 ? uniqueFrame.drawCpuMs * 1000000 / renderer.spriteDrawCount.toInt() : 0) + ','
            + renderer.spriteDrawCount.toInt() + ','
            + renderer.spriteSingleCallCount.toInt() + ',' + renderer.spriteBatchCallCount.toInt() + ','
            + renderer.spriteUploadBytes.toInt() + ',' + renderer.spriteCacheHits.toInt() + ','
            + renderer.spriteCacheMisses.toInt() + ',' + renderer.spriteCacheBytes.toInt() + ','
            + renderer.spriteCacheEvictions.toInt() + ',' + renderer.gpuSpriteDrawCallCount.toInt() + ','
            + renderer.gpuSpriteCacheBytes.toInt() + ',' + renderer.gpuSpriteCacheHits.toInt() + ','
            + renderer.gpuSpriteCacheMisses.toInt() + ',' + renderer.gpuSpriteCacheEvictions.toInt() + ','
            + renderer.spriteBatchScratchAllocations.toInt());
        renderRun(renderer, uniqueSprites, true, 'multi_texture_cache_pressure');
        renderRun(renderer, uniqueSprites, true, 'multi_texture_cold_cache', true);

        // 混合路径同时使用两套缓存：拆分子预算 16KB + 16KB，总预算 32KB。
        renderer.setD2DSpriteCacheBudget(16 * 1024);
        renderer.setGpuSpriteCacheBudget(16 * 1024);
        renderer.setSpriteCacheTotalBudget(32 * 1024);
        renderer.clearSpriteCache();
        drawFrameMixedCache(renderer, uniqueSprites.slice(0, 8), uniqueSprites);
        final mixedD2DBytes = renderer.spriteCacheBytes.toInt();
        final mixedGpuBytes = renderer.gpuSpriteCacheBytes.toInt();
        final mixedTotalBytes = mixedD2DBytes + mixedGpuBytes;
        require(mixedTotalBytes <= 32 * 1024, 'mixed cache total budget');
        if (renderer.spriteGpuBatchAvailable) {
            require(mixedD2DBytes == 8 * 1024 && mixedGpuBytes == 16 * 1024,
                'mixed paths should retain shared textures in both caches');
        }
        Sys.println('mixed_cache,draw_sprite_then_draw_sprites,' + renderer.spriteGpuBatchAvailable + ','
            + mixedD2DBytes + ',' + mixedGpuBytes + ',' + mixedTotalBytes + ','
            + renderer.spriteCacheEvictions.toInt() + ',' + renderer.gpuSpriteCacheEvictions.toInt());

        for (sprite in uniqueSprites) sprite.destroy();
        for (uniqueTexture in uniqueTextures) uniqueTexture.destroy();

        // 一帧多次小批次与剔除成本专项（使用同一批 1024 个共享纹理精灵）。
        multiBatchBench(renderer, sprites);
        cullingBench(renderer, sprites);

        renderer.setSpriteCacheBudget(DEFAULT_CACHE_BUDGET);
        renderer.clearSpriteCache();
        for (index in 0...sprites.length) {
            sprites[index].setPosition(10000 + (index % 80) * 8, 10000 + Std.int(index / 80) * 8);
        }
        final offscreenFrame = drawFrame(renderer, sprites, true);
        require(renderer.spriteDrawCount.toInt() == 0, 'offscreen sprites should be culled');
        require(renderer.spriteUploadBytes.toInt() == 0 && renderer.spriteCacheMisses.toInt() == 0,
            'offscreen sprites must not access the texture cache');
        require(renderer.spriteCullingStats.culled.toInt() == sprites.length,
            'offscreen sprites should be recorded in culling stats');
        Sys.println(formatFrame(renderer, 'offscreen_sprites', 0, sprites.length, offscreenFrame));
        renderRun(renderer, sprites, true, 'offscreen_sprites');

        for (sprite in sprites) sprite.destroy();
        texture.destroy();

        // 状态派发扩展性、长文本缓存路径与句柄缓存争用。
        gameStateBench(renderer);
        textBench(renderer);
        handleCacheBench();
        collideBench();
        animationBench();

        window.destroy();
        bitmapBench();
    }
}

private class BenchBasic extends FlxBasic {
    public static var updateCalls:Int = 0;
    public static var drawCalls:Int = 0;

    override public function update(elapsed:Float):Void {
        updateCalls++;
    }

    override public function draw():Void {
        drawCalls++;
    }
}