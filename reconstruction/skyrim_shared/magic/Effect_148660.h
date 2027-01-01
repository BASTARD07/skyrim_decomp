// Source exposure: mixed (pinned image, existing reconstruction headers and CrashLogger layouts).
// Code origin: revised the existing Effect_148660 draft using the merged TESCondition and TESForm declarations.
// Effect, EffectItem, EffectSetting, effectItem, baseEffect, cost, conditions: CRASHLOGGER_PDB(59818@2026.10.24)
// Function148660, a_owner, HasFlagBit, a_flags, a_bit, unk0C, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../generated/crashlogger_pdb/types/EffectItem.h"
#include "../conditions/TESCondition_4a6940.h"
#include "../forms/TESForm.h"

class EffectSetting;

class Effect
{
public:
    void Function148660(TESForm* a_owner);

    EffectItem effectItem;      // 00
    std::uint32_t unk0C;        // 0C
    EffectSetting* baseEffect;  // 10
    float cost;                 // 18
    std::uint32_t unk1C;        // 1C
    TESCondition conditions;    // 20
};
static_assert(offsetof(Effect, conditions) == 0x20, "Effect conditions offset");
static_assert(sizeof(Effect) == 0x28, "Effect size");
