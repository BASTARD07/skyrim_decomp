// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x725330 Obj725330::Function725330
#include "Obj725330.h"

// Returns the value in the data block, or the shared default when there is no block.
Value725330* Obj725330::Function725330()
{
    if (block) {
        return &block->value;
    }
    return &g_default725330;
}
