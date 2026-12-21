// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf10830 NiBSPNode::ctor
// Adapted bodies: none
#include "NiBSPNode_f10830.h"

NiBSPNode::NiBSPNode()
    : NiNode(0)
    , listA()
    , listB()
{
    plane.Init(2);
    plane.flags = 0;
}
