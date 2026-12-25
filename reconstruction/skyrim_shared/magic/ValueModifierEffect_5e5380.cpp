// Source exposure: mixed (the pinned image listing; run-time type information of the image; declarations of bscore/AutoMemContext.h, labelled there; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e5380 Function5e5380
// CI hash: 0x5e5380 ?Function5e5380@@YAPEAVValueModifierEffect@@PEAVMagicCaster@@PEAVMagicItem@@PEAVEffect@@@Z
// Labels: ValueModifierEffect_5e5380.h.
// Adapted bodies: none.
#include "ValueModifierEffect_5e5380.h"

// Makes the active effect that belongs to the archetype of the effect's setting; none for the other archetypes.
ValueModifierEffect* Function5e5380(MagicCaster* a_caster, MagicItem* a_item, Effect* a_effect)
{
    AutoMemContext context(0x5F);
    ValueModifierEffect* result = nullptr;
    if (a_effect) {
        switch (a_effect->setting->archetype) {
        case EffectSetting::Archetype::kDemoralize:
            result = new DemoralizeEffect(a_caster, a_item, a_effect);
            break;
        case EffectSetting::Archetype::kTurnUndead:
            result = new TurnUndeadEffect(a_caster, a_item, a_effect);
            break;
        case EffectSetting::Archetype::kRally:
            result = new RallyEffect(a_caster, a_item, a_effect);
            break;
        case EffectSetting::Archetype::kCalm:
            result = new CalmEffect(a_caster, a_item, a_effect);
            break;
        case EffectSetting::Archetype::kFrenzy:
            result = new FrenzyEffect(a_caster, a_item, a_effect);
            break;
        case EffectSetting::Archetype::kBanish:
            result = new BanishEffect(a_caster, a_item, a_effect);
            break;
        }
    }
    return result;
}
