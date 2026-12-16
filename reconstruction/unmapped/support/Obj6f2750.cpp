// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff230, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6f2750 Obj6f2750::Function6f2750
#include "Obj6f2750.h"

// Resets the value in the data block to the shared default.
void Obj6f2750::Function6f2750()
{
    if (block) {
        block->value = g_default6f2750;
    }
}
