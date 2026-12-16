// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d5610 BGSLocation::sub_140375AF0
// CI hash: 0x3d5610 ?sub_140375AF0@BGSLocation@@SA_NPEAV1@_N1@Z
// Adapted bodies: none
#include "BGSLocation_3d5610.h"

// Returns false when the form ID is excluded or the day check succeeds, unless that check is skipped; true otherwise.
bool BGSLocation::sub_140375AF0(BGSLocation* a_location, bool a_skipExcludeCheck, bool a_skipDayCheck)
{
    if (a_location != nullptr) {
        if (!a_skipExcludeCheck && IsFormIDExcluded(a_location->formID)) {
            return false;
        }
        if (!a_skipDayCheck && a_location->Function29a9c0(gCalendar->Function646040(), false)) {
            return false;
        }
    }
    return true;
}
