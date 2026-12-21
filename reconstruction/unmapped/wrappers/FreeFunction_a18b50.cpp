// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa18b50 Functiona18b50
// CI hash: 0xa18b50 ?Functiona18b50@@YAXPEAX000@Z
// Adapted bodies: none
// Functiona18b50, Callee29a4d0: GUESS(low) STANDIN
#include "FreeFunction_a18b50.h"

// Ignores two leading arguments and forwards the next two arguments with a trailing null.
void Functiona18b50(void*, void*, void* a_arg0, void* a_arg1)
{
    Callee29a4d0(a_arg0, a_arg1, nullptr);
}
