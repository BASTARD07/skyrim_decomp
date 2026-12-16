// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x723580, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6f4800 Obj6f4800::Function6f4800
#include "Obj6f4800.h"

// Clears one flag of the data block.
void Obj6f4800::Function6f4800()
{
    if (block) {
        block->flag = false;
    }
}
