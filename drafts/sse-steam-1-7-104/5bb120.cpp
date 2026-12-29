// Near miss: 96.14% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x5bb120 ActiveEffect::ResetElapsedTime
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "include/5bb120/ActiveEffect_5bb120.h"

#include <cmath>

namespace
{
    // A flag-word bit test by bit index, taking the word by value.
    inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }
}

void ActiveEffect::ResetElapsedTime()
{
    const bool wasDual = TestBit(flags, 12);
    elapsedSeconds = 0.0f;

    const EffectSetting* baseEffect = effect->baseEffect;
    if (!baseEffect || TestBit(baseEffect->data.flags, 1)) {
        return;
    }

    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> casterActor((ActorHandle(caster)));
    if (!casterActor) {
        return;
    }

    const bool dual = casterActor->GetIsDualCasting();
    if (dual) {
        flags |= kDual;
    } else {
        flags &= ~kDual;
    }
    if (dual == wasDual) {
        return;
    }

    // Leaving a dual cast undoes the power it gave.
    float power = casterActor->GetDualCastPower(spell->CalculateCost(casterActor.get()));
    if (wasDual) {
        power = 1.0f / power;
    }

    if (!spell) {
        return;
    }
    const MagicSystem::SpellType type = spell->GetSpellType();
    if (type == MagicSystem::SpellType::kDisease || type == MagicSystem::SpellType::kAbility ||
        type == MagicSystem::SpellType::kWortCraft || type == MagicSystem::SpellType::kAddiction) {
        return;
    }
    if (type == MagicSystem::SpellType::kEnchantment &&
        spell->GetCastingType() == MagicSystem::CastingType::kConstantEffect) {
        return;
    }

    const std::uint32_t effectFlags = effect->baseEffect->data.flags;
    if ((effectFlags & EffectSettingData::kNoDuration) && (effectFlags & EffectSettingData::kNoMagnitude)) {
        return;
    }
    if (power == 1.0f || power < 0.0f) {
        return;
    }

    if (TestBit(effectFlags, 10) || (TestBit(flags, 12) && TestBit(effectFlags, 22))) {
        duration *= power;
        if (!TestBit(flags, 12) || !TestBit(effect->baseEffect->data.flags, 21)) {
            return;
        }
    }
    const float current = magnitude;
    float sign = 1.0f;
    if (current < 0.0f) {
        sign = -1.0f;
    }
    const float scaled = std::abs(current) * power;
    magnitude = (scaled > 1.0f ? scaled : 1.0f) * sign;
}
