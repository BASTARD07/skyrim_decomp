// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; through the merged units, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing, except the inline array and table bodies, which follow merged units as named in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcfa30 BShkbAnimationGraph::GetVariableNamesbcfa30
// Adapted bodies: BSTScatterTable::begin, BSTScatterTable::end, BSScrapArray::Clear, BSScrapArray::SetAllocSize and BSScrapArray::Add (inline, in the header) from the merged units named there
#include "BShkbAnimationGraph_bcfa30.h"

// Replaces a list of names by the names of all variables of the project.
void BShkbAnimationGraph::GetVariableNamesbcfa30(BSScrapArray<BSFixedString>& a_names) const
{
    a_names.Clear();
    a_names.SetAllocSize(projectDBData->variableIndices.Count());
    for (const auto& entry : projectDBData->variableIndices) {
        a_names.Add(entry.key);
    }
}
