// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122a1f0 Function122a1f0
// Adapted bodies: none.
#include "FreeFunction_122a1f0.h"

// Report four for state three and zero otherwise while holding the record lock.
void Function122a1f0(Record122a1f0* record, void*, unsigned* result)
{
    Guard122a1f0 guard(&record->lock);
    *result = 0;
    if (record->state == 3)
        *result = 4;
}
