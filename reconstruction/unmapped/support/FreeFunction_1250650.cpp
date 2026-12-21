// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1250650 Function1250650
// Adapted bodies: none
#include "FreeFunction_1250650.h"

// Checks whether the record is marked wildcard or has field12 set to wildcard with an accepted field18 value.
bool Function1250650(const Record1250650* a_record)
{
    if (a_record->field10 == 0xFFFF) {
        return true;
    }
    if (a_record->field12 != 0xFFFF) {
        return false;
    }
    switch (a_record->field18) {
    case 1:
    case 3:
    case 4:
        return false;
    default:
        return true;
    }
}
