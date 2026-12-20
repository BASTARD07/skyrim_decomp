// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d4400 EffectsCausingDamageFunctor::Visit
// Adapted bodies: none.
#include "EffectsCausingDamageFunctor_5d4400.h"

VisitResult EffectsCausingDamageFunctor::Visit(DamageCheckEffect* a_effect)
{
    found = a_effect && a_effect->Slot06();
    return found ? VisitResult::kStop : VisitResult::kContinue;
}
