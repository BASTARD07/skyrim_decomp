// Source exposure: mixed (community declarations, sibling game-code and 2013 map names through bscore/BSTArray_ce0a20.h; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x85b510 Function85b510
// Adapted bodies: none
#include "FreeFunction_85b510.h"

#include <cmath>

// Lazily seeds a full-circle angular slot if empty, then claims the first unoccupied slot wide enough for a_req.
bool Function85b510(Owner_85b510* a_self, Request_85b510* a_req)
{
    constexpr float kPi = 3.14159274f;
    constexpr float kTwoPi = 6.28318548f;

    if (a_self->slots.QSize() == 0) {
        Slot_85b510 initial;
        initial.unk00 = 0.0f;
        initial.unk04 = kTwoPi;
        float angle = -kPi;
        while (angle < 0.0f) {
            angle += kTwoPi;
        }
        while (angle > kTwoPi) {
            angle -= kTwoPi;
        }
        initial.unk08 = angle;
        initial.unk0C = kPi;
        initial.occupant = 0;
        a_self->slots.AddUnchecked(initial);
    }

    for (std::uint32_t i = 0; i < a_self->slots.QSize(); ++i) {
        const Slot_85b510& slot = a_self->slots[i];
        if (slot.occupant == 0) {
            float diff = a_req->angle18 - slot.unk00;
            if (diff != 0.0f) {
                if (diff < 0.0f) {
                    if (diff <= -kPi) {
                        diff += kTwoPi;
                    }
                } else if (diff > kPi) {
                    diff = kTwoPi - diff;
                }
            }
            if (slot.unk04 - std::fabsf(diff) * 2.0f > a_req->width1C) {
                a_self->ClaimSlot_85b980(a_req, i);
                return true;
            }
        }
    }

    return false;
}
