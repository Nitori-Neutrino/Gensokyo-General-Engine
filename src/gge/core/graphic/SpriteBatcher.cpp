#include "SpriteBatcher.h"

#include <algorithm>

namespace G2E {
SpriteBatcher::BuildScope::BuildScope(SpriteBatcher& owner, std::size_t count)
    : Owner(owner) {
    if(!Owner.ScratchInUse) {
        UsingScratch = true;
        Owner.ScratchInUse = true;
        Instances = &Owner.ScratchInstances;
        Runs = &Owner.ScratchRuns;
        const std::size_t instanceCapacityBefore = Instances->capacity();
        const std::size_t runCapacityBefore = Runs->capacity();
        Instances->clear();
        Runs->clear();
        Instances->reserve(count);
        Runs->reserve((std::min)(count, static_cast<std::size_t>(64)));
        if(Instances->capacity() != instanceCapacityBefore) ++Owner.ScratchAllocations;
        if(Runs->capacity() != runCapacityBefore) ++Owner.ScratchAllocations;
    } else {
        // 重入时使用局部缓冲，避免破坏外层批次构建状态。
        Instances = &LocalInstances;
        Runs = &LocalRuns;
        Instances->clear();
        Runs->clear();
        Instances->reserve(count);
        Runs->reserve((std::min)(count, static_cast<std::size_t>(64)));
    }
    // 保存外层上下文，析构时恢复以支持嵌套构建。
    PreviousInstances = Owner.ActiveInstances;
    PreviousRuns = Owner.ActiveRuns;
    Owner.ActiveInstances = Instances;
    Owner.ActiveRuns = Runs;
}

SpriteBatcher::BuildScope::~BuildScope() noexcept {
    if(Owner.ActiveInstances == Instances) {
        Owner.ActiveInstances = PreviousInstances;
        Owner.ActiveRuns = PreviousRuns;
    }
    if(UsingScratch) Owner.ScratchInUse = false;
}

bool SpriteBatcher::canMergeWithLast(const SpriteBatchKey& key) const noexcept {
    return ActiveRuns != nullptr && !ActiveRuns->empty() &&
           ActiveRuns->back().key.materialCompatible(key);
}

ID3D11ShaderResourceView* SpriteBatcher::lastRunView() const noexcept {
    if(ActiveRuns == nullptr || ActiveRuns->empty()) return nullptr;
    return ActiveRuns->back().view;
}

void SpriteBatcher::pushInstance(const SpriteBatchKey& key, ID3D11ShaderResourceView* view,
                                 const GpuSpriteInstance& instance) {
    if(ActiveInstances == nullptr || ActiveRuns == nullptr) return;
    if(!canMergeWithLast(key)) {
        GpuSpriteRun run;
        run.first = ActiveInstances->size();
        run.key = key;
        run.view = view;
        ActiveRuns->push_back(run);
        ++TextureSwitchCount;
    }
    ActiveInstances->push_back(instance);
    ++ActiveRuns->back().count;
}

void SpriteBatcher::clearRuns() noexcept {
    if(ActiveRuns != nullptr) ActiveRuns->clear();
    ScratchRuns.clear();
}

void SpriteBatcher::release() noexcept {
    std::vector<GpuSpriteInstance>().swap(ScratchInstances);
    std::vector<GpuSpriteRun>().swap(ScratchRuns);
    ActiveInstances = nullptr;
    ActiveRuns = nullptr;
    ScratchInUse = false;
}
} // namespace G2E
