// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118ff30 Function118ff30
// Adapted bodies: none
#include "FreeFunction_118ff30.h"

// Copies the 64-byte block into a_self->block598 and sets flag554 to true.
void Function118ff30(Obj118ff30* a_self, const Block64_118ff30* a_src)
{
    a_self->block598 = *a_src;
    a_self->flag554 = true;
}
