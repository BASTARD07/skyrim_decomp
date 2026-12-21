// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xa7bf80 (unmapped/support/FreeFunction_a7bf80): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0xa7bf60 Functiona7bf60
// CI hash: 0xa7bf60 ?Functiona7bf60@@YAPEAUNodea7bf60@@PEAU1@PEAX@Z
#include "FreeFunction_a7bf60.h"

// guess: initializes a tagged pointer node with kind one, clears bit eight of the flags, and zeroes trailing pointers.
Nodea7bf60* Functiona7bf60(Nodea7bf60* a_self, void* a_ptr)
{
    a_self->unk08 = 1;
    a_self->unk09Bit0 = 0;
    a_self->unk10 = nullptr;
    a_self->unk18 = nullptr;
    a_self->unk20 = nullptr;
    a_self->unk00 = a_ptr;
    return a_self;
}
