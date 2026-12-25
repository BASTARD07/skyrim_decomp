// Source exposure: mixed (CrashLogger PDB names; a Fallout 3 sibling body; bsmain/TES_1a2520.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body cited below; offsets, flag bits and callees from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x312f10 TESWorldSpace_312f10::IsInRegionArea
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:37295
// Adapted bodies: TESWorldSpace_312f10::IsInRegionArea from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:37295, CC0-1.0.
#include "TESWorldSpace_312f10.h"

// Without flag bit 2 every position counts; otherwise reports whether the position lies inside an outline
// of an enabled region of this world space.
bool TESWorldSpace_312f10::IsInRegionArea(const RegionPoint_312f10* a_position) const
{
    if (!(flags & 4)) {
        return true;
    }
    RegionPoint_312f10 point(a_position->x, a_position->y);
    bool found = false;
    for (RegionListNode_312f10* node = reinterpret_cast<TESDataHandler_312f10*>(g_dataHandler219ded8)->regionList;
         node && node->item; node = node->Next()) {
        TESRegion_312f10* region = node->item;
        if (region->IsEnabled() && !region->IsDisabled() && region->worldSpace == this) {
            for (RegionPointListNode_312f10* list = region->pointLists; list; list = list->next) {
                if (!list->item) {
                    break;
                }
                if (list->item->Contains(&point)) {
                    found = true;
                }
            }
        }
    }
    return found;
}
