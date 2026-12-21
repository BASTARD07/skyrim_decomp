// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfce0c0 BSMultiBoundRoom::QPointWithin_140D33E40
// Adapted bodies: none
#include "BSMultiBoundRoom_fce0c0.h"

bool BSMultiBoundRoom::QPointWithin_140D33E40(const NiPoint3fce0c0& a_point) const
{
    bool result = bound->CheckPoint(a_point);
    if (!result && nestedCount != 0) {
        RoomListNodefce0c0* node = nestedHead;
        do {
            if (!node) {
                break;
            }
            RoomBoundHostfce0c0* const& item = node->item;
            node = node->next;
            result = item->CheckPoint(a_point);
        } while (!result);
    }
    return result;
}
