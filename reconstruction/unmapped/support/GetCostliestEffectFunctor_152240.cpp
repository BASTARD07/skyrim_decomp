// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152240 GetCostliestEffectFunctor::Visit
// Adapted bodies: none
#include "GetCostliestEffectFunctor_152240.h"

// Evaluates an active effect against cost, flag, duration, and actor-value filters and updates the best match.
std::uint32_t GetCostliestEffectFunctor::Visit(ActiveEffect* a_effect)
{
    const bool checkDuration = requirePositiveDuration;
    const std::int32_t targetAV = targetActorValue;
    const std::int32_t cost = static_cast<std::int32_t>(a_effect->GetCost(false));
    if ((a_effect->baseEffect->flags6B & 1u) == 0 && cost > bestCost)
    {
        if (!checkDuration || a_effect->GetDuration() > 0)
        {
            if (targetAV == 5 || a_effect->GetActorValue() == targetAV)
            {
                bestEffect = a_effect;
                bestCost = cost;
            }
        }
    }
    return 1;
}
