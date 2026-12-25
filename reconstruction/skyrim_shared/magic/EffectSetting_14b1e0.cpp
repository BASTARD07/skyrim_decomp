// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted: SetCounterEffects from the merged unit bsscript/EffectSetting_14acf0 and the pinned image listing before the cited f4_decomp body, which has the same logic, was read; its name is from there; the list helpers come from fnv_decomp
// Adapted bodies: BSSimpleList::RemoveAll, its destructor and BSSimpleList::AddHead from the cited fnv_decomp file (lines 62, 75, 81) as in the merged unit; EffectSetting::SetCounterEffects from the end of EffectSetting::Copy in the merged unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_f_o2.cpp:391
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x14b1e0 EffectSetting::SetCounterEffects
#include "EffectSetting_14b1e0.h"

// Replaces the effects this one counters with the ones of the given list and counts them.
void EffectSetting::SetCounterEffects(const BSSimpleList<EffectSetting*>* a_effects)
{
    counterEffects.RemoveAll(nullptr, nullptr);
    data.numCounterEffects = 0;
    for (; a_effects && a_effects->item; a_effects = a_effects->next) {
        counterEffects.AddHead(a_effects->item);
        ++data.numCounterEffects;
    }
}
