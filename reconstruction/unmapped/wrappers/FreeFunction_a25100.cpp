// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa25100 Functiona25100
// CI hash: 0xa25100 ?Functiona25100@@YAXPEAXI00I@Z
// Adapted bodies: none
// Functiona25100, Calleea2b1f0: GUESS(low) STANDIN
#include "FreeFunction_a25100.h"

// Forwards the fourth, fifth, first, and second arguments to the callee.
void Functiona25100(void* a_arg0, std::uint32_t a_arg1, void*, void* a_target, std::uint32_t a_code)
{
    Calleea2b1f0(a_target, a_code, a_arg0, a_arg1);
}
