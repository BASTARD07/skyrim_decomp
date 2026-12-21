// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActiveEffect::sub_14054BDC0, ActiveEffect::ForEachHitEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect, HitEffectVisitorBase5c9cb0, HitEffectVisitor5c9cb0, matchArg, result, active: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HitEffectVisitorBase5c9cb0 {
    virtual ~HitEffectVisitorBase5c9cb0() {}
};

struct HitEffectVisitor5c9cb0 : HitEffectVisitorBase5c9cb0 {
    const void* matchArg;  // 08
    void*       result;    // 10
    bool        active;    // 18

    HitEffectVisitor5c9cb0(const void* a_matchArg)
        : matchArg(a_matchArg)
        , result(nullptr)
        , active(true)
    {
    }
};
static_assert(offsetof(HitEffectVisitor5c9cb0, matchArg) == 0x8, "HitEffectVisitor5c9cb0::matchArg");
static_assert(offsetof(HitEffectVisitor5c9cb0, result) == 0x10, "HitEffectVisitor5c9cb0::result");
static_assert(offsetof(HitEffectVisitor5c9cb0, active) == 0x18, "HitEffectVisitor5c9cb0::active");

class ActiveEffect
{
public:
    void ForEachHitEffect(HitEffectVisitor5c9cb0* a_visitor);  // callee at 0x5bca00, declared only
    void* sub_14054BDC0(const void* a_matchArg);               // compared: 0x5c9cb0
};
