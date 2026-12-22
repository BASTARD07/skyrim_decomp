// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x787e10 Function787e10
// Adapted bodies: none
#include "FreeFunction_787e10.h"

// Packs the max-float constant and a_arg3 into Pair787e10 and forwards to Callee78b1f0.
void Function787e10(void* a_arg0, void* a_arg1, void* a_arg2, void* a_arg3, bool a_flag)
{
    Pair787e10 pair;
    pair.limit = g_maxFloat17ed6a8;
    pair.ptr = a_arg3;
    Callee78b1f0(a_arg0, a_arg1, a_arg2, &pair, a_flag);
}
