// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x988440 Function988440
// CI hash: 0x988440 ?Function988440@@YAXPEAUHost988440@@@Z
// Adapted bodies: none
// Function988440, Host988440, Item988440, unk00, ptr18, unk20, item28, val10, Callee988ba0: GUESS(low) STANDIN
#include "FreeFunction_988440.h"

// Converts the nested double field to a 64-bit signed integer and forwards it to the callee.
void Function988440(Host988440* a_host)
{
    Callee988ba0(a_host->ptr18, static_cast<std::int64_t>(a_host->item28->val10));
}
