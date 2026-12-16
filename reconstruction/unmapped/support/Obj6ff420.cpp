// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x725300, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6ff420 Obj6ff420::Function6ff420
#include "Obj6ff420.h"

// Copies the block's value, or the shared default when there is no block, to a_out.
std::uint32_t* Obj6ff420::Function6ff420(std::uint32_t* a_out)
{
    const std::uint32_t* source = block ? &block->value : &g_default6ff420;
    *a_out = *source;
    return a_out;
}
