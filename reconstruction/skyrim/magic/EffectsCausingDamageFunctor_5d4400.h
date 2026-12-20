// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EffectsCausingDamageFunctor, EffectsCausingDamageFunctor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// DamageCheckEffect, VisitResult, found, a_effect: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class DamageCheckEffect
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool Slot06();  // 30
};

enum class VisitResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

class EffectsCausingDamageFunctor
{
public:
    virtual VisitResult Visit(DamageCheckEffect* a_effect);

    bool found;  // 08
};
static_assert(offsetof(EffectsCausingDamageFunctor, found) == 0x08, "found offset");
