// Source exposure: mixed (pinned image listing and cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; NiPoint3 follows the declaration in gamebryo/nimain/NiPoint3_2dfa60.h.
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND, Function2b0680, Function2b3870: GUESS(low)
// Adapted bodies: none in this header. The point operations are in gamebryo/nimain/NiPoint3_2dfa60.h, credited there.
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

#include <cstdint>

class TESObjectLAND
{
public:
    void Function2b3870(std::int32_t a_x, std::int32_t a_y, NiPoint3* a_point);  // callee
    bool Function2b0680(std::int32_t a_x, std::int32_t a_y, float* a_z);
};
