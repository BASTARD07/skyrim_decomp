// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x5ba7b0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindMaxMagnitudeVisitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindMaxMagnitudeVisitor::Visit: CRASHLOGGER_PDB(59818@2026.10.24); FindMaxMagnitudeVisitor::Visit_14053D910
// EffectSetting, ActiveEffect, excludedEffect, maxMagnitude: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSetting
{
    std::uint8_t unknown00[0xC0];  // 00
    std::uint32_t archetype;       // C0
};
static_assert(offsetof(EffectSetting, archetype) == 0xC0, "archetype offset");

class ActiveEffect
{
public:
    const EffectSetting* GetBaseObject() const;  // external

    std::uint8_t unknown00[0x90];  // 00
    std::uint32_t value90;         // 90
    std::uint8_t unknown94[0x8];   // 94
    float magnitude;               // 9C
};
static_assert(offsetof(ActiveEffect, value90) == 0x90, "value90 offset");
static_assert(offsetof(ActiveEffect, magnitude) == 0x9C, "magnitude offset");

class FindMaxMagnitudeVisitor
{
public:
    virtual ~FindMaxMagnitudeVisitor();  // 00
    virtual std::uint32_t Visit(const ActiveEffect* a_effect);  // compared: 0x5ba7b0

    const ActiveEffect* excludedEffect;  // 08
    float maxMagnitude;                  // 10
    std::uint32_t pad14;                 // 14
};
static_assert(offsetof(FindMaxMagnitudeVisitor, excludedEffect) == 0x08, "excludedEffect offset");
static_assert(offsetof(FindMaxMagnitudeVisitor, maxMagnitude) == 0x10, "maxMagnitude offset");
static_assert(sizeof(FindMaxMagnitudeVisitor) == 0x18, "FindMaxMagnitudeVisitor size");
