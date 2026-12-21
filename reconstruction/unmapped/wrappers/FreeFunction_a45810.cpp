// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa45810 Functiona45810
// CI hash: 0xa45810 ?Functiona45810@@YAXPEAXI0@Z
// Adapted bodies: none
// Functiona45810, Calleea56c00: GUESS(low) STANDIN
#include "FreeFunction_a45810.h"

// Rotates three arguments so the third becomes the first and forwards to the callee.
void Functiona45810(void* a_arg0, std::uint32_t a_arg1, void* a_target)
{
    Calleea56c00(a_target, a_arg0, a_arg1);
}
