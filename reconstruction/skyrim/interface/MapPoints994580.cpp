// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x994580 MapPoints994580::Set
// CI hash: 0x994580 ?Set@MapPoints994580@@SAXAEBUViewCall@@@Z
// Adapted bodies: none
#include "MapPoints994580.h"

// Turns the four numbers of a script call into two points on the screen and keeps them.
void MapPoints994580::Set(const ViewCall& a_call)
{
    MapPointOwner* const owner = a_call.owner;
    const ViewPoint      topLeft = owner->ToScreen(a_call, 0);
    const ViewPoint      bottomRight = owner->ToScreen(a_call, 2);
    owner->topLeft = topLeft;
    owner->bottomRight = bottomRight;
}
