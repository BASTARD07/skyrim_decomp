// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfcdf10 BSMultiBoundRoom::Functionfcdf10
// CI hash: 0xfcdf10 ?Functionfcdf10@BSMultiBoundRoom@@QEAAXPEAUBSMultiBound@@@Z
// Adapted bodies: none
#include "BSMultiBoundRoom_fcdf10.h"

// Appends the bound to the end of the joined-bound list unless it is null.
void BSMultiBoundRoom::Functionfcdf10(BSMultiBound* a_bound)
{
    if (a_bound) {
        JoinedMultiBound* node = new JoinedMultiBound;
        node->bound = a_bound;
        node->next = nullptr;
        node->previous = joinedTail;
        if (joinedTail) {
            joinedTail->next = node;
        } else {
            joinedHead = node;
        }
        ++joinedCount;
        joinedTail = node;
    }
}
