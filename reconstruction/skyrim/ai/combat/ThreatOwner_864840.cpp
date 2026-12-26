// Source exposure: mixed (CrashLogger PDB names; community declarations and the public New Vegas, Fallout 3 and Fallout 4 sibling decompilations through the included bscore/BSScrapArray.h, gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x864840 ThreatOwner_864840::GetAverageThreatLevel
// Adapted bodies: none.
#include "ThreatOwner_864840.h"

// Collects the threats in view of the actor into a_threats and returns their summed level divided by one of the
// actor's values; zero when no threat is known.
float ThreatOwner_864840::GetAverageThreatLevel(Actor_864840* a_actor, float a_radius, ThreatArray_864840& a_threats)
{
    a_threats.clear(false);
    float total = 0.0f;
    if (threatMap.size() != 0) {
        NiPoint3 point(0.0f, 0.0f, 0.0f);
        Function869020(a_actor, a_radius, &point);
        const NiPoint3 direction = point - a_actor->position;
        ThreatQuery_864840 query;
        a_actor->Function566ce0(direction, query);
        ThreatVisitor_864840 visitor(a_actor, &query, a_radius, &a_threats);
        threatMap.RegisterThreatsInView(visitor);
        for (std::uint32_t i = 0; i < a_threats.size(); ++i) {
            total += a_threats[i]->unk34;
        }
        return total / a_actor->values.Slot01(0x18);
    }
    return 0.0f;
}
