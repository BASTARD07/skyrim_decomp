// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the array append comes with the included solved header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of the solved unit bscore/BSTArray_4e9760.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:79 (the same function, without a name there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425140b0.cpp:202 (TraverseConnectedNavmeshInfos and the visitor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:559 (Find as a member of the array, and the visitor's members)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:159 (Find as a free function)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:243 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11eff00 BSNavmeshInfoMap::Function11eff00
// Adapted bodies: none here; BSTArray::Add comes, by way of the solved unit bscore/BSTArray_4e9760.h, from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); the loop of Find in the header was written from the pinned image listing, that it is a free function follows f4blk_140750000_9_f4.cpp:159
#include "BSNavmeshInfoMap_11eff00.h"

// Puts the starting info in the list unless it is there already, then walks its connections with a visitor that adds the infos within the radius.
void BSNavmeshInfoMap::Function11eff00(const BSNavmeshInfo* a_startInfo, const NiPoint3& a_center, float a_radius, NavmeshInfoList& a_results)
{
    if (Find(a_results, a_startInfo) == kNotFound) {
        a_results.Add(a_startInfo);
    }
    FindPreferredConnectedNavmeshInfosWithinRadiusVisitor visitor(a_results, a_center, a_radius);
    TraverseConnectedNavmeshInfos(*a_startInfo, visitor);
}
