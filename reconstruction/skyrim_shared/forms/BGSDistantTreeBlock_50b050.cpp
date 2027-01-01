// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger type layouts; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_f_f4.cpp:191
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x50b050 BGSDistantTreeBlock::ClearTrees
// Adapted bodies: BGSDistantTreeBlock::ClearTrees and BSTHashMap::Clear, from BGSDistantTreeBlock::ClearTrees and BSTHashMap::Clear there (CC0-1.0)
#include "BGSDistantTreeBlock_50b050.h"

// Takes the distant trees of the block out of the scene and forgets them.
void BGSDistantTreeBlock::ClearTrees()
{
    AutoMemContext context(kMemoryContext);
    for (std::uint32_t i = 0; i < treeGroups.QSize(); ++i) {
        if (treeGroups[i]->geometry) {
            treeGroups[i]->geometry->RemoveGroup(0);
        }
        treeGroups[i]->instances.Clear(true);
        if (g_treeLODNode3203520 && treeGroups[i]->geometry) {
            g_treeLODNode3203520->DetachChild2(treeGroups[i]->geometry.get());
            treeGroups[i]->geometry = nullptr;
        }
        delete treeGroups[i];
    }
    treeGroups.Clear(true);
    instanceMap.Clear();
}
