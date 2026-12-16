// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x6ff250, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x7024d0 Obj7024d0::Function7024d0
#include "Obj7024d0.h"

// Returns the value in the data block, or the shared default when there is no block.
Value7024d0* Obj7024d0::Function7024d0()
{
    if (block) {
        return &block->value;
    }
    return &g_default7024d0;
}
