// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the array append comes with the included solved header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of the solved unit bscore/BSTArray_4e9760.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:79
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425140b0.cpp:202
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:559
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:243 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11eff00 BSNavmeshInfoMap::Function11eff00
// Adapted bodies: none here; BSTArray::Add comes, by way of the solved unit bscore/BSTArray_4e9760.h, from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission); Find in the header has the form of the sibling Find cited above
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
