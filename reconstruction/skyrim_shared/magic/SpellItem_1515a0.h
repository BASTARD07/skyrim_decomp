// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellItem, SpellItem::Function1515a0: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSettingData::flagsLow, EffectSettingData::flagsHigh: GUESS(low); the flags word is split into bytes so the bit test reads one byte
// SpellItem::effects, Effect, Effect::baseEffect, Effect::GetArea, EffectSetting, EffectSetting::data, EffectSettingData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetArea call target read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

struct EffectSettingData
{
    std::uint8_t flagsLow[3];
    std::uint8_t flagsHigh;
};

struct EffectSetting
{
    std::uint8_t unk00[0x68];
    EffectSettingData data;
};

struct Effect
{
    std::uint8_t unk00[0x10];
    EffectSetting* baseEffect;

    std::int32_t GetArea();
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect baseEffect offset");

struct EffectArray
{
    Effect** data;
    std::uint32_t capacity;
    std::uint32_t pad0c;
    std::uint32_t size;
};
static_assert(sizeof(EffectArray) == 0x18, "effects array size");
static_assert(offsetof(EffectArray, size) == 0x10, "effects array size offset");

class SpellItem
{
public:
    bool Function1515a0();

private:
    std::uint8_t unk00[0x58];
    EffectArray effects;
};
