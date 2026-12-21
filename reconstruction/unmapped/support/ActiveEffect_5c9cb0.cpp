// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5c9cb0 ActiveEffect::sub_14054BDC0
// Adapted bodies: none
#include "ActiveEffect_5c9cb0.h"

void* ActiveEffect::sub_14054BDC0(const void* a_matchArg)
{
    void* result = nullptr;
    HitEffectVisitor5c9cb0 visitor(a_matchArg);
    ForEachHitEffect(&visitor);
    if (visitor.active) {
        result = visitor.result;
    }
    return result;
}
