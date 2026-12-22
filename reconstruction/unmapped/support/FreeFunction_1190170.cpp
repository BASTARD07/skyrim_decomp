// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1190170 Function1190170
// Adapted bodies: none
#include "FreeFunction_1190170.h"

// Copies the 64-byte matrix into the owner and marks it present.
void Function1190170(Owner_1190170* a_self, const Matrix_1190170* a_src)
{
    a_self->matrix = *a_src;
    a_self->hasMatrix = true;
}
