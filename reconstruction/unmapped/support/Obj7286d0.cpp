// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff230, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x7286d0 Obj7286d0::Function7286d0
#include "Obj7286d0.h"

// Resets the value in the data block to the shared default.
void Obj7286d0::Function7286d0()
{
    if (block) {
        block->value = g_default7286d0;
    }
}
