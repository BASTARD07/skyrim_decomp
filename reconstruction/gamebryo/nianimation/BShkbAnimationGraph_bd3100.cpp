// Source exposure: mixed (community declarations; CrashLogger PDB names; a solved unit; sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing before the cited sibling body was read; the shape follows the solved unit BShkbAnimationGraph_bd6b60.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd3100 BShkbAnimationGraph::SetGraphVariableFloat
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_e_o2.cpp:682
// Adapted bodies: BShkbAnimationGraph::SetGraphVariableFloat follows the solved 0xbd6b60 (BShkbAnimationGraph_bd6b60.cpp); the sibling BShkbAnimationGraph::SetWordVariableImplHelper<float> does the same work.
#include "BShkbAnimationGraph_bd3100.h"

// Stores a float in the named graph variable; returns false when the variable is not found.
// CrashLogger gives this name to two addresses, 0xbd3100 here and 0xbd6b60; both have the same body.
bool BShkbAnimationGraph::SetGraphVariableFloat(const BSFixedString& a_variableName, float a_in)
{
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            hkbVariableValue value;
            value.f = a_in;
            variableSet->m_wordVariableValues._data[index] = value;
            found = true;
        }
    }
    return found;
}
