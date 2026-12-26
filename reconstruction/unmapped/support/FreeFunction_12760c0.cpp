// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below; through FreeFunction_12760c0.h, CommonLibSSE-NG declarations).
// Code origin: the same steps as the matched unit unmapped/support/FreeFunction_12761d0, on other data.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAllocatorFunctor_12760c0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots of IAllocatorFunctor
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
