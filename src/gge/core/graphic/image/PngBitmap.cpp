#include "graphic/image/PngBitmap.h"

#include <windows.h>
#include <wincodec.h>
#include <wrl/client.h>

#include <limits>
#include <string>
#include <utility>

namespace G2E {
namespace {

using Microsoft::WRL::ComPtr;

// ---------------------------------------------------------------- 解码错误状态（线程局部）

struct LoadErrorState {
    PngBitmap::LoadError kind = PngBitmap::LoadError::None;
    std::int32_t hr = 0;
    std::wstring message;
};

LoadErrorState& loadErrorState() noexcept {
    thread_local LoadErrorState state;
    return state;
}

void clearLoadError() noexcept {
    LoadErrorState& state = loadErrorState();
    state.kind = PngBitmap::LoadError::None;
    state.hr = 0;
    try {
        state.message.clear();
    } catch(...) {
        // 清空失败不影响下一次赋值。
    }
}

void setLoadError(PngBitmap::LoadError kind, HRESULT hr, const wchar_t* message) noexcept {
    LoadErrorState& state = loadErrorState();
    state.kind = kind;
    state.hr = static_cast<std::int32_t>(hr);
    try {
        state.message = message ? message : L"";
    } catch(...) {
        // 诊断文本分配失败时保留错误分类与 HRESULT。
        state.message.clear();
    }
}

// 将 WIC 解码阶段的失败归类：格式/像素格式不支持、文件访问失败或数据损坏。
PngBitmap::LoadError classifyDecodeFailure(HRESULT hr) noexcept {
    if(hr == WINCODEC_ERR_UNSUPPORTEDPIXELFORMAT) return PngBitmap::LoadError::UnsupportedFormat;

    if(hr == HRESULT_FROM_WIN32(ERROR_FILE_NOT_FOUND)
        || hr == HRESULT_FROM_WIN32(ERROR_PATH_NOT_FOUND)
        || hr == HRESULT_FROM_WIN32(ERROR_ACCESS_DENIED)
        || hr == E_ACCESSDENIED) {
        return PngBitmap::LoadError::FileAccess;
    }

    // 没有对应解码器（COMPONENTNOTFOUND/CODECNOTFOUND）、头部/图像损坏、缺少帧。
    return PngBitmap::LoadError::CorruptImage;
}

// 每个线程持有自己的工厂，并让 COM 初始化覆盖工厂的整个生命周期。
class ThreadWicFactory {
public:
    ThreadWicFactory() noexcept {
        const HRESULT comResult = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
        OwnsCom = SUCCEEDED(comResult);
        if(SUCCEEDED(comResult) || comResult == RPC_E_CHANGED_MODE) {
            InitResult = CoCreateInstance(
                CLSID_WICImagingFactory,
                nullptr,
                CLSCTX_INPROC_SERVER,
                IID_PPV_ARGS(Factory.GetAddressOf())
            );
            if(FAILED(InitResult)) Factory.Reset();
        } else {
            InitResult = comResult;
        }
    }

    ~ThreadWicFactory() {
        Factory.Reset();
        if(OwnsCom) CoUninitialize();
    }

    ThreadWicFactory(const ThreadWicFactory&)            = delete;
    ThreadWicFactory& operator=(const ThreadWicFactory&) = delete;
    ThreadWicFactory(ThreadWicFactory&&)                 = delete;
    ThreadWicFactory& operator=(ThreadWicFactory&&)      = delete;

    HRESULT CopyTo(IWICImagingFactory** factory) const noexcept {
        if(!factory) return E_POINTER;
        *factory = nullptr;
        if(!Factory) return FAILED(InitResult) ? InitResult : E_FAIL;
        return Factory.CopyTo(factory);
    }

private:
    ComPtr<IWICImagingFactory> Factory;
    bool OwnsCom = false;
    HRESULT InitResult = E_FAIL;
};

HRESULT CreateWicFactory(IWICImagingFactory** factory) {
    static thread_local ThreadWicFactory instance;
    return instance.CopyTo(factory);
}

// 把解码器第 0 帧转换为 32bppPBGRA（BGRA 字节序、预乘 alpha），
// 填充到 BitmapData。失败时写入线程局部解码错误。
HRESULT DecodeFrameToBitmap(IWICImagingFactory* factory, IWICBitmapDecoder* decoder, BitmapData& output) {
    ComPtr<IWICBitmapFrameDecode> frame;
    HRESULT hr = decoder->GetFrame(0, frame.GetAddressOf());
    if(FAILED(hr)) {
        setLoadError(classifyDecodeFailure(hr), hr, L"failed to read the first image frame");
        return hr;
    }

    UINT width  = 0;
    UINT height = 0;
    hr = frame->GetSize(&width, &height);
    if(FAILED(hr)) {
        setLoadError(classifyDecodeFailure(hr), hr, L"failed to query image dimensions");
        return hr;
    }
    if(width == 0 || height == 0) {
        const HRESULT invalid = E_INVALIDARG;
        setLoadError(PngBitmap::LoadError::CorruptImage, invalid, L"image has a zero dimension");
        return invalid;
    }

    // 统一走 BitmapData 的尺寸/溢出检查，避免在分配前出现未检查的乘法。
    BitmapDimensions dimensions;
    if(!computeBitmapDimensions(width, height, 0, kBitmapBytesPerPixel,
                                (std::numeric_limits<std::size_t>::max)(), dimensions)) {
        const HRESULT overflow = HRESULT_FROM_WIN32(ERROR_ARITHMETIC_OVERFLOW);
        setLoadError(PngBitmap::LoadError::CorruptImage, overflow, L"image dimensions overflow platform limits");
        return overflow;
    }

    ComPtr<IWICFormatConverter> converter;
    hr = factory->CreateFormatConverter(converter.GetAddressOf());
    if(FAILED(hr)) {
        setLoadError(PngBitmap::LoadError::Platform, hr, L"failed to create the WIC format converter");
        return hr;
    }

    hr = converter->Initialize(
        frame.Get(),
        GUID_WICPixelFormat32bppPBGRA,
        WICBitmapDitherTypeNone,
        nullptr,
        0.0,
        WICBitmapPaletteTypeCustom
    );
    if(FAILED(hr)) {
        setLoadError(classifyDecodeFailure(hr), hr, L"failed to convert the image to 32bpp PBGRA");
        return hr;
    }

    auto bitmap = BitmapData::create(width, height, BitmapAlphaMode::Premultiplied);
    if(!bitmap) {
        const HRESULT oom = E_OUTOFMEMORY;
        setLoadError(PngBitmap::LoadError::OutOfMemory, oom, L"failed to allocate the decoded pixel buffer");
        return oom;
    }

    {
        auto writer = bitmap->lockPixels();
        if(!writer) {
            const HRESULT oom = E_OUTOFMEMORY;
            setLoadError(PngBitmap::LoadError::OutOfMemory, oom, L"failed to lock the decoded pixel buffer");
            return oom;
        }
        if(writer.size() > (std::numeric_limits<UINT>::max)()) {
            const HRESULT overflow = HRESULT_FROM_WIN32(ERROR_ARITHMETIC_OVERFLOW);
            setLoadError(PngBitmap::LoadError::CorruptImage, overflow, L"decoded pixel buffer exceeds WIC limits");
            return overflow;
        }

        hr = converter->CopyPixels(
            nullptr,
            static_cast<UINT>(writer.rowPitch()),
            static_cast<UINT>(writer.size()),
            writer.data()
        );
        if(FAILED(hr)) {
            setLoadError(classifyDecodeFailure(hr), hr, L"failed to copy decoded pixels");
            return hr;
        }
    } // writer 析构时提交 revision

    output = std::move(*bitmap);
    return S_OK;
}

} // namespace

PngBitmap::LoadError PngBitmap::getLastLoadError() noexcept {
    return loadErrorState().kind;
}

std::int32_t PngBitmap::getLastLoadErrorHresult() noexcept {
    return loadErrorState().hr;
}

const wchar_t* PngBitmap::getLastLoadErrorMessage() noexcept {
    return loadErrorState().message.c_str();
}

std::optional<PngBitmap> PngBitmap::LoadFromFile(const wchar_t* path) {
    clearLoadError();
    if(!path || *path == L'\0') {
        setLoadError(LoadError::InvalidArgument, E_INVALIDARG, L"image path is null or empty");
        return std::nullopt;
    }

    ComPtr<IWICImagingFactory> factory;
    HRESULT hr = CreateWicFactory(factory.GetAddressOf());
    if(FAILED(hr)) {
        setLoadError(LoadError::Platform, hr, L"failed to initialize the WIC imaging factory");
        return std::nullopt;
    }

    ComPtr<IWICBitmapDecoder> decoder;
    hr = factory->CreateDecoderFromFilename(
        path,
        nullptr,
        GENERIC_READ,
        WICDecodeMetadataCacheOnDemand,
        decoder.GetAddressOf()
    );
    if(FAILED(hr)) {
        setLoadError(classifyDecodeFailure(hr), hr, L"failed to open or recognize the image file");
        return std::nullopt;
    }

    PngBitmap result;
    hr = DecodeFrameToBitmap(factory.Get(), decoder.Get(), result.Data);
    if(FAILED(hr)) return std::nullopt;

    clearLoadError();
    return result;
}

std::optional<PngBitmap> PngBitmap::LoadFromMemory(const void* data, std::size_t size) {
    clearLoadError();
    if(!data || size == 0) {
        setLoadError(LoadError::InvalidArgument, E_INVALIDARG, L"image data is null or empty");
        return std::nullopt;
    }
    if(size > (std::numeric_limits<DWORD>::max)()) {
        setLoadError(LoadError::InvalidArgument, HRESULT_FROM_WIN32(ERROR_FILE_TOO_LARGE),
                     L"image data exceeds the WIC stream size limit");
        return std::nullopt;
    }

    ComPtr<IWICImagingFactory> factory;
    HRESULT hr = CreateWicFactory(factory.GetAddressOf());
    if(FAILED(hr)) {
        setLoadError(LoadError::Platform, hr, L"failed to initialize the WIC imaging factory");
        return std::nullopt;
    }

    ComPtr<IWICStream> stream;
    hr = factory->CreateStream(stream.GetAddressOf());
    if(FAILED(hr)) {
        setLoadError(LoadError::Platform, hr, L"failed to create the WIC memory stream");
        return std::nullopt;
    }

    // WIC 的签名要求 BYTE*，但解码过程不会修改输入缓冲。
    hr = stream->InitializeFromMemory(
        const_cast<BYTE*>(static_cast<const BYTE*>(data)),
        static_cast<DWORD>(size)
    );
    if(FAILED(hr)) {
        setLoadError(classifyDecodeFailure(hr), hr, L"failed to bind the image buffer to the WIC stream");
        return std::nullopt;
    }

    ComPtr<IWICBitmapDecoder> decoder;
    hr = factory->CreateDecoderFromStream(
        stream.Get(),
        nullptr,
        WICDecodeMetadataCacheOnDemand,
        decoder.GetAddressOf()
    );
    if(FAILED(hr)) {
        setLoadError(classifyDecodeFailure(hr), hr, L"failed to recognize the image format");
        return std::nullopt;
    }

    PngBitmap result;
    hr = DecodeFrameToBitmap(factory.Get(), decoder.Get(), result.Data);
    if(FAILED(hr)) return std::nullopt;

    clearLoadError();
    return result;
}

bool PngBitmap::convertTo(BitmapData& output) const {
    if(!Data.isValid()) return false;
    output = Data;
    return true;
}

} // namespace G2E
