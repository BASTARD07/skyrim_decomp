// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24fc50 TESRegion::~TESRegion
// CI hash: 0x24fc50 ??_GTESRegion@@UEAAPEAXI@Z
// Adapted bodies: ~TESRegion from fnv_decomp; the list members it uses from f3_decomp (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregion.cpp:219
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_a_o2.cpp:872 (TESRegion::~TESRegion, an unnamed function there; read after drafting, nothing was taken from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:32965 (RemoveHead)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (RemoveAll)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_b_o2.cpp:54 (ClearData, the same loop)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161 (RemoveHead with a deallocation function)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:114 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:151 (RemoveHead without parameters, the same steps)
// pointList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "TESRegion_24fc50.h"

// Frees the data list and every outline of the region.
TESRegion::~TESRegion()
{
    delete dataList;
    if (pointLists) {
        while (TESRegionPointList* pointList = pointLists->GetItem()) {
            pointLists->RemoveHead(nullptr, nullptr);
            delete pointList;
        }
        delete pointLists;
    }
}
