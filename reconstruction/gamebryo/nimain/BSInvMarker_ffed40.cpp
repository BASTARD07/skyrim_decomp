// Source exposure: mixed (community declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// Functionffed40: GUESS(low)
// Values, copied, Values::zoom, Values::x, Values::y, Values::z: GUESS(low); float aggregate carries the copied fields
// 0xffed40 BSInvMarker::Functionffed40
#include "BSInvMarker_ffed40.h"

void BSInvMarker::Functionffed40(BSInvMarker* a_destination, NiCloningProcess& a_process)
{
    NiExtraData::CopyMembers(a_destination, a_process);

    struct Values
    {
        float          zoom;
        unsigned short x;
        unsigned short y;
        unsigned short z;
    };
    const Values copied{zoom, rotationX, rotationY, rotationZ};

    a_destination->zoom = copied.zoom;
    a_destination->rotationX = copied.x;
    a_destination->rotationY = copied.y;
    a_destination->rotationZ = copied.z;
}
