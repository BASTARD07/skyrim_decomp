// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159dc30 BSSystemUtilitiesStrings::Func2_1413423F0
// Adapted bodies: none
#include "BSSystemUtilitiesStrings_159dc30.h"

// Releases each non-null string slot through the memory manager and clears the slot pointer.
void BSSystemUtilitiesStrings::Func2_1413423F0()
{
    for (std::size_t i = 0; i < 0x13; ++i) {
        void* entry = entries[i];
        if (entry != nullptr) {
            ReleaseSlot159dc30(entry);
            entries[i] = nullptr;
        }
    }
}
