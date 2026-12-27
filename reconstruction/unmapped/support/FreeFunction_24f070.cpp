// Source exposure: mixed (the pinned image listing and its type information; through bscore/BSSimpleList.h: community headers, FO4 PDB names and the sibling projects that header names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24f070 TESRegion_24f070::~TESRegion_24f070
// CI hash: 0x24f070 ??1TESRegion_24f070@@UEAA@XZ
// Adapted bodies: BSSimpleList::RemoveHead, RemoveAll and ~BSSimpleList from bscore/BSSimpleList.h, inlined.
#include "FreeFunction_24f070.h"

// Destroys dataList20, drains and deletes pointLists28, and destroys the TESForm_24f070 base.
TESRegion_24f070::~TESRegion_24f070()
{
    delete dataList20;
    if (pointLists28) {
        while (pointLists28->m_item) {
            PointList_24f070* const item = pointLists28->m_item;
            pointLists28->RemoveHead();
            delete item;
        }
        delete pointLists28;
    }
}
