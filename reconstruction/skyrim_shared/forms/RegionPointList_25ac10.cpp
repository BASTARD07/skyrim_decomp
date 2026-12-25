// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RegionPointList_25ac10::CanAddBetweenPoints.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x25ac10 RegionPointList_25ac10::CanAddBetweenPoints
// CI hash: 0x25ac10 ?CanAddBetweenPoints@RegionPointList_25ac10@@QEBA_NPEBURegionPoint_25ac10@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_o2.cpp:83
// Adapted bodies: RegionPointList_25ac10::CanAddBetweenPoints.
#include "RegionPointList_25ac10.h"

// Tells if a point lies on one of the lines between the points and is not one of them yet.
bool RegionPointList_25ac10::CanAddBetweenPoints(const RegionPoint_25ac10* a_point, float a_delta) const
{
    const RegionPointNode_25ac10* node = this;
    if (!a_point || !(a_delta >= 0.0f) || Find(a_point, a_delta)) {
        return false;
    }
    while (node && node->item) {
        const RegionPointNode_25ac10* following = node->next;
        if (following && following->item) {
            if (RegionPoint_25ac10::PointLiesOnLine(node->item, node->next->item, a_point, a_delta)) {
                return true;
            }
        } else {
            if (RegionPoint_25ac10::PointLiesOnLine(node->item, item, a_point, a_delta)) {
                return true;
            }
        }
        node = node->next;
    }
    return false;
}
