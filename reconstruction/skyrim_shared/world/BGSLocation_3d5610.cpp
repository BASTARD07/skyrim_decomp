// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d5610 BGSLocation::sub_140375AF0
// CI hash: 0x3d5610 ?sub_140375AF0@BGSLocation@@QEAA_N_N0@Z
// Adapted bodies: none
#include "BGSLocation_3d5610.h"

// Returns false when the form ID is excluded or the day check succeeds, unless that check is skipped; true otherwise.
bool BGSLocation::sub_140375AF0(bool a_skipExcludeCheck, bool a_skipDayCheck)
{
    if (this != nullptr) {
        if (!a_skipExcludeCheck && IsFormIDExcluded(formID)) {
            return false;
        }
        if (!a_skipDayCheck && Function29a9c0(gCalendar->Function646040(), false)) {
            return false;
        }
    }
    return true;
}
