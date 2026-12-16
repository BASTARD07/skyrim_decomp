// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6f2520, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x728730 Obj728730::Function728730
#include "Obj728730.h"

// Resets the value in the data block.
void Obj728730::Function728730()
{
    if (block) {
        block->value = -FLT_MAX;
    }
}
