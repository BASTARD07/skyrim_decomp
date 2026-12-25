// Source exposure: mixed (the pinned image listing; locations in the FNV sibling and the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc03a10 QuickSortRange
// CI hash: 0xc03a10 ??$QuickSortRange@USortItemc03a10@@@@YAXPEAUSortItemc03a10@@HHP6A_NAEBU0@1@Z@Z
// Adapted bodies: none
#include "SortItemc03a10.h"

template void QuickSortRange<SortItemc03a10>(
    SortItemc03a10* a_items, int a_first, int a_last, bool (*a_isBefore)(const SortItemc03a10&, const SortItemc03a10&));
