// Source exposure: binary-analysis (pinned image listing; the counted base through the included NiPointer.h).
// Code origin: adapted from the merged twin 0x42a910 (unmapped/support/FreeFunction_42a910) and written from the pinned image listing.
// Adapted bodies: the classes and Function42a910 of unmapped/support/FreeFunction_42a910; NiRefObject::DecRefCount through the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfca5c0 Functionfca5c0
// CI hash: 0xfca5c0 ?Functionfca5c0@@YAXPEAUTable_fca5c0@@@Z
// 0xfd7110 Functionfd7110
// CI hash: 0xfd7110 ?Functionfd7110@@YAXPEAUTable_fd7110@@@Z
#include "FreeFunction_fca5c0.h"

// Deletes all owned table items and frees the hash table backing storage.
// noexcept: destructor unwind state terminates on throw
void Functionfca5c0(Table_fca5c0* a_self) noexcept
{
    a_self->ClearItems();
    a_self->ClearAndFree();
}

// Deletes all owned table items and frees the hash table backing storage.
// noexcept: destructor unwind state terminates on throw
void Functionfd7110(Table_fd7110* a_self) noexcept
{
    a_self->ClearItems();
    a_self->ClearAndFree();
}
