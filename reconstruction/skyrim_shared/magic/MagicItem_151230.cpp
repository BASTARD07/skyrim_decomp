// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x151230 MagicItem::Function151230
// CI hash: 0x151230 ?Function151230@MagicItem@@QEAAXPEAVEffect@@@Z
// 0x151370 MagicItem::Function151370
// CI hash: 0x151370 ?Function151370@MagicItem@@QEAA_NPEAVEffect@@@Z
// 0x1501f0 MagicItem::Function1501f0
// CI hash: 0x1501f0 ?Function1501f0@MagicItem@@QEAA_NXZ
// Adapted bodies: none
#include "MagicItem_151230.h"

// Removes one effect, keeping the hostile count and the cached setting up to date.
void MagicItem::Function151230(Effect* a_effect)
{
    FindEqualsFunctor functor(a_effect);
    ForEachEffect(functor);
    if (effects.RemoveOne(functor.position.index)) {
        if (a_effect->Function1489c0()) {
            --hostileCount;
        }
    }
    avEffectSetting = nullptr;
}

// Returns whether the item holds this effect, ignoring effects with the excluding flag.
bool MagicItem::Function151370(Effect* a_effect)
{
    if (a_effect->baseEffect->flagsHigh & kEffectFlagBit24) {
        return false;
    }
    FindEqualsFunctor functor(a_effect);
    ForEachEffect(functor);
    return functor.Found();
}

// Returns whether the item is a spell whose effects all use the excluded delivery.
bool MagicItem::Function1501f0()
{
    if (GetSpellType() == kSpellTypeSpell) {
        FindNonExcludedDeliveryFunctor functor(kDeliveryTouch);
        ForEachEffect(functor);
        return !functor.Found();
    }
    return false;
}
