// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff230, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x702520 Obj702520::Function702520
#include "Obj702520.h"

// Resets the value in the data block to the shared default.
void Obj702520::Function702520()
{
    if (block) {
        block->value = g_default702520;
    }
}
