// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned listing, no copied bodies.
// SPDX-License-Identifier: CC0-1.0
// 0x1203b50 BSVirtualPathingNode::SetLocation
// Adapted bodies: none
#include "BSVirtualPathingNode_1203b50.h"

// compared: 0x1203b50
void BSVirtualPathingNode::SetLocation()
{
    std::uint8_t flags = m_flags2B;
    Refresh();
    flags |= 0x2;
    if (IsReachable()) {
        flags |= 0x1;
    }
    m_flags2B = flags;
}
