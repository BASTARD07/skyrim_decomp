// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1289b00 Function1289b00
// Adapted bodies: none.
#include "FreeFunction_1289b00.h"

// Release each record in the range in reverse member order.
void Function1289b00(void*, Record_1289b00* first, Record_1289b00* last)
{
    for (; first != last; ++first) {
        ReleaseTail_1289b00(first->tail);
        ReleaseMiddle_1289b00(first->middle);
        ReleaseBase_1289b00(first);
    }
}
