// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/BSSimpleList.h: community headers, FO4 PDB names and the sibling projects that header names).
// Code origin: original reconstruction from the pinned image listing; the list is main's BSSimpleList from bscore/BSSimpleList.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24f070 TESRegion_24f070::~TESRegion_24f070
// CI hash: 0x24f070 ??1TESRegion_24f070@@UEAA@XZ
// Adapted bodies: none in this unit; the list is emptied and destroyed by the members of the included bscore/BSSimpleList.h.
#include "FreeFunction_24f070.h"

// Destroys dataList20, empties and deletes pointLists28, and destroys the TESForm_24f070 base.
TESRegion_24f070::~TESRegion_24f070()
{
    delete dataList20;
    if (pointLists28) {
        DeletePointList_24f070(pointLists28);
        delete pointLists28;
    }
}
