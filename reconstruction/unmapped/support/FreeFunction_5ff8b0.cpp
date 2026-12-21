// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1348c30 (unmapped/support/FreeFunction_1348c30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x5ff8b0 Function5ff8b0
#include "FreeFunction_5ff8b0.h"

// Returns a pointer to unk10 when the key name matches the expected string.
void* Function5ff8b0(Obj5ff8b0* self, const Key5ff8b0* key)
{
    if (StrCmp5ff8b0(key->name, g_expected5ff8b0) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
