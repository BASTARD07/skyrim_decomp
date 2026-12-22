// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e8cc0 TESObjectREFR::GetMagicCaster
// CI hash: 0x2e8cc0 ?GetMagicCaster@TESObjectREFR@@QEAAPEAVMagicCaster@@W4CastingSource@MagicSystem@@@Z
// Adapted bodies: none known. The origin check reports BSReadLockGuard::BSReadLockGuard as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:116 (MIT); BSWriteLockGuard::BSWriteLockGuard as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:127 (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "TESObjectREFR_2e8cc0.h"

MagicCaster* TESObjectREFR::GetMagicCaster(MagicSystem::CastingSource)
{
    BSWriteLockGuard locker(extraList._lock);
    ExtraMagicCaster* xCaster = static_cast<ExtraMagicCaster*>(extraList.GetByType(kMagicCaster));
    if (!xCaster) {
        xCaster = new ExtraMagicCaster(this);
        extraList.Add(xCaster);
        AddChange(kMagicCasterChange);
    }
    return xCaster;
}
