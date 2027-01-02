#include "resource/AssetLoader.h"

#include "data/BitmapData.h"
#include "graphic/image/PngBitmap.h"

#include <algorithm>
#include <cctype>
#include <filesystem>
#include <fstream>
#include <limits>
#include <utility>

namespace G2E::resource {
namespace {
void setError(std::string* error, const char* message) {
    if(error != nullptr) *error = message != nullptr ? message : "";
}

std::string lowerExtension(const std::string& path) {
    const std::size_t dot = path.find_last_of('.');
    if(dot == std::string::npos) return {};
    std::string extension = path.substr(dot);
    std::transform(extension.begin(), extension.end(), extension.begin(),
                   [](unsigned char ch) { return static_cast<char>(std::tolower(ch)); });
    return extension;
}
} // namespace

AssetLoader::AssetLoader() {
    Parser bitmapParser = [](const AssetDescriptor& descriptor,
                             const RawAssetData& raw) -> std::shared_ptr<ParsedAsset> {
        std::string error;
        std::shared_ptr<BitmapData> bitmap = DecodeBitmap(raw, &error);
        if(!bitmap) return nullptr;
        auto asset = std::make_shared<ParsedAsset>();
        asset->key = descriptor.key;
        asset->kind = descriptor.kind != AssetKind::Unknown ? descriptor.kind : AssetKind::Texture;
        asset->payload = bitmap;
        asset->byteSize = static_cast<std::uint64_t>(bitmap->width()) *
                          static_cast<std::uint64_t>(bitmap->height()) * 4ull;
        asset->sourceVersion = raw.sourceVersion;
        return asset;
    };
    Parsers.emplace("bitmap", bitmapParser);
    Parsers.emplace("texture", bitmapParser);
    Parsers.emplace("png", bitmapParser);
    Parsers.emplace("blob", [](const AssetDescriptor& descriptor,
                               const RawAssetData& raw) -> std::shared_ptr<ParsedAsset> {
        auto payload = std::make_shared<std::vector<std::uint8_t>>(raw.bytes);
        auto asset = std::make_shared<ParsedAsset>();
        asset->key = descriptor.key;
        asset->kind = descriptor.kind;
        asset->payload = payload;
        asset->byteSize = static_cast<std::uint64_t>(payload->size());
        asset->sourceVersion = raw.sourceVersion;
        return asset;
    });
}

bool AssetLoader::RegisterParser(std::string name, Parser parser) {
    if(name.empty() || !parser) return false;
    try {
        std::lock_guard<std::mutex> lock(Mutex);
        Parsers[std::move(name)] = std::move(parser);
        return true;
    } catch(...) {
        return false;
    }
}

bool AssetLoader::UnregisterParser(const std::string& name) {
    if(name.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    return Parsers.erase(name) > 0;
}

bool AssetLoader::HasParser(const std::string& name) const {
    if(name.empty()) return false;
    std::lock_guard<std::mutex> lock(Mutex);
    return Parsers.find(name) != Parsers.end();
}

std::vector<std::string> AssetLoader::GetParserNames() const {
    std::lock_guard<std::mutex> lock(Mutex);
    std::vector<std::string> names;
    names.reserve(Parsers.size());
    for(const auto& entry : Parsers) names.push_back(entry.first);
    std::sort(names.begin(), names.end());
    return names;
}

std::string AssetLoader::ResolveParserName(const AssetDescriptor& descriptor) {
    if(!descriptor.loaderName.empty()) return descriptor.loaderName;
    if(descriptor.kind == AssetKind::Texture) return "bitmap";
    const std::string extension = lowerExtension(descriptor.sourcePath);
    if(extension == ".png" || extension == ".jpg" || extension == ".jpeg" ||
       extension == ".bmp" || extension == ".gif" || extension == ".tif" ||
       extension == ".tiff" || extension == ".webp") {
        return "bitmap";
    }
    return "blob";
}

bool AssetLoader::ReadFile(const std::string& path, RawAssetData& out, std::string* error) {
    if(path.empty()) {
        setError(error, "empty source path");
        return false;
    }
    try {
        std::ifstream file(std::filesystem::u8path(path), std::ios::binary | std::ios::ate);
        if(!file) {
            setError(error, "failed to open asset file");
            return false;
        }
        const std::streamoff end = file.tellg();
        if(end < 0) {
            setError(error, "failed to query asset size");
            return false;
        }
        const std::uint64_t byteCount = static_cast<std::uint64_t>(end);
        if(byteCount > static_cast<std::uint64_t>((std::numeric_limits<std::size_t>::max)()) ||
           byteCount > static_cast<std::uint64_t>((std::numeric_limits<std::streamsize>::max)())) {
            setError(error, "asset file too large");
            return false;
        }
        RawAssetData result;
        result.sourcePath = path;
        result.sourceVersion = 0;
        try {
            result.bytes.resize(static_cast<std::size_t>(byteCount));
        } catch(...) {
            setError(error, "failed to allocate asset buffer");
            return false;
        }
        file.seekg(0, std::ios::beg);
        if(byteCount > 0 &&
           !file.read(reinterpret_cast<char*>(result.bytes.data()),
                      static_cast<std::streamsize>(byteCount))) {
            setError(error, "failed to read asset file");
            return false;
        }
        result.loaded = true;
        out = std::move(result);
        if(error != nullptr) error->clear();
        return true;
    } catch(...) {
        setError(error, "asset file read exception");
        return false;
    }
}

bool AssetLoader::FromMemory(std::vector<std::uint8_t> bytes, RawAssetData& out,
                             std::string* error) {
    try {
        RawAssetData result;
        result.bytes = std::move(bytes);
        result.loaded = true;
        result.sourceVersion = 0;
        out = std::move(result);
        if(error != nullptr) error->clear();
        return true;
    } catch(...) {
        setError(error, "failed to wrap memory asset");
        return false;
    }
}

std::shared_ptr<BitmapData> AssetLoader::DecodeBitmap(const RawAssetData& raw, std::string* error) {
    if(!raw.loaded || raw.bytes.empty()) {
        setError(error, "empty bitmap payload");
        return nullptr;
    }
    auto decoded = PngBitmap::LoadFromMemory(raw.bytes.data(), raw.bytes.size());
    if(!decoded) {
        setError(error, "WIC bitmap decode failed");
        return nullptr;
    }
    auto bitmap = std::make_shared<BitmapData>(decoded->takeData());
    if(!bitmap || !bitmap->isValid()) {
        setError(error, "decoded bitmap is invalid");
        return nullptr;
    }
    if(error != nullptr) error->clear();
    return bitmap;
}

std::shared_ptr<ParsedAsset> AssetLoader::Parse(const AssetDescriptor& descriptor,
                                                const RawAssetData& raw,
                                                std::string* error) const {
    if(!raw.loaded) {
        setError(error, "raw asset is not loaded");
        return nullptr;
    }
    const std::string parserName = ResolveParserName(descriptor);
    Parser parser;
    {
        std::lock_guard<std::mutex> lock(Mutex);
        const auto found = Parsers.find(parserName);
        if(found == Parsers.end()) {
            setError(error, "asset parser not registered");
            return nullptr;
        }
        try {
            parser = found->second;
        } catch(...) {
            setError(error, "failed to copy asset parser");
            return nullptr;
        }
    }
    std::shared_ptr<ParsedAsset> parsed;
    try {
        parsed = parser(descriptor, raw);
    } catch(...) {
        setError(error, "asset parser threw an exception");
        return nullptr;
    }
    if(!parsed || !parsed->valid()) {
        setError(error, "asset parser returned null");
        return nullptr;
    }
    if(parsed->key.name.empty()) parsed->key = descriptor.key;
    if(parsed->kind == AssetKind::Unknown) parsed->kind = descriptor.kind;
    if(parsed->sourceVersion == 0) parsed->sourceVersion = raw.sourceVersion;
    if(error != nullptr) error->clear();
    return parsed;
}

std::shared_ptr<ParsedAsset> AssetLoader::LoadAndParse(const AssetDescriptor& descriptor,
                                                       std::string* error) const {
    if(descriptor.sourcePath.empty()) {
        setError(error, "asset descriptor has empty source path");
        return nullptr;
    }
    RawAssetData raw;
    if(!ReadFile(descriptor.sourcePath, raw, error)) return nullptr;
    return Parse(descriptor, raw, error);
}
} // namespace G2E::resource
