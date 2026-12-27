// Source exposure: mixed (public Fallout 4 sibling, CrashLogger layout and pinned image listing).
// Code origin: adapted from the cited sibling, checked against the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:516 (CC0-1.0)
// Adapted bodies: Action::Action with a sphere from the sibling file above.
// BSCurrent, Action, Velocities, velocities, sphere, ParamA, kSphere: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "unmapped/support/ActionArray_fcc5a0.h"
#include "unmapped/support/Objfcb910_fcb910.h"

namespace BSCurrent {

inline Action::Action(const Velocities& velocities, const DirectX::XMVECTOR& sphere) :
    Velocities(velocities)
{
    ParamA = sphere;
    ParamA = SetVectorW(ParamA, LoadInt(kSphere));
}

}  // namespace BSCurrent
