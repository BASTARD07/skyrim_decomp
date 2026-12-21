// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1190fe0 Function1190fe0
// Adapted bodies: none
#include "FreeFunction_1190fe0.h"

#include <cstring>

// Clears all three slot blocks (header pointer and 512-byte buffer) and the trailing pointer.
TripleBlock1190fe0* Function1190fe0(TripleBlock1190fe0* a_self)
{
    a_self->slots[0].head = nullptr;
    std::memset(a_self->slots[0].data, 0, sizeof(a_self->slots[0].data));
    a_self->slots[1].head = nullptr;
    std::memset(a_self->slots[1].data, 0, sizeof(a_self->slots[1].data));
    a_self->slots[2].head = nullptr;
    std::memset(a_self->slots[2].data, 0, sizeof(a_self->slots[2].data));
    a_self->tail = nullptr;
    return a_self;
}
