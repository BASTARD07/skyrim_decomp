// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x3faed0 CellMopp::sub_14039B740
// CI hash: 0x3faed0 ?ClearEntries@CellMopp@@QEAAXXZ
// Adapted bodies: none
#include "CellMopp_3faed0.h"

// Clears all non-null MOPP entries when the first entry's owner has an active world.
void CellMopp::ClearEntries()
{
    if (entryCount != 0 && entries[0] != nullptr) {
        MoppOwner* owner = entries[0]->GetOwner();
        void* world = owner != nullptr ? owner->world : nullptr;
        std::uint32_t i = 0;
        if (world != nullptr) {
            for (; i < entryCount; ++i) {
                MoppEntry* entry = entries[i];
                if (entry != nullptr) {
                    entry->ClearEntry();
                }
            }
        }
    }
}
