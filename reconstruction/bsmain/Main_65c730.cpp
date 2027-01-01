// Source exposure: mixed (Fallout 4 sibling; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405bb9c0.cpp:60
// Adapted bodies: none in this file; see the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x65c730 Main::Function65c730
#include "Main_65c730.h"

// Counts the listed actors that stand in an attached cell, and drops those from the list that have lost their model or their cell.
void Main::Function65c730()
{
    GuardGlobal_323042c = 0;
    for (BSTArray<NiPointer<Actor>>::iterator it = g_actors3230788.begin(); it != g_actors3230788.end();) {
        NiPointer<Actor> actor = *it;
        if (actor.get() && actor->Get3D2() && actor->parentCell) {
            if (actor->parentCell->IsAttached()) {
                ++GuardGlobal_323042c;
            }
            ++it;
        } else {
            it = g_actors3230788.Erase(it);
        }
    }
}
