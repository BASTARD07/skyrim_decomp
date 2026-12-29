// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; through the included header, sibling bodies named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e4ff0 SkyrimVM::SaveUserLogMap
// CI hash: 0x9e4ff0 ?SaveUserLogMap@SkyrimVM@@QEAA_NPEAVBSStorage@@@Z
// Labels: SkyrimVM_9e4760.h.
// guard, saved, state: GUESS(low)
#include "SkyrimVM_9e4ff0.h"

// Saves the names of the user logs under their lock: the number, then each entry.
bool SkyrimVM::SaveUserLogMap(BSStorage* a_storage)
{
    BSSpinLockGuard guard(userLogMapLock);
    bool saved = a_storage->WriteValue(userLogMap.Size()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveMapState state{ true, a_storage };
        userLogMap.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}
