#include "graphic/TextureUploadPolicy.h"

#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>

using G2E::DecideTextureUpload;
using G2E::TextureUploadDecision;
using G2E::TextureUploadPolicy;

int main() {
    // ---------------------------------------------------------------- 默认策略
    {
        TextureUploadPolicy policy{};
        assert(policy.enabled);
        assert(policy.maxDirtyRegions == 16u);
        assert(std::fabs(policy.maxDirtyAreaRatio - 0.75f) < 1e-6f);

        // 少量脏矩形 + 小面积：保持局部上传。
        const TextureUploadDecision small =
            DecideTextureUpload(policy, 2u, 100u, 4096u);
        assert(!small.shouldUseFullUpload());
        assert(!small.tooManyRegions && !small.areaTooLarge);
        assert(small.regionCount == 2u && small.dirtyArea == 100u &&
               small.textureArea == 4096u);
        assert(std::fabs(small.dirtyAreaRatio - (100.0f / 4096.0f)) < 1e-6f);
    }

    // ---------------------------------------------------------------- 脏矩形数量阈值
    {
        TextureUploadPolicy policy{};
        policy.maxDirtyRegions = 4u;

        // 恰好等于阈值仍局部上传。
        const TextureUploadDecision equalCount =
            DecideTextureUpload(policy, 4u, 16u, 4096u);
        assert(!equalCount.shouldUseFullUpload());

        // 超过阈值：即使面积很小也改走整张上传。
        const TextureUploadDecision many =
            DecideTextureUpload(policy, 5u, 16u, 4096u);
        assert(many.shouldUseFullUpload());
        assert(many.tooManyRegions && !many.areaTooLarge);
        assert(many.regionCount == 5u);
    }

    // ---------------------------------------------------------------- 累计面积阈值
    {
        TextureUploadPolicy policy{};
        policy.maxDirtyRegions = 16u;
        policy.maxDirtyAreaRatio = 0.5f;

        // 面积占比 0.5 恰好达到阈值 → 整张上传。
        const TextureUploadDecision atThreshold =
            DecideTextureUpload(policy, 1u, 2048u, 4096u);
        assert(atThreshold.shouldUseFullUpload());
        assert(atThreshold.areaTooLarge && !atThreshold.tooManyRegions);
        assert(std::fabs(atThreshold.dirtyAreaRatio - 0.5f) < 1e-6f);

        // 低于阈值 → 局部上传。
        const TextureUploadDecision below =
            DecideTextureUpload(policy, 3u, 2047u, 4096u);
        assert(!below.shouldUseFullUpload());
    }

    // ---------------------------------------------------------------- 0 值/非法输入
    {
        TextureUploadPolicy policy{};
        policy.maxDirtyRegions = 0u;        // 不限制数量
        policy.maxDirtyAreaRatio = 0.0f;    // 不限制面积
        const TextureUploadDecision unbounded =
            DecideTextureUpload(policy, 1000u, 4096u, 4096u);
        assert(!unbounded.shouldUseFullUpload());

        // enabled = false：完全禁用阈值提升。
        policy.enabled = false;
        policy.maxDirtyRegions = 1u;
        policy.maxDirtyAreaRatio = 0.01f;
        const TextureUploadDecision disabled =
            DecideTextureUpload(policy, 100u, 4096u, 4096u);
        assert(!disabled.shouldUseFullUpload());
        assert(!disabled.tooManyRegions && !disabled.areaTooLarge);

        // 无脏矩形 / 无效纹理面积：不做整张上传决策。
        policy.enabled = true;
        const TextureUploadDecision noRegions = DecideTextureUpload(policy, 0u, 0u, 4096u);
        assert(!noRegions.shouldUseFullUpload() && noRegions.dirtyAreaRatio == 0.0f);
        const TextureUploadDecision noTexture = DecideTextureUpload(policy, 10u, 100u, 0u);
        assert(!noTexture.shouldUseFullUpload() && noTexture.dirtyArea == 0u &&
               noTexture.dirtyAreaRatio == 0.0f);

        // 累计面积超过纹理面积时钳制到 textureArea（占比封顶 1.0）。
        policy.maxDirtyRegions = 0u;
        policy.maxDirtyAreaRatio = 1.01f;
        const TextureUploadDecision overflow =
            DecideTextureUpload(policy, 2u, 999999u, 4096u);
        assert(overflow.dirtyArea == 4096u);
        assert(std::fabs(overflow.dirtyAreaRatio - 1.0f) < 1e-6f);
        assert(!overflow.shouldUseFullUpload());

        // 4x4 纹理、3x3 脏矩形（9/16 = 0.5625）在 0.5 阈值下整张上传；
        // 2x2（4/16 = 0.25）保持局部。
        TextureUploadPolicy atlasPolicy{};
        atlasPolicy.maxDirtyAreaRatio = 0.5f;
        assert(DecideTextureUpload(atlasPolicy, 1u, 9u, 16u).shouldUseFullUpload());
        assert(!DecideTextureUpload(atlasPolicy, 1u, 4u, 16u).shouldUseFullUpload());
    }

    std::cout << "TextureUploadPolicyCheck passed\n";
    return 0;
}
