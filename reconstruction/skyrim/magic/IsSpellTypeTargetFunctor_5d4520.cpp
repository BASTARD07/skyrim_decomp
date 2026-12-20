// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d4520 IsSpellTypeTargetFunctor::Visit
// Adapted bodies: none.
#include "IsSpellTypeTargetFunctor_5d4520.h"

VisitResult IsSpellTypeTargetFunctor::Visit(SpellTypeEffect* a_effect)
{
    found = a_effect && a_effect->spell && a_effect->spell->Slot53() == spellType &&
            !TestBit(a_effect->flags, 18);
    return found ? VisitResult::kStop : VisitResult::kContinue;
}
