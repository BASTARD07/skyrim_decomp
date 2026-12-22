// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x988460 Function988460
// CI hash: 0x988460 ?Function988460@@YAXPEBUHost988460@@@Z
// Adapted bodies: none
// Function988460, Host988460, Item988460, unk00, item28, val10, g_target988460, Callee8f99c0: GUESS(low) STANDIN
#include "FreeFunction_988460.h"

// Truncates the nested double field through 16-bit signed integer and forwards to an external target.
void Function988460(const Host988460* a_host)
{
    std::int16_t narrowed = static_cast<std::int16_t>(static_cast<std::int32_t>(a_host->item28->val10));
    Callee8f99c0(g_target988460, static_cast<std::int32_t>(narrowed));
}
