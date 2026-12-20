// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x12ca820 Owner12ca820::Function12ca820
// CI hash: 0x12ca820 ?Function12ca820@Owner12ca820@@UEAAXPEBUParams12ca820@@@Z
// Adapted bodies: none.
#include "Owner12ca820_12ca820.h"

// Copies the argument block, then forwards its first and third words, the value looked up for the third, and the tail of the copy to the target call.
void Owner12ca820::Function12ca820(const Params12ca820* a_params)
{
    const Params12ca820 params = *a_params;
    Call12c6490(params.unk00, params.unk10, Function12b4840(params.unk10), params.rest);
}