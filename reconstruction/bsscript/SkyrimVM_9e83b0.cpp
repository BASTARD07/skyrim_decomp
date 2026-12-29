// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e83b0 SkyrimVM::InventoryEventFilter::Load
// CI hash: 0x9e83b0 ?Load@InventoryEventFilter@SkyrimVM@@QEAA_NAEAVBSStorage@@@Z
// Labels: SkyrimVM_9e83b0.h.
// itemCount, listCount, success, id, i, inserted: GUESS(low)
#include "SkyrimVM_9e83b0.h"

// Loads the filter's two form-id sets: both counts first, then the item ids, then the list ids.
bool SkyrimVM::InventoryEventFilter::Load(BSStorage& a_storage)
{
    std::uint32_t itemCount = 0;
    std::uint32_t listCount = 0;
    if (a_storage.ReadValue(itemCount) != BSStorageDefs::ErrorCode::kNone ||
        a_storage.ReadValue(listCount) != BSStorageDefs::ErrorCode::kNone) {
        return false;
    }

    bool success = true;
    std::uint32_t id = 0;
    for (std::uint32_t i = 0; success && i < itemCount; ++i) {
        success = SkyrimScript::ReadFormIDFromSave(a_storage, id);
        if (success) {
            bool inserted;
            itemEntries.Insert(id, id, inserted);
        }
    }
    for (std::uint32_t i = 0; success && i < listCount; ++i) {
        success = SkyrimScript::ReadFormIDFromSave(a_storage, id);
        if (success) {
            bool inserted;
            listEntries.Insert(id, id, inserted);
        }
    }
    return success;
}
