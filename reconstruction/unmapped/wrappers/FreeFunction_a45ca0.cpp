// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa45ca0 Functiona45ca0
// CI hash: 0xa45ca0 ?Functiona45ca0@@YAXPEAXI00@Z
// Adapted bodies: none
// Functiona45ca0, Calleea56fa0: GUESS(low) STANDIN
#include "FreeFunction_a45ca0.h"

// Reorders four arguments (third, fourth, first, second) and forwards to the callee.
void Functiona45ca0(void* a_arg0, std::uint32_t a_arg1, void* a_arg2, void* a_arg3)
{
    Calleea56fa0(a_arg2, a_arg3, a_arg0, a_arg1);
}
