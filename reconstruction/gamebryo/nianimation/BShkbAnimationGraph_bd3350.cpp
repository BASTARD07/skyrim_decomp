// Source exposure: mixed (community declarations; CrashLogger PDB names; a solved unit; sibling sources; the pinned image listing).
// Code origin: written from the pinned image listing before the cited sibling body was read; the shape follows the solved unit BShkbAnimationGraph_bd5830.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd3350 BShkbAnimationGraph::GetGraphVariableBool
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_b_o2.cpp:574
// Adapted bodies: BShkbAnimationGraph::GetGraphVariableBool follows the solved 0xbd5830 (BShkbAnimationGraph_bd5830.cpp); the sibling BShkbAnimationGraph::GetWordVariableImplHelper<bool> does the same work.
#include "BShkbAnimationGraph_bd3350.h"

// Reads the named graph variable into a_out as a bool (any non-zero word is true); returns false when it is not found.
// CrashLogger gives this name to two addresses, 0xbd3350 here and 0xbd5830; both have the same body.
bool BShkbAnimationGraph::GetGraphVariableBool(const BSFixedString& a_variableName, bool& a_out) const
{
    bool found = false;
    hkbVariableValueSet* variableSet = BShkbUtils::GetCurrentVariableSetFromGraph(behaviorGraph);
    if (variableSet) {
        const std::int32_t index = projectDBData->variableIndices.Find(a_variableName);
        if (index >= 0 && index < variableSet->m_wordVariableValues._size) {
            a_out = variableSet->m_wordVariableValues._data[index].i != 0;
            found = true;
        }
    }
    return found;
}
