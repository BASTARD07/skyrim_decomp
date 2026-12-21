// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf9a3f0 NiPSysEmitterCtlr::CopyMembers
// Adapted bodies: none
#include "NiPSysEmitterCtlr_f9a3f0.h"


// The C runtime random number source and its documented upper bound (RAND_MAX); declared as the
// dynamic CRT headers declare it, imported from the runtime DLL.
extern "C" __declspec(dllimport) int __cdecl rand();
constexpr int kRandMax = 0x7fff;

namespace
{
// Guess: the upper end of the random starting phase.
constexpr float kMaxRandomPhase = 100.0f;
}

// Copies the base members and a clone of the visibility interpolator; a looping copy with no phase gets a random one.
void NiPSysEmitterCtlr::CopyMembers(NiPSysEmitterCtlr* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysModifierCtlr::CopyMembers(a_dest, a_cloning);
    if (visibilityInterpolator) {
        a_dest->visibilityInterpolator = static_cast<NiInterpolator*>(visibilityInterpolator->CreateClone(a_cloning));
    }
    if ((a_dest->flags & kCycleTypeMask) == 0 && a_dest->phase == 0.0f) {
        a_dest->phase = static_cast<float>(rand()) / kRandMax * kMaxRandomPhase;
    }
}
