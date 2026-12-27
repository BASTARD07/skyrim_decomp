// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::SetForcedLandingMarker: GUESS(low)
// 0xa025d0 papyrus::Actor::SetForcedLandingMarker
// CI hash: 0xa025d0 ?SetForcedLandingMarker@Actor@papyrus@@SAXPEAVVM@@IPEAV1@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
// a_self, a_marker: GUESS(low)
#include "Actor_a025d0.h"

void papyrus::Actor::SetForcedLandingMarker(VM*, std::uint32_t, ::Actor* a_self, TESObjectREFR* a_marker)
{
    StoreForcedLandingMarker(a_self, &a_self->extraList, a_marker);
}
