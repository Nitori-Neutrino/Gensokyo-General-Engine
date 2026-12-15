#include "graphic/image/PngBitmap.h"

#include <windows.h>
#include <wincodec.h>
#include <wrl/client.h>

#include <limits>
#include <utility>

namespace G2E {
namespace {

using Microsoft::WRL::ComPtr;

// 每个线程持有自己的工厂，并让 COM 初始化覆盖工厂的整个生命周期。
class ThreadWicFactory {
public:
    ThreadWicFactory() noexcept {
        const HRESULT comResult = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
        OwnsCom = SUCCEEDED(comResult);
        if(SUCCEEDED(comResult) || comResult == RPC_E_CHANGED_MODE) {
            CoCreateInstance(
                CLSID_WICImagingFactory,
                nullptr,
                CLSCTX_INPROC_SERVER,
                IID_PPV_ARGS(Factory.GetAddressOf())
            );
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
        if(!Factory) return E_FAIL;
        return Factory.CopyTo(factory);
    }

private:
    ComPtr<IWICImagingFactory> Factory;
    bool OwnsCom = false;
};

HRESULT CreateWicFactory(IWICImagingFactory** factory) {
    static thread_local ThreadWicFactory instance;
    return instance.CopyTo(factory);
}

// 把解码器第 0 帧转换为 32bppPBGRA（BGRA 字节序、预乘 alpha），
// 填充到 BitmapData。
HRESULT DecodeFrameToBitmap(IWICImagingFactory* factory, IWICBitmapDecoder* decoder, BitmapData& output) {
    ComPtr<IWICBitmapFrameDecode> frame;
    HRESULT hr = decoder->GetFrame(0, frame.GetAddressOf());
    if(FAILED(hr)) return hr;

    UINT width  = 0;
    UINT height = 0;
    hr = frame->GetSize(&width, &height);
    if(FAILED(hr)) return hr;

    ComPtr<IWICFormatConverter> converter;
    hr = factory->CreateFormatConverter(converter.GetAddressOf());
    if(FAILED(hr)) return hr;

    hr = converter->Initialize(
        frame.Get(),
        GUID_WICPixelFormat32bppPBGRA,
        WICBitmapDitherTypeNone,
        nullptr,
        0.0,
        WICBitmapPaletteTypeCustom
    );
    if(FAILED(hr)) return hr;

    auto bitmap = BitmapData::create(width, height, BitmapAlphaMode::Premultiplied);
    if(!bitmap) return E_FAIL;

    if(bitmap->getPixels().size() > (std::numeric_limits<UINT>::max)())
        return E_OUTOFMEMORY;

    hr = converter->CopyPixels(
        nullptr,
        static_cast<UINT>(bitmap->getRowPitch()),
        static_cast<UINT>(bitmap->getPixels().size()),
        bitmap->getPixels().data()
    );
    if(FAILED(hr)) return hr;

    output = std::move(*bitmap);
    return S_OK;
}

} // namespace

std::optional<PngBitmap> PngBitmap::LoadFromFile(const wchar_t* path) {
    if(!path) return std::nullopt;

    ComPtr<IWICImagingFactory> factory;
    HRESULT hr = CreateWicFactory(factory.GetAddressOf());
    if(FAILED(hr)) return std::nullopt;

    ComPtr<IWICBitmapDecoder> decoder;
    hr = factory->CreateDecoderFromFilename(
        path,
        nullptr,
        GENERIC_READ,
        WICDecodeMetadataCacheOnDemand,
        decoder.GetAddressOf()
    );
    if(FAILED(hr)) return std::nullopt;

    PngBitmap result;
    hr = DecodeFrameToBitmap(factory.Get(), decoder.Get(), result.Data);
    if(FAILED(hr)) return std::nullopt;

    return result;
}

std::optional<PngBitmap> PngBitmap::LoadFromMemory(const void* data, std::size_t size) {
    if(!data || size == 0 || size > (std::numeric_limits<DWORD>::max)()) return std::nullopt;

    ComPtr<IWICImagingFactory> factory;
    HRESULT hr = CreateWicFactory(factory.GetAddressOf());
    if(FAILED(hr)) return std::nullopt;

    ComPtr<IWICStream> stream;
    hr = factory->CreateStream(stream.GetAddressOf());
    if(FAILED(hr)) return std::nullopt;

    // WIC 的签名要求 BYTE*，但解码过程不会修改输入缓冲。
    hr = stream->InitializeFromMemory(
        const_cast<BYTE*>(static_cast<const BYTE*>(data)),
        static_cast<DWORD>(size)
    );
    if(FAILED(hr)) return std::nullopt;

    ComPtr<IWICBitmapDecoder> decoder;
    hr = factory->CreateDecoderFromStream(
        stream.Get(),
        nullptr,
        WICDecodeMetadataCacheOnDemand,
        decoder.GetAddressOf()
    );
    if(FAILED(hr)) return std::nullopt;

    PngBitmap result;
    hr = DecodeFrameToBitmap(factory.Get(), decoder.Get(), result.Data);
    if(FAILED(hr)) return std::nullopt;

    return result;
}

bool PngBitmap::convertTo(BitmapData& output) const {
    if(!Data.isValid()) return false;
    output = Data;
    return true;
}

} // namespace G2E
