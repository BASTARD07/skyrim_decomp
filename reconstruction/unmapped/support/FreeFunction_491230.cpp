// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x491230 Function491230
// Adapted bodies: none
#include "FreeFunction_491230.h"

// Resolves a 32-bit value from a_arg via Function1536e0 and forwards it to slot 0x2E0.
void Function491230(Obj_491230* a_self, void* a_arg)
{
    a_self->vtbl->slot5C(a_self, Function1536e0(a_arg));
}
