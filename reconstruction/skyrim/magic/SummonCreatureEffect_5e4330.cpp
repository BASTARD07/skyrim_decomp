// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the included skyrim/magic/ActiveEffect_5bbc00.h, bscore/MemoryManager.h, skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h, labelled there; sibling source f4_decomp, cited for a resemblance only; also named in its labels: skyrim/magic/SummonCreatureEffect_5e3a50.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e4330 SummonCreatureEffect::LoadGame
// CI hash: 0x5e4330 ?LoadGame@SummonCreatureEffect@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Labels: in the header of this unit.
#include "SummonCreatureEffect_5e4330.h"

// 0x5e4330
// Reads the state of the summon from a saved game, after the part that every active effect has.
void SummonCreatureEffect::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kLoadContext);
    ActiveEffect::LoadGame(a_buf);
    LoadValue(a_buf, unkB8);
    LoadValue(a_buf, unkB9);
    LoadValue(a_buf, unkBA);
    a_buf->LoadDataEndian(location, sizeof(location), sizeof(float));
    a_buf->LoadDataEndian(rotation, sizeof(rotation), sizeof(float));
    commandedActor = HandleOf(ReadFormAs<Actor>(a_buf));
    bool hasEffect = false;
    LoadValue(a_buf, hasEffect);
    if (hasEffect) {
        SummonPlacementEffect* effect = new SummonPlacementEffect();
        effect->LoadGame(a_buf);
        effect->controller = &hitEffectController;
        AssignCounted(summonPlacementEffect, effect);
    }
}
