// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the unit of the same name in pull request 4233 by CameronGBell (commit 5150c5534d, withdrawn there before the merge), and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x838670 Function838670
// CI hash: 0x838670 ?Function838670@@YAMPEAUObj838670@@PEAUEffect@@PEAUCost838670@@M@Z
// Adapted bodies: Function838670, from the unit of the same name in pull request 4233 by CameronGBell
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_838670.h"

// For a hostile effect with a resist value, the scale is multiplied by the actor's resistance check. A positive result
// then becomes zero when there is no actor, when its actor value is not above the minimum, or when the check made
// for magicka or stamina fails.
float Function838670(Obj838670* a_source, Effect* a_effect, Cost838670* a_cost, float a_scale)
{
    float result = a_scale;
    if (IsHostile1489c0(a_effect) && a_source->actor && a_effect->baseEffect->resistVariable != -1) {
        result *= a_source->actor->CheckResistance(a_source->item, a_effect, nullptr);
    }
    if (result > 0.0f) {
        if (!a_source->actor || !(a_source->actor->Function679a00(a_cost->actorValue) > g_minimumValue1b5bdf8)) {
            result = 0.0f;
        } else {
            switch (a_cost->actorValue) {
            case kStaminaValue838670:
                if (!static_cast<Character*>(a_source->actor)->IsWieldingMeleeOrUnarmed()) {
                    result = 0.0f;
                }
                break;
            case kMagickaValue838670:
                // QueryActor is QueryProcess.h's own partial view of the same actor object, which is handed over as it is.
                if (!P2071::QueryProcessFlag1(reinterpret_cast<P2071::QueryActor*>(a_source->actor))) {
                    result = 0.0f;
                }
                break;
            }
        }
    }
    return result;
}
