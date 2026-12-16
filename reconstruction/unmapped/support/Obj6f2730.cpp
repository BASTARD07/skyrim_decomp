// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6f2520, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6f2730 Obj6f2730::Function6f2730
#include "Obj6f2730.h"

// Resets the value in the data block.
void Obj6f2730::Function6f2730()
{
    if (block) {
        block->value = 0.0f;
    }
}
