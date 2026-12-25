// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_2_f4.cpp:722
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1942d0 QueuedReference::PopulateProjectToLoadArray
// Adapted bodies: QueuedReference::PopulateProjectToLoadArray from the cited sibling
#include "QueuedReference_1942d0.h"

// Fills in the animation projects of a reference that has no graphs yet; tells whether there are any.
bool QueuedReference::PopulateProjectToLoadArray(const TESObjectREFR& arRefr, const NiAVObject* ap3D)
{
    if (!arRefr.HasAnimationGraphManager() && ProjectToLoadA[0].GetLength() != 0) {
        return true;
    }

    BSScrapArray<BSStaticStringT<260>> projects(kProjectCount);
    const bool                         result = arRefr.PopulateGraphProjectsToLoad(ap3D, projects);
    const std::uint32_t                count = projects._size < kProjectCount ? projects._size : kProjectCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        ProjectToLoadA[i].Set(projects[i].c_str(), 0);
    }
    return result;
}
