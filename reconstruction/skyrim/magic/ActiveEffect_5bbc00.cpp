// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/AutoMemContext.h, bscore/BSSimpleList_183cb0.h, bscore/MemoryManager.h, skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h, skyrim_shared/tempeffects/ActiveEffectReferenceEffectController_5dc8e0.h, skyrim_shared/saveload/FreeFunction_614100.h, labelled there; sibling source f4_decomp, cited for a resemblance only; also named in its labels: skyrim_shared/tempeffects/BSTempEffect.h, skyrim/magic/ActiveEffect_5bd8f0.h, skyrim_shared/magic/MagicTarget_5d2e80.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_6_f4_mbsuntypedpointerhandle.cpp:92 resembles ModelReferenceEffect::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0); ModelReferenceEffect::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_6_f4_mbsuntypedpointerhandle.cpp:92 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bbc00 ActiveEffect::LoadGame
// CI hash: 0x5bbc00 ?LoadGame@ActiveEffect@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Labels: in the header of this unit.
#include "ActiveEffect_5bbc00.h"

// 0x5bbc00
// Reads the state of an active effect from a saved game, with the effects that show it.
void ActiveEffect::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kLoadContext);
    LoadValue(a_buf, elapsedSeconds);
    LoadValue(a_buf, magnitude);
    LoadValue(a_buf, duration);
    LoadValue(a_buf, flags);
    caster = HandleOf(ReadFormAs<Actor>(a_buf));
    std::uint32_t targetID = 0;
    ReadSavedFormID637ab0(a_buf, targetID);
    target = MagicTarget::GetMagicTargetByNumericID(targetID);
    displacementSpell = ReadFormAs<MagicItem>(a_buf);
    source = ReadFormAs<TESBoundObject>(a_buf);
    const std::uint32_t count = LoadVariable637e10(a_buf);
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint8_t kind = 0;
        LoadValue(a_buf, kind);
        ReferenceEffect* effect = nullptr;
        switch (kind) {
        case kModelEffect:
            effect = new ModelReferenceEffect(&hitEffectController);
            break;
        case kShaderEffect:
            effect = new ShaderReferenceEffect(&hitEffectController);
            break;
        default:
            LogLoadGameError(kText_18f5c90, kind);
            break;
        }
        if (effect) {
            effect->LoadGame(a_buf);
            if (!hitEffects) {
                hitEffects = new BSSimpleList<ReferenceEffect*>(effect);
            } else {
                hitEffects->AddHead(effect);
            }
        }
    }
    LoadValue(a_buf, conditionStatus);
    LoadValue(a_buf, usUniqueID);
    hitEffectController.LoadGame(a_buf);
    LoadValue(a_buf, castingSource);
}
