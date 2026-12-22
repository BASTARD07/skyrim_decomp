// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f38a0 TESObjectREFR::sub_140299220
// CI hash: 0x2f38a0 ?sub_140299220@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none known. The origin check reports BSWriteLockGuard::BSWriteLockGuard as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:127 (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "TESObjectREFR_2f38a0.h"

void TESObjectREFR::sub_140299220()
{
    if (TESObjectREFR* owner = extraList.GetLinkedOwner1660c0()) {
        ObjectRefHandle handle;
        if (this && (handleRefCount & kHandleRefCountMask) == 0) {
            handle = g_invalidRefHandle219e55c;
        } else {
            CreateRefHandle17e640(handle, this);
        }
        owner->extraList.ClearLinkHandle1664d0(handle);
    }
    {
        BSWriteLockGuard guard(extraList.lock);
        extraList.RemoveExtraDataByTypeUnsafe(kExtraLinkType90);
    }
    SetDelete(true);
    SetAltered(true);
    sub_1401337A0(false, false);
}
