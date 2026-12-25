// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x605370 Contents605370::GetForPlatform
// CI hash: 0x605370 ?GetForPlatform@Contents605370@@QEBA?AVContent125ac80@@XZ
// Adapted bodies: none
#include "Contents605370_605370.h"

// Any kind that is not listed gets the third content.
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
    // RULE-EXCEPTION: R17, the image tests for kind 3 by itself, although the default gives the same content.
    case 3:
        result = third;
        break;
    default:
        result = third;
        break;
    }
    return result;
}
