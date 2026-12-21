// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5bada0 ActiveEffect::SetEffectiveness
// Adapted bodies: none
#include "ActiveEffect_5bada0.h"

#include <cmath>

// Scales the active effect's duration and/or magnitude by a_effectiveness according to spell and effect flags.
void ActiveEffect::SetEffectiveness(float a_effectiveness, bool a_checkEffect)
{
    if (!spell)
    {
        return;
    }

    const std::int32_t spellType = spell->GetSpellType();
    if (spellType == 1 || spellType == 4 || spellType == 8 || spellType == 10)
    {
        return;
    }
    if (spellType == 6 && !spell->GetCastingType())
    {
        return;
    }

    if (a_checkEffect && !effect->Function1489c0())
    {
        return;
    }

    const std::uint32_t baseFlags = effect->baseEffect->effectFlags;
    if ((baseFlags & 0x600) == 0x600)
    {
        return;
    }

    if (a_effectiveness == 1.0f || a_effectiveness < 0.0f)
    {
        return;
    }

    if (TestBit(baseFlags, 10) || (TestBit(flags, 12) && TestBit(baseFlags, 22)))
    {
        duration *= a_effectiveness;
        if (!TestBit(flags, 12) || !TestBit(effect->baseEffect->effectFlags, 21))
        {
            return;
        }
    }

    const float mag = magnitude;
    float sign = 1.0f;
    if (mag < 0.0f)
    {
        sign = -1.0f;
    }
    float scaled = fabsf(mag) * a_effectiveness;
    if (scaled < 1.0f)
    {
        scaled = 1.0f;
    }
    magnitude = scaled * sign;
}
