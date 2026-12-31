// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor::Function6a2da0 Actor::Function6a2e20 g_distanceLimitSquared: GUESS(low)
// NiPoint3: GUESS(low); for the draft of this unit
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_fe54f0.h
#pragma once

#include "../../gamebryo/nimain/NiPoint3_fe54f0.h"

extern float g_distanceLimitSquared;

class Actor
{
public:
    bool Function6a2da0(const NiPoint3* point, float value);
    void* Function6a2e20(const NiPoint3* point, NiPoint3* result, float value);
};
