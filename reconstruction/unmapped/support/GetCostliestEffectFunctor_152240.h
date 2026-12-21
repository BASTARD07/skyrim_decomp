// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// GetCostliestEffectFunctor, GetCostliestEffectFunctor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting, ActiveEffect, GetCost, GetDuration, GetActorValue, flags6B, actorValue, baseEffect, bestEffect, bestCost, targetActorValue, requirePositiveDuration, unk00, unk6C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSetting
{
    std::uint8_t unk00[0x6B];  // 00
    std::uint8_t flags6B;      // 6B
    std::uint8_t unk6C[0x70];  // 6C
    std::int32_t actorValue;   // DC
};
static_assert(offsetof(EffectSetting, flags6B) == 0x6B, "EffectSetting::flags6B offset");
static_assert(offsetof(EffectSetting, actorValue) == 0xDC, "EffectSetting::actorValue offset");

struct ActiveEffect
{
    float        GetCost(bool a_arg);  // external: 0x148a60
    std::int32_t GetDuration();        // external: 0x148900

    std::int32_t GetActorValue() const
    {
        return baseEffect != nullptr ? baseEffect->actorValue : 5;
    }

    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* baseEffect;   // 10
};
static_assert(offsetof(ActiveEffect, baseEffect) == 0x10, "ActiveEffect::baseEffect offset");

// Visitor tracking the highest-cost qualifying active effect matching optional duration and actor-value filters.
class GetCostliestEffectFunctor
{
public:
    std::uint32_t Visit(ActiveEffect* a_effect);  // compared: 0x152240

    std::uint8_t  unk00[0x10];              // 00
    ActiveEffect* bestEffect;               // 10
    std::int32_t  bestCost;                 // 18
    std::int32_t  targetActorValue;         // 1C
    bool          requirePositiveDuration;  // 20
};
static_assert(offsetof(GetCostliestEffectFunctor, bestEffect) == 0x10, "GetCostliestEffectFunctor::bestEffect offset");
static_assert(offsetof(GetCostliestEffectFunctor, bestCost) == 0x18, "GetCostliestEffectFunctor::bestCost offset");
static_assert(offsetof(GetCostliestEffectFunctor, targetActorValue) == 0x1C, "GetCostliestEffectFunctor::targetActorValue offset");
static_assert(offsetof(GetCostliestEffectFunctor, requirePositiveDuration) == 0x20, "GetCostliestEffectFunctor::requirePositiveDuration offset");
