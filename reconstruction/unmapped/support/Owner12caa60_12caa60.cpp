// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ca820 (unmapped/support/Owner12ca820_12ca820): source copied, the class names replaced.
// 0x12caa60 Owner12caa60::Function12caa60
// CI hash: 0x12caa60 ?Function12caa60@Owner12caa60@@UEAAXPEBUParams12caa60@@@Z
// Adapted bodies: none.
#include "Owner12caa60_12caa60.h"

// Copies the argument block, then forwards its first and third words, the value looked up for the third, and the tail of the copy to the target call.
void Owner12caa60::Function12caa60(const Params12caa60* a_params)
{
    const Params12caa60 params = *a_params;
    Call12c6490(params.unk00, params.unk10, Function12b4840(params.unk10), params.rest);
}