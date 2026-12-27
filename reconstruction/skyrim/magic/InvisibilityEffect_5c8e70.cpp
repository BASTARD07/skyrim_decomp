// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through EffectAllocation.h, community declarations and sibling symbol-file names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5c8e70 InvisibilityEffect::Create
// CI hash: 0x5c8e70 ?Create@InvisibilityEffect@@SAPEAVActiveEffect@@PEAVMagicTarget@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: none
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#include "InvisibilityEffect_5c8e70.h"

#include "../../bscore/AutoMemContext.h"

// Memory context 0x5F is set while the effect is made.
ActiveEffect* InvisibilityEffect::Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect)
{
    AutoMemContext context(0x5F);
    return new InvisibilityEffect(a_target, a_spell, a_effect);
}
