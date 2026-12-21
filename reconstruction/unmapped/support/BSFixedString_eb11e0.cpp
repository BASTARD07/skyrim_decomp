// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb11e0 BSFixedString::Copy
// Adapted bodies: none
#include "BSFixedString_eb11e0.h"

// Copies another interned string reference, atomically incrementing its bounded refcount and releasing the prior entry.
BSFixedString& BSFixedString::Copy(const BSFixedString& a_rhs)
{
    StringEntry_eb11e0* const next = a_rhs.data;
    if (next != data) {
        StringEntry_eb11e0* old = data;
        if (next != nullptr) {
            StringEntry_eb11e0* const entry = next - 1;
            long expected = entry->flags;
            long current;
            do {
                current = expected;
                if ((current & 0x7FFF) >= 0x7FFF) {
                    break;
                }
                // Compare-exchange incremented string refcount atomically.
                expected = _InterlockedCompareExchange(&entry->flags, current + 1, current);
            } while (expected != current);
        }
        data = next;
        ReleaseString_eb11e0(&old);
    }
    return *this;
}
