// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed5370 Functioned5370
// Adapted bodies: none.
#include "FreeFunction_ed5370.h"

// Preserve the two control flags and map the update result to a status.
unsigned Functioned5370(Contexted5370* context, void* a, void* b, void* c)
{
    Recorded5370* record = context->record;
    unsigned result = Updateed5370(&record->flags, a, b, c, context->data);
    record->flags &= 0xA0000000u;
    record->flags |= result;
    switch (result) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}
