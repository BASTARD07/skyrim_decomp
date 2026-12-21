// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueModifierEffect5d8c60, Holder5d8c60, NightEyeEffect: GUESS(low) STANDIN
// NightEyeEffect::Func20_140559B20: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class Holder5d8c60
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void* GetTarget();  // slot 2 (+0x10)
};

class ValueModifierEffect5d8c60
{
public:
    void Start();

    std::uint8_t unk00[0x50];  // +0x00
    Holder5d8c60* holder;      // +0x50
    std::uint8_t unk58[0x20];  // +0x58
    float field78;             // +0x78
};
static_assert(offsetof(ValueModifierEffect5d8c60, holder) == 0x50, "ValueModifierEffect5d8c60::holder offset mismatch");
static_assert(offsetof(ValueModifierEffect5d8c60, field78) == 0x78, "ValueModifierEffect5d8c60::field78 offset mismatch");

class NightEyeEffect : public ValueModifierEffect5d8c60
{
public:
    void* Func20_140559B20();  // compared: 0x5d8c60
};
