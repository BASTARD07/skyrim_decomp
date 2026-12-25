// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:1279
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:720
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411dba90.cpp:28 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:1616 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ecf80 CombatPathUtilities::CreatePath
// path, ref: GUESS(low)
// Adapted bodies: CombatPathUtilities::CreatePath and the CombatPathT constructor, from the cited sibling bodies (CC0-1.0); CombatObject::operator new from the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
#include "CombatPathUtilities_8ecf80.h"

// Makes a path to the best of several references and starts it. A single reference gets the simpler path to one target.
CombatPath* CombatPathUtilities::CreatePath(Actor* apActor, const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray, std::uint32_t aParameters)
{
    CombatPath* path;
    if (arReferenceArray.size == 1) {
        RefrPointer ref(ElementAt(arReferenceArray, 0).first);
        path = CreatePathToRef(apActor, ref.get(), ElementAt(arReferenceArray, 0).second, aParameters);
    } else {
        path = new CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationRefs>(apActor, CombatPathDestinationRefs(arReferenceArray));
        path->Function8da190();
        path->sub_14082CCB0(aParameters);
    }
    return path;
}
