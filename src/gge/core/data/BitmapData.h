#ifndef GENSOKYO_GENERAL_ENGINE_BITMAPDATA_TYPE
#define GENSOKYO_GENERAL_ENGINE_BITMAPDATA_TYPE
#pragma once

#include "BitmapColorData.h"

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <limits>
#include <memory>
#include <optional>
#include <utility>
#include <vector>

namespace G2E {
namespace detail {
inline std::uint64_t nextBitmapStorageID() noexcept {
    static std::atomic<std::uint64_t> nextID{1};
    return nextID.fetch_add(1, std::memory_order_relaxed);
}
inline std::uint64_t nextBitmapRevisionID() noexcept {
    static std::atomic<std::uint64_t> nextRevision{1};
    return nextRevision.fetch_add(1, std::memory_order_relaxed);
}
} // namespace detail

inline constexpr std::size_t kBitmapBytesPerPixel = 4;

// 位图尺寸 / 行距 / 字节数布局描述（统一溢出检查结果）。
struct BitmapDimensions {
    std::uint32_t width = 0;
    std::uint32_t height = 0;
    std::size_t   rowPitch = 0;   // 每行字节数（>= width * bytesPerPixel）
    std::size_t   byteSize = 0;   // rowPitch * height
    std::uint64_t pixelCount = 0; // width * height（64 位，不溢出）

    [[nodiscard]] bool isValid() const noexcept {
        return width > 0 && height > 0 && rowPitch > 0 && byteSize > 0;
    }
};

// 统一的位图尺寸计算 / 溢出检查入口：所有创建、转换与校验必须经过这里，
// 禁止直接使用未检查的 width * height * bytesPerPixel。
//   * width/height > 0，bytesPerPixel > 0；
//   * rowPitch == 0 时取 width * bytesPerPixel；否则必须 >= width * bytesPerPixel；
//   * width * bytesPerPixel、rowPitch * height、width * height 全部检查溢出；
//   * byteSize 不超过 maxBytes（默认 SIZE_MAX）。
// 失败返回 false 且 out 归零。
[[nodiscard]] inline bool computeBitmapDimensions(std::uint32_t width, std::uint32_t height,
                                                  std::size_t rowPitch, std::size_t bytesPerPixel,
                                                  std::size_t maxBytes,
                                                  BitmapDimensions& out) noexcept {
    out = {};
    if(width == 0 || height == 0 || bytesPerPixel == 0) return false;
    const std::size_t maxSize = (std::numeric_limits<std::size_t>::max)();
    if(static_cast<std::size_t>(width) > maxSize / bytesPerPixel) return false;
    const std::size_t minimumPitch = static_cast<std::size_t>(width) * bytesPerPixel;
    const std::size_t pitch = rowPitch != 0 ? rowPitch : minimumPitch;
    if(pitch < minimumPitch) return false;
    if(static_cast<std::size_t>(height) > maxSize / pitch) return false;
    const std::size_t total = pitch * static_cast<std::size_t>(height);
    if(total > maxBytes) return false;
    out.width = width;
    out.height = height;
    out.rowPitch = pitch;
    out.byteSize = total;
    out.pixelCount = static_cast<std::uint64_t>(width) * static_cast<std::uint64_t>(height);
    return true;
}

[[nodiscard]] inline std::optional<BitmapDimensions> computeBitmapDimensions(
    std::uint32_t width, std::uint32_t height, std::size_t rowPitch = 0,
    std::size_t bytesPerPixel = kBitmapBytesPerPixel,
    std::size_t maxBytes = (std::numeric_limits<std::size_t>::max)()) noexcept {
    BitmapDimensions dimensions;
    if(!computeBitmapDimensions(width, height, rowPitch, bytesPerPixel, maxBytes, dimensions)) {
        return std::nullopt;
    }
    return dimensions;
}

// 源缓冲区跨度检查：[0, rows) 行，每行读取 rowBytes 字节，行距 pitch 的字节跨度不溢出。
[[nodiscard]] inline bool computeBitmapSourceSpanFits(std::size_t pitch, std::size_t rowBytes,
                                                      std::uint32_t rows) noexcept {
    if(rows == 0 || rowBytes == 0 || pitch < rowBytes) return false;
    const std::size_t maxSize = (std::numeric_limits<std::size_t>::max)();
    if(rows > 1 && pitch > (maxSize - rowBytes) / static_cast<std::size_t>(rows - 1)) {
        return false;
    }
    return true;
}

// 32 位 BGRA8 CPU 位图（值类型；像素快照通过 shared_ptr 共享，写入时写时复制）。
//
// 设计边界：
//   * BitmapData 是纯 CPU 资源，不依赖 D2D / D3D11 / OpenGL；GPU 上传由渲染器或
//     资源管理器负责；
//   * 副本共享同一个不可变像素快照（PixelBuffer）。任何写入 / lockPixels 都会在快照
//     被共享时先分离出私有副本，因此已有副本与纹理快照不会被修改；
//   * storageID / revision 保存在共享快照中：同一快照的副本看到相同版本。分离后新
//     快照获得新的 storageID；写入提交时 revision 更新为新的非零全局递增 ID；
//   * Revision 语义：新建位图为 0；setPixel / updatePixels / lockPixels（析构时）以及
//     显式 markDirty() 更新 revision；markDirty / setRevision 作用于当前共享快照的
//     所有副本；COW 分离后的新快照继承当前 revision，直到写入提交再更新；
//   * 线程安全边界：彼此独立的 BitmapData 副本可以分别在不同线程读取 / 修改（写入
//     会在共享快照上先克隆，不会修改其它线程正在读取的旧快照）；同一个 BitmapData
//     对象、同一个 PixelWriter 或同一共享快照上的并发复制 + 锁定写入仍需外部同步。
//   * 空 / 非法位图的 pixelAt / row 返回 nullptr，getPixels 返回空数组；任何写入
//     接口失败时不修改 revision。
struct BitmapData {
private:
    // 共享像素快照。Bytes 在快照共享期间视为只读；只有唯一持有者（包括活跃 writer
    // 持有者）才允许原地写入。ActiveWriters > 0 时复制构造会克隆快照，避免 writer
    // 后续写入污染副本。
    struct PixelBuffer {
        std::vector<std::uint8_t> Bytes;
        std::uint64_t StorageID = 0;
        std::atomic<std::uint64_t> Revision{0};
        std::atomic<std::uint32_t> ActiveWriters{0};
        // 持有该快照的 BitmapData 数量（PixelWriter 不计入，单独由 ActiveWriters 跟踪）。
        // 用显式原子计数代替 shared_ptr::use_count() 作为 COW 判定，控制内存序。
        std::atomic<std::uint32_t> LogicalOwners{1};

        PixelBuffer() = default;
        PixelBuffer(const PixelBuffer&) = delete;
        PixelBuffer& operator=(const PixelBuffer&) = delete;
    };

    static constexpr std::size_t kBytesPerPixel = kBitmapBytesPerPixel;

    std::shared_ptr<PixelBuffer> Buffer;
    std::size_t rowPitch = 0;
    std::uint32_t Width = 0;
    std::uint32_t Height = 0;
    BitmapAlphaMode alphaMode = BitmapAlphaMode::Straight;

    [[nodiscard]] static std::shared_ptr<PixelBuffer> cloneBuffer(const PixelBuffer& source) {
        auto copy = std::make_shared<PixelBuffer>();
        copy->Bytes = source.Bytes;
        copy->StorageID = detail::nextBitmapStorageID();
        copy->Revision.store(source.Revision.load(std::memory_order_relaxed),
                             std::memory_order_relaxed);
        return copy;
    }

    // 复制构造 / 复制赋值使用：共享时增加逻辑持有者计数；writer 活跃时克隆快照。
    [[nodiscard]] static std::shared_ptr<PixelBuffer> acquireBufferForCopy(const BitmapData& other) {
        if(!other.Buffer) return {};
        if(other.Buffer->ActiveWriters.load(std::memory_order_acquire) != 0) {
            return cloneBuffer(*other.Buffer);
        }
        auto shared = other.Buffer;
        shared->LogicalOwners.fetch_add(1, std::memory_order_relaxed);
        return shared;
    }

    [[nodiscard]] static std::optional<BitmapData> makeFromOwnedPixels(
        std::uint32_t width, std::uint32_t height, std::size_t pitch,
        std::vector<std::uint8_t> bytes, BitmapAlphaMode mode) {
        if(!isValidBitmapAlphaMode(mode)) return std::nullopt;
        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            width, height, pitch, kBytesPerPixel,
            (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        const std::size_t required = dimensions->byteSize;
        if(bytes.size() < required) return std::nullopt;
        if(bytes.size() > required) bytes.resize(required);

        auto buffer = std::make_shared<PixelBuffer>();
        buffer->Bytes = std::move(bytes);
        buffer->StorageID = detail::nextBitmapStorageID();

        BitmapData result;
        result.Buffer = std::move(buffer);
        result.rowPitch = pitch;
        result.Width = width;
        result.Height = height;
        result.alphaMode = mode;
        return result;
    }

    // 仅用于移动后的源对象：所有权已经转移给目标，不递减 LogicalOwners。
    void resetMetadata() noexcept {
        Buffer.reset();
        rowPitch = 0;
        Width = 0;
        Height = 0;
        alphaMode = BitmapAlphaMode::Straight;
    }

    void releaseLogicalOwner() noexcept {
        if(Buffer) {
            Buffer->LogicalOwners.fetch_sub(1, std::memory_order_acq_rel);
        }
    }

    void ensureRevisionBuffer() {
        if(!Buffer) Buffer = std::make_shared<PixelBuffer>();
    }

    // 返回当前可写快照：仅在存在其它 BitmapData 持有者且没有活跃 writer 时克隆。
    // 克隆发生在递减旧快照持有计数之前，因此其它线程不会在克隆读取期间看到旧快照
    // 变为独占；克隆完成后才释放本对象对旧快照的逻辑所有权。
    [[nodiscard]] std::shared_ptr<PixelBuffer> writableBuffer() {
        if(!Buffer) {
            auto created = std::make_shared<PixelBuffer>();
            created->StorageID = detail::nextBitmapStorageID();
            Buffer = std::move(created);
            return Buffer;
        }
        const bool writerActive = Buffer->ActiveWriters.load(std::memory_order_acquire) != 0;
        const bool shared = Buffer->LogicalOwners.load(std::memory_order_acquire) > 1;
        if(!writerActive && shared) {
            auto cloned = cloneBuffer(*Buffer);
            Buffer->LogicalOwners.fetch_sub(1, std::memory_order_acq_rel);
            Buffer = std::move(cloned);
        }
        return Buffer;
    }

public:
    // RAII 像素写入锁：构造时取得可写快照（共享时执行写时复制），
    // 析构时提交 revision。writer 持有共享快照引用，因此 BitmapData 被移动 /
    // 销毁 / 重新赋值后 writer 的访问仍然安全（只影响它锁定的那个快照）。
    class PixelWriter {
    public:
        PixelWriter() noexcept = default;
        PixelWriter(const PixelWriter&) = delete;
        PixelWriter& operator=(const PixelWriter&) = delete;
        PixelWriter(PixelWriter&& other) noexcept;
        PixelWriter& operator=(PixelWriter&& other) noexcept;
        ~PixelWriter() noexcept;

        [[nodiscard]] std::uint8_t* data() const noexcept {return Data;}
        [[nodiscard]] std::size_t size() const noexcept {return ByteSize;}
        [[nodiscard]] std::size_t rowPitch() const noexcept {return RowPitch;}
        [[nodiscard]] std::uint32_t width() const noexcept {return PixelWidth;}
        [[nodiscard]] std::uint32_t height() const noexcept {return PixelHeight;}
        [[nodiscard]] bool valid() const noexcept {return Buffer != nullptr && Data != nullptr;}
        explicit operator bool() const noexcept {return valid();}

    private:
        friend struct BitmapData;
        PixelWriter(std::shared_ptr<PixelBuffer> buffer, std::uint8_t* data, std::size_t byteSize,
                    std::size_t rowPitch, std::uint32_t width, std::uint32_t height) noexcept;
        void release() noexcept;

        std::shared_ptr<PixelBuffer> Buffer;
        std::uint8_t* Data = nullptr;
        std::size_t ByteSize = 0;
        std::size_t RowPitch = 0;
        std::uint32_t PixelWidth = 0;
        std::uint32_t PixelHeight = 0;
    };

public:
    BitmapData() = default;

    BitmapData(const BitmapData& other)
        :Buffer(acquireBufferForCopy(other)),
         rowPitch(other.rowPitch),
         Width(other.Width),
         Height(other.Height),
         alphaMode(other.alphaMode) {}

    BitmapData& operator=(const BitmapData& other) {
        if(this == &other) return *this;
        auto nextBuffer = acquireBufferForCopy(other);
        releaseLogicalOwner();
        Buffer = std::move(nextBuffer);
        rowPitch = other.rowPitch;
        Width = other.Width;
        Height = other.Height;
        alphaMode = other.alphaMode;
        return *this;
    }

    BitmapData(BitmapData&& other) noexcept
        :Buffer(std::move(other.Buffer)),
         rowPitch(other.rowPitch),
         Width(other.Width),
         Height(other.Height),
         alphaMode(other.alphaMode) {
        other.resetMetadata();
    }

    BitmapData& operator=(BitmapData&& other) noexcept {
        if(this == &other) return *this;
        releaseLogicalOwner();
        Buffer = std::move(other.Buffer);
        rowPitch = other.rowPitch;
        Width = other.Width;
        Height = other.Height;
        alphaMode = other.alphaMode;
        other.resetMetadata();
        return *this;
    }

    ~BitmapData() {
        releaseLogicalOwner();
    }

    [[nodiscard]] bool isValid() const noexcept {
        if(!isValidBitmapAlphaMode(alphaMode)) return false;
        BitmapDimensions dimensions;
        if(!computeBitmapDimensions(Width, Height, rowPitch, kBytesPerPixel,
                                    (std::numeric_limits<std::size_t>::max)(), dimensions)) {
            return false;
        }
        return Buffer && Buffer->Bytes.size() >= dimensions.byteSize;
    }

    [[nodiscard]] static std::optional<BitmapData> create(
        std::uint32_t w, std::uint32_t h,
        BitmapAlphaMode mode = BitmapAlphaMode::Straight) {
        if(!isValidBitmapAlphaMode(mode)) return std::nullopt;
        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            w, h, 0, kBytesPerPixel, (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        return makeFromOwnedPixels(w, h, dimensions->rowPitch,
                                   std::vector<std::uint8_t>(dimensions->byteSize), mode);
    }

    [[nodiscard]] static std::optional<BitmapData> create(
        std::uint32_t w, std::uint32_t h, std::size_t pitch,
        std::vector<std::uint8_t> data,
        BitmapAlphaMode mode = BitmapAlphaMode::Straight) {
        return makeFromOwnedPixels(w, h, pitch, std::move(data), mode);
    }

    // 从 RGBA8 外部缓冲创建（仅交换 R/B，alpha 字节保留，按 mode 解释）。
    [[nodiscard]] static std::optional<BitmapData> fromRgba8(
        std::uint32_t w, std::uint32_t h, const std::uint8_t* source,
        std::size_t sourceRowPitch = 0,
        BitmapAlphaMode mode = BitmapAlphaMode::Straight) {
        if(source == nullptr || !isValidBitmapAlphaMode(mode) || w == 0 || h == 0) {
            return std::nullopt;
        }
        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            w, h, 0, kBytesPerPixel, (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        const std::size_t rowBytes = dimensions->rowPitch;
        const std::size_t sourcePitch = sourceRowPitch != 0 ? sourceRowPitch : rowBytes;
        if(!computeBitmapSourceSpanFits(sourcePitch, rowBytes, h)) return std::nullopt;

        std::vector<std::uint8_t> bytes(dimensions->byteSize);
        for(std::uint32_t y = 0; y < h; ++y) {
            const std::uint8_t* sourceRow = source + static_cast<std::size_t>(y) * sourcePitch;
            std::uint8_t* destinationRow = bytes.data() + static_cast<std::size_t>(y) * rowBytes;
            for(std::uint32_t x = 0; x < w; ++x) {
                rgba8ToBgra8Pixel(sourceRow + static_cast<std::size_t>(x) * 4,
                                 destinationRow + static_cast<std::size_t>(x) * 4);
            }
        }
        return makeFromOwnedPixels(w, h, rowBytes, std::move(bytes), mode);
    }

    // 从 RGB565 外部缓冲创建（sourceRowPitch 单位为 uint16_t 元素；0 = width）。
    // 输出 BGRA8，alpha = 255；mode 仅作为元数据（Premultiplied 下 a=255 与直通等价）。
    [[nodiscard]] static std::optional<BitmapData> fromRgb565(
        std::uint32_t w, std::uint32_t h, const std::uint16_t* source,
        std::size_t sourceRowPitch = 0,
        BitmapAlphaMode mode = BitmapAlphaMode::Straight) {
        if(source == nullptr || !isValidBitmapAlphaMode(mode) || w == 0 || h == 0) {
            return std::nullopt;
        }
        const std::size_t maxSize = (std::numeric_limits<std::size_t>::max)();
        const std::size_t elementLimit = maxSize / sizeof(std::uint16_t);
        if(w > elementLimit) return std::nullopt;
        const std::size_t stride = sourceRowPitch != 0 ? sourceRowPitch : static_cast<std::size_t>(w);
        if(stride < w) return std::nullopt;
        if(h > 1 && stride > (elementLimit - w) / static_cast<std::size_t>(h - 1)) {
            return std::nullopt;
        }

        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            w, h, 0, kBytesPerPixel, (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        const std::size_t pitch = dimensions->rowPitch;
        std::vector<std::uint8_t> bytes(dimensions->byteSize);
        for(std::uint32_t y = 0; y < h; ++y) {
            const std::uint16_t* sourceRow = source + static_cast<std::size_t>(y) * stride;
            std::uint8_t* destinationRow = bytes.data() + static_cast<std::size_t>(y) * pitch;
            for(std::uint32_t x = 0; x < w; ++x) {
                const RGB565 color{sourceRow[x]};
                std::uint8_t* pixel = destinationRow + static_cast<std::size_t>(x) * 4;
                pixel[0] = color.b();
                pixel[1] = color.g();
                pixel[2] = color.r();
                pixel[3] = 255;
            }
        }
        return makeFromOwnedPixels(w, h, pitch, std::move(bytes), mode);
    }

    // 从直通浮点颜色（ARGB16F，0..1）创建；sourceRowPitch 单位为元素（0 = width）。
    // 输出字节按 mode 进行 Straight / Premultiplied / AlphaOpaque 转换。
    [[nodiscard]] static std::optional<BitmapData> fromArgb16F(
        std::uint32_t w, std::uint32_t h, const ARGB16F* source,
        std::size_t sourceRowPitch = 0,
        BitmapAlphaMode mode = BitmapAlphaMode::Straight) {
        if(source == nullptr || !isValidBitmapAlphaMode(mode) || w == 0 || h == 0) {
            return std::nullopt;
        }
        const std::size_t maxSize = (std::numeric_limits<std::size_t>::max)();
        const std::size_t elementLimit = maxSize / sizeof(ARGB16F);
        if(w > elementLimit) return std::nullopt;
        const std::size_t stride = sourceRowPitch != 0 ? sourceRowPitch : static_cast<std::size_t>(w);
        if(stride < w) return std::nullopt;
        if(h > 1 && stride > (elementLimit - w) / static_cast<std::size_t>(h - 1)) {
            return std::nullopt;
        }

        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            w, h, 0, kBytesPerPixel, (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        const std::size_t pitch = dimensions->rowPitch;
        std::vector<std::uint8_t> bytes(dimensions->byteSize);
        for(std::uint32_t y = 0; y < h; ++y) {
            const ARGB16F* sourceRow = source + static_cast<std::size_t>(y) * stride;
            std::uint8_t* destinationRow = bytes.data() + static_cast<std::size_t>(y) * pitch;
            for(std::uint32_t x = 0; x < w; ++x) {
                argb16FToBgra8Pixel(sourceRow[x], mode,
                                    destinationRow + static_cast<std::size_t>(x) * 4);
            }
        }
        return makeFromOwnedPixels(w, h, pitch, std::move(bytes), mode);
    }

    // 安全读取：非法 / 越界返回 nullptr。
    [[nodiscard]] inline const std::uint8_t* pixelAt(std::uint32_t x, std::uint32_t y) const noexcept {
        if(!isValid() || x >= Width || y >= Height) return nullptr;
        return Buffer->Bytes.data() + static_cast<std::size_t>(y) * rowPitch +
               static_cast<std::size_t>(x) * kBytesPerPixel;
    }

    [[nodiscard]] const std::uint8_t* row(std::uint32_t y) const noexcept {
        if(!isValid() || y >= Height) return nullptr;
        return Buffer->Bytes.data() + static_cast<std::size_t>(y) * rowPitch;
    }

    // 像素访问边界查询。
    [[nodiscard]] bool containsPoint(std::uint32_t x, std::uint32_t y) const noexcept {
        return isValid() && x < Width && y < Height;
    }
    // 区域 [x, x+width) × [y, y+height) 是否完全位于位图内（无整数溢出）。
    [[nodiscard]] bool isRegionInside(std::uint32_t x, std::uint32_t y,
                                      std::uint32_t width, std::uint32_t height) const noexcept {
        return isValid() && width > 0 && height > 0 &&
               x < Width && y < Height &&
               width <= Width - x && height <= Height - y;
    }
    // 当前尺寸 / 行距 / 字节数布局快照（非法位图返回 isValid()==false 的零值）。
    [[nodiscard]] BitmapDimensions getDimensions() const noexcept {
        BitmapDimensions dimensions;
        if(!isValid()) return dimensions;
        if(!computeBitmapDimensions(Width, Height, rowPitch, kBytesPerPixel,
                                    (std::numeric_limits<std::size_t>::max)(), dimensions)) {
            return {};
        }
        return dimensions;
    }

    // 只读像素缓冲访问。可变写入请使用 setPixel / updatePixels / lockPixels。
    [[nodiscard]] const std::vector<std::uint8_t>& getPixels() const noexcept {
        static const std::vector<std::uint8_t> empty;
        return Buffer ? Buffer->Bytes : empty;
    }

    // 写入单个像素（BGRA 顺序，按当前 alphaMode 原样存储字节）。
    // 坐标越界或位图非法返回 false 且不改变 revision。
    bool setPixel(std::uint32_t x, std::uint32_t y, std::uint8_t b, std::uint8_t g, std::uint8_t r,
                  std::uint8_t a = 0xFF) {
        if(!isValid() || x >= Width || y >= Height) return false;

        auto buffer = writableBuffer();
        std::uint8_t* pixel = buffer->Bytes.data() +
            static_cast<std::size_t>(y) * rowPitch + static_cast<std::size_t>(x) * kBytesPerPixel;
        pixel[0] = b;
        pixel[1] = g;
        pixel[2] = r;
        pixel[3] = a;
        buffer->Revision.store(detail::nextBitmapRevisionID(), std::memory_order_release);
        return true;
    }

    // 批量写入矩形区域（BGRA 顺序）：source 每行 sourceRowPitch 字节，
    // 传 0 表示宽 * 4。区域越界、位图非法、源行距不足或跨度溢出返回 0 且不改变 revision。
    // 成功时返回实际写入的字节数并更新 revision。
    std::uint64_t updatePixels(std::uint32_t x, std::uint32_t y, std::uint32_t width, std::uint32_t height,
                               const std::uint8_t* source, std::size_t sourceRowPitch = 0) {
        if(!isValid() || source == nullptr || width == 0 || height == 0) return 0;
        if(x >= Width || y >= Height || width > Width - x || height > Height - y) return 0;

        const std::size_t rowBytes = static_cast<std::size_t>(width) * kBytesPerPixel;
        const std::size_t sourcePitch = sourceRowPitch != 0 ? sourceRowPitch : rowBytes;
        if(!computeBitmapSourceSpanFits(sourcePitch, rowBytes, height)) return 0;

        auto buffer = writableBuffer();
        for(std::uint32_t rowIndex = 0; rowIndex < height; ++rowIndex) {
            std::memmove(
                buffer->Bytes.data() + static_cast<std::size_t>(y + rowIndex) * rowPitch +
                    static_cast<std::size_t>(x) * kBytesPerPixel,
                source + static_cast<std::size_t>(rowIndex) * sourcePitch,
                rowBytes);
        }
        buffer->Revision.store(detail::nextBitmapRevisionID(), std::memory_order_release);
        return static_cast<std::uint64_t>(rowBytes) * height;
    }

    // 获取 RAII 像素写入锁。位图非法时返回无效 writer。
    // 共享快照会在加锁前写时复制；锁定期间创建的 BitmapData 副本会克隆当前像素快照。
    [[nodiscard]] PixelWriter lockPixels() {
        if(!isValid()) return PixelWriter{};
        auto buffer = writableBuffer();
        const std::size_t byteSize = buffer->Bytes.size();
        std::uint8_t* data = buffer->Bytes.data();
        buffer->ActiveWriters.fetch_add(1, std::memory_order_acq_rel);
        return PixelWriter(std::move(buffer), data, byteSize, rowPitch, Width, Height);
    }

    // 把当前像素转换为目标 alphaMode 的新位图（BGRA8 存储，字节按模式转换）。
    [[nodiscard]] std::optional<BitmapData> convertAlphaMode(BitmapAlphaMode target) const {
        if(!isValid() || !isValidBitmapAlphaMode(target)) return std::nullopt;
        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            Width, Height, 0, kBytesPerPixel, (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        const std::size_t pitch = dimensions->rowPitch;
        std::vector<std::uint8_t> bytes(dimensions->byteSize);
        for(std::uint32_t y = 0; y < Height; ++y) {
            const std::uint8_t* sourceRow = row(y);
            std::uint8_t* destinationRow = bytes.data() + static_cast<std::size_t>(y) * pitch;
            for(std::uint32_t x = 0; x < Width; ++x) {
                convertBgra8AlphaMode(sourceRow + static_cast<std::size_t>(x) * 4,
                                      alphaMode,
                                      destinationRow + static_cast<std::size_t>(x) * 4,
                                      target);
            }
        }
        return makeFromOwnedPixels(Width, Height, pitch, std::move(bytes), target);
    }

    // 转为紧密排列的 RGBA8 缓冲（只交换 R/B，alpha 字节与 alphaMode 语义不变）。
    [[nodiscard]] std::optional<std::vector<std::uint8_t>> toRgba8() const {
        if(!isValid()) return std::nullopt;
        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            Width, Height, 0, kBytesPerPixel, (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        const std::size_t pitch = dimensions->rowPitch;
        std::vector<std::uint8_t> output(dimensions->byteSize);
        for(std::uint32_t y = 0; y < Height; ++y) {
            const std::uint8_t* sourceRow = row(y);
            std::uint8_t* destinationRow = output.data() + static_cast<std::size_t>(y) * pitch;
            for(std::uint32_t x = 0; x < Width; ++x) {
                bgra8ToRgba8Pixel(sourceRow + static_cast<std::size_t>(x) * 4,
                                  destinationRow + static_cast<std::size_t>(x) * 4);
            }
        }
        return output;
    }

    // 转为紧密排列的 RGB565 缓冲（忽略 alpha；RGB 按存储字节直接量化）。
    [[nodiscard]] std::optional<std::vector<std::uint16_t>> toRgb565() const {
        if(!isValid()) return std::nullopt;
        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            Width, Height, 0, kBytesPerPixel, (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        if(dimensions->pixelCount >
           static_cast<std::uint64_t>((std::numeric_limits<std::size_t>::max)() / sizeof(std::uint16_t))) {
            return std::nullopt;
        }
        const std::size_t pixelCount = static_cast<std::size_t>(dimensions->pixelCount);
        std::vector<std::uint16_t> output(pixelCount);
        for(std::uint32_t y = 0; y < Height; ++y) {
            const std::uint8_t* sourceRow = row(y);
            std::uint16_t* destinationRow = output.data() + static_cast<std::size_t>(y) * Width;
            for(std::uint32_t x = 0; x < Width; ++x) {
                destinationRow[x] = bgra8ToRgb565Value(sourceRow + static_cast<std::size_t>(x) * 4);
            }
        }
        return output;
    }

    // 转为直通浮点颜色缓冲（ARGB16F，0..1）；源 alphaMode 会被归一化为直通。
    [[nodiscard]] std::optional<std::vector<ARGB16F>> toArgb16F() const {
        if(!isValid()) return std::nullopt;
        const std::optional<BitmapDimensions> dimensions = computeBitmapDimensions(
            Width, Height, 0, kBytesPerPixel, (std::numeric_limits<std::size_t>::max)());
        if(!dimensions.has_value()) return std::nullopt;
        if(dimensions->pixelCount >
           static_cast<std::uint64_t>((std::numeric_limits<std::size_t>::max)() / sizeof(ARGB16F))) {
            return std::nullopt;
        }
        const std::size_t pixelCount = static_cast<std::size_t>(dimensions->pixelCount);
        std::vector<ARGB16F> output(pixelCount);
        for(std::uint32_t y = 0; y < Height; ++y) {
            const std::uint8_t* sourceRow = row(y);
            ARGB16F* destinationRow = output.data() + static_cast<std::size_t>(y) * Width;
            for(std::uint32_t x = 0; x < Width; ++x) {
                destinationRow[x] = bgra8ToArgb16F(sourceRow + static_cast<std::size_t>(x) * 4,
                                                  alphaMode);
            }
        }
        return output;
    }

    [[nodiscard]] BitmapPixelFormat getFormat() const noexcept {
        return isValid() ? BitmapPixelFormat::BGRA8 : BitmapPixelFormat::Unknown;
    }

    std::size_t getRowPitch() const noexcept {return rowPitch;}
    BitmapAlphaMode getAlphaMode() const noexcept {return alphaMode;}
    std::uint64_t getStorageID() const noexcept {return Buffer ? Buffer->StorageID : 0;}

    // 像素内容版本号；新建位图为 0，修改后更新为非零的全局递增 ID。
    // 共享同一像素快照的副本看到同一版本。
    [[nodiscard]] std::uint64_t getRevision() const noexcept {
        return Buffer ? Buffer->Revision.load(std::memory_order_acquire) : 0;
    }

    // 显式标记内容已修改；返回新的 revision（共享快照的所有副本同步可见）。
    std::uint64_t markDirty() {
        ensureRevisionBuffer();
        const std::uint64_t revision = detail::nextBitmapRevisionID();
        Buffer->Revision.store(revision, std::memory_order_release);
        return revision;
    }

    // 外部资源系统同步版本号时使用；作用于当前共享快照。
    void setRevision(std::uint64_t revision) {
        ensureRevisionBuffer();
        Buffer->Revision.store(revision, std::memory_order_release);
    }

    [[nodiscard]] std::uint32_t width() const noexcept {return Width;}
    [[nodiscard]] std::uint32_t height() const noexcept {return Height;}
};

inline BitmapData::PixelWriter::PixelWriter(std::shared_ptr<PixelBuffer> buffer, std::uint8_t* data,
                                            std::size_t byteSize, std::size_t rowPitch,
                                            std::uint32_t width, std::uint32_t height) noexcept
    : Buffer(std::move(buffer)), Data(data), ByteSize(byteSize), RowPitch(rowPitch),
      PixelWidth(width), PixelHeight(height) {}

inline BitmapData::PixelWriter::PixelWriter(PixelWriter&& other) noexcept
    : Buffer(std::move(other.Buffer)), Data(other.Data), ByteSize(other.ByteSize),
      RowPitch(other.RowPitch), PixelWidth(other.PixelWidth), PixelHeight(other.PixelHeight) {
    other.Data = nullptr;
    other.ByteSize = 0;
    other.RowPitch = 0;
    other.PixelWidth = 0;
    other.PixelHeight = 0;
}

inline BitmapData::PixelWriter& BitmapData::PixelWriter::operator=(PixelWriter&& other) noexcept {
    if(this != &other) {
        release();
        Buffer = std::move(other.Buffer);
        Data = other.Data;
        ByteSize = other.ByteSize;
        RowPitch = other.RowPitch;
        PixelWidth = other.PixelWidth;
        PixelHeight = other.PixelHeight;
        other.Data = nullptr;
        other.ByteSize = 0;
        other.RowPitch = 0;
        other.PixelWidth = 0;
        other.PixelHeight = 0;
    }
    return *this;
}

inline BitmapData::PixelWriter::~PixelWriter() noexcept {
    release();
}

inline void BitmapData::PixelWriter::release() noexcept {
    if(!Buffer) return;

    auto buffer = std::move(Buffer);
    Data = nullptr;
    ByteSize = 0;
    RowPitch = 0;
    PixelWidth = 0;
    PixelHeight = 0;

    const std::uint32_t previous = buffer->ActiveWriters.fetch_sub(1, std::memory_order_acq_rel);
    if(previous == 1) {
        buffer->Revision.store(detail::nextBitmapRevisionID(), std::memory_order_release);
    }
}
}
#endif