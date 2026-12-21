// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa2add0 Functiona2add0
// CI hash: 0xa2add0 ?Functiona2add0@@YAXPEAX00_N@Z
// Adapted bodies: none
// Functiona2add0, Targeta2add0, g_targeta2add0, Callee75dd80: GUESS(low) STANDIN
#include "FreeFunction_a2add0.h"

// Forwards a global pointer and boolean argument to the callee.
void Functiona2add0(void*, void*, void*, bool a_flag)
{
    Callee75dd80(g_targeta2add0, a_flag);
}
