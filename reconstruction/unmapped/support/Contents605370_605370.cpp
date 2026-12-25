// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x605370 Contents605370::GetForPlatform
// CI hash: 0x605370 ?GetForPlatform@Contents605370@@QEBA?AVContent125ac80@@XZ
// Adapted bodies: none
#include "Contents605370_605370.h"

// Kind 3 is named here although every kind that is not listed gets the same content.
Content125ac80 Contents605370::GetForPlatform() const
{
    Content125ac80 result;
    switch (g_platform31e0138->kind) {
    case 7:
        result = first;
        break;
    case 6:
        result = second;
        break;
    case 3:
        result = third;
        break;
    default:
        result = third;
        break;
    }
    return result;
}
