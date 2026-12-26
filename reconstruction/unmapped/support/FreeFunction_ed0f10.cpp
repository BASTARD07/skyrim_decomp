// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed0f10 Functioned0f10
// Adapted bodies: none
#include "FreeFunction_ed0f10.h"

// Builds a key string from a_input and inserts it into a_self->names18 if not already present.
void Functioned0f10(Owner_ed0f10* a_self, const char* a_input)
{
    FixedString_ed0f10 key;
    a_self->MakeKey(&key, a_input);
    if (a_self->names18.Find(key) == ArrayBase_ed0f10::kNoIndex) {
        a_self->names18.InsertSorted(key);
    }
}
