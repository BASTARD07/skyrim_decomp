// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x865b70 CombatThreat::InsertAt
// Adapted bodies: none.
#include "CombatThreat_865b70.h"

// Binary-searches the sorted threat list by score and inserts a refcounted threat entry at the resulting index.
void CombatThreat::InsertAt(const ThreatEntryPtr& a_entry)
{
    const std::uint32_t insertIdx = FindInsertIndex(a_entry);
    if (insertIdx != 0xFFFFFFFFu) {
        bool inserted;
        {
            ThreatAllocatorFunctor allocator(this);
            inserted = InsertThreatSlot(&size18, &allocator, data08, capacity10, static_cast<std::int32_t>(insertIdx), sizeof(ThreatEntryPtr));
        }
        if (inserted) {
            ::new (&data08[insertIdx]) ThreatEntryPtr(a_entry);
        }
    }
}
