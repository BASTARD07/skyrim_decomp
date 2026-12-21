// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a3d60 InitLinkedNode11a3d60
// Adapted bodies: none
#include "FreeFunction_11a3d60.h"
#include <new>

// Construct a reference-counted node, splice it before a_sentinel, and clear trailing fields.
LinkedNode11a3d60* InitLinkedNode11a3d60(LinkedNode11a3d60* a_node, ListLink11a3d60* a_sentinel)
{
    return new (a_node) LinkedNode11a3d60(a_sentinel);
}
