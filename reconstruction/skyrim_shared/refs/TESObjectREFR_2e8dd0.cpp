// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, except the header's BaseFormComponent::CanBeMagicTarget body, adapted from the FNV sibling (CC0-1.0); handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e8dd0 TESObjectREFR::Function2e8dd0
// CI hash: 0x2e8dd0 ?Function2e8dd0@TESObjectREFR@@QEAAPEAVMagicTarget@@XZ
// Adapted bodies: BaseFormComponent::CanBeMagicTarget (header) from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp, CC0-1.0 The origin check reports BSWriteLockGuard::BSWriteLockGuard as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:127 (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "TESObjectREFR_2e8dd0.h"

// Returns the reference's non-actor magic target, adding one to its extra data when the base
// object can take spell effects and none is there yet.
MagicTarget* TESObjectREFR::Function2e8dd0()
{
    NonActorMagicTarget* target = nullptr;
    if (BaseFormComponent::CanBeMagicTarget(data.objectReference)) {
        BSWriteLockGuard locker(extraList._lock);
        target = static_cast<NonActorMagicTarget*>(extraList._extraData.GetByType(NonActorMagicTarget::kExtraType));
        if (!target) {
            target = new NonActorMagicTarget(this);
            extraList._extraData.Add(target);
            AddChange(0x80000000);
        }
    }
    return target;
}
