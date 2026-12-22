// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa250e0 Functiona250e0
// CI hash: 0xa250e0 ?Functiona250e0@@YAXPEAXI00@Z
// Adapted bodies: none
// Functiona250e0, Calleea2b1f0: GUESS(low) STANDIN
#include "FreeFunction_a250e0.h"

// Forwards the fourth, first, and second arguments to the callee with constant 1.
void Functiona250e0(void* a_arg0, std::uint32_t a_arg1, void*, void* a_target)
{
    Calleea2b1f0(a_target, 1u, a_arg0, a_arg1);
}
