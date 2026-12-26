// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the same steps as the matched unit unmapped/support/FreeFunction_12761d0, on other data.
// SPDX-License-Identifier: CC0-1.0
// 0x12760c0 Function12760c0
// CI hash: 0x12760c0 ?Function12760c0@@YAXPEAUOwner_12760c0@@PEAUEntryArray_12760c0@@@Z
// Adapted bodies: the body follows the merged unit FreeFunction_12761d0.
#include "FreeFunction_12760c0.h"

// Appends copies of all entries from a_self->entries into a_out.
void Function12760c0(Owner_12760c0* a_self, EntryArray_12760c0* a_out)
{
    for (EntryArray_12760c0::Iterator it = a_self->entries.Begin(); it != a_self->entries.End(); ++it) {
        a_out->Add(*it);
    }
}
