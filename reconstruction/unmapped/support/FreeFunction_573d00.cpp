// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x573d00 Function573d00
// Adapted bodies: none
#include "FreeFunction_573d00.h"

// Stores a_value globally, installs Callback_573e80 on the system utility, and tail-calls FinishSysUtil_573d00.
void Function573d00(void* a_value)
{
    g_savedPtr_573d00 = a_value;
    GetSysUtil_573d00()->callback100 = &Callback_573e80;
    FinishSysUtil_573d00(GetSysUtil_573d00());
}
