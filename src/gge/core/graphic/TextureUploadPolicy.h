#ifndef GENSOKYO_GENERAL_ENGINE_TEXTURE_UPLOAD_POLICY_HEADER
#define GENSOKYO_GENERAL_ENGINE_TEXTURE_UPLOAD_POLICY_HEADER
#pragma once

#include <cstdint>

namespace G2E {
// 纹理局部上传（partial update）与整张上传的决策阈值策略。
//
// 当一次修订只产生少量脏矩形时，逐矩形局部上传通常更划算；
// 但当脏矩形数量过多（驱动调用 / 同步开销累积）或累计更新面积接近整张纹理时，
// 直接整张重传（CreateBitmap / CreateTexture2D）成本更低，也能避免大量小 UpdateSubresource。
//
// 约定：
//   * enabled = false：完全禁用阈值提升，始终优先尝试局部上传（保持旧行为）；
//   * maxDirtyRegions = 0：不按脏矩形数量限制；
//   * maxDirtyAreaRatio <= 0：不按累计面积限制；
//   * 其它正值：超过限制即判定为整张上传。
struct TextureUploadPolicy {
    bool          enabled           = true;
    std::uint32_t maxDirtyRegions  = 16u;
    float         maxDirtyAreaRatio = 0.75f;
};

struct TextureUploadDecision {
    bool          fullUpload      = false; // 是否应放弃局部上传、改为整张上传
    bool          tooManyRegions  = false; // 脏矩形数量超过阈值
    bool          areaTooLarge    = false; // 累计脏面积占比超过阈值
    std::uint32_t regionCount     = 0;
    std::uint64_t dirtyArea       = 0;     // 累计脏矩形像素面积（按纹理范围钳制，封顶 textureArea）
    std::uint64_t textureArea     = 0;
    float         dirtyAreaRatio  = 0.0f;

    [[nodiscard]] bool shouldUseFullUpload() const noexcept { return fullUpload; }
};

// 纯函数决策入口：便于独立测试与在两条纹理上传路径间共享同一策略。
inline TextureUploadDecision DecideTextureUpload(const TextureUploadPolicy& policy,
                                                 std::uint32_t regionCount,
                                                 std::uint64_t dirtyArea,
                                                 std::uint64_t textureArea) noexcept {
    TextureUploadDecision decision{};
    decision.regionCount = regionCount;
    decision.dirtyArea   = dirtyArea < textureArea ? dirtyArea : textureArea;
    decision.textureArea = textureArea;
    if(textureArea == 0 || regionCount == 0) return decision;

    decision.dirtyAreaRatio = static_cast<float>(
        static_cast<double>(decision.dirtyArea) / static_cast<double>(textureArea));
    if(!policy.enabled) return decision;

    if(policy.maxDirtyRegions > 0 && regionCount > policy.maxDirtyRegions) {
        decision.tooManyRegions = true;
        decision.fullUpload = true;
    }
    if(policy.maxDirtyAreaRatio > 0.0f && decision.dirtyAreaRatio >= policy.maxDirtyAreaRatio) {
        decision.areaTooLarge = true;
        decision.fullUpload = true;
    }
    return decision;
}
} // namespace G2E
#endif
