// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed6360 Functioned6360
// Adapted bodies: none.
#include "FreeFunction_ed6360.h"

// Refresh the record flags and translate the evaluation result into a status.
unsigned Functioned6360(Header_ed6360* cursor, void* first, void* second, void* third)
{
// The cursor points to the second block of the record.
    auto& record = cursor[-1];
    unsigned result = evaluate_ed6360(&record, first, second, third, cursor + 2);
    record.flags &= 0xA0000000u;
    record.flags |= result;

    switch (result) {
    case 0:
        return 0;
    case 1:
        return 3;
    case 2:
        return 1;
    case 4:
        return 2;
    default:
        return 3;
    }
}
