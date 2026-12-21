// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the body is written from the pinned listing, no copied bodies.
// SPDX-License-Identifier: CC0-1.0
// BSVirtualPathingNode: GUESS(low)
// BSVirtualPathingNode::SetLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// Refresh, IsReachable: GUESS(low); external members called from SetLocation, bodies not in this unit
#pragma once

#include <cstdint>
#include <cstddef>

class BSVirtualPathingNode
{
public:
    void SetLocation();  // compared: 0x1203b50

    void Refresh();      // external: 0x11b6ae0
    bool IsReachable();  // external: 0x11b70b0

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown00[0x2B];  // 00
    std::uint8_t m_flags2B;        // 2B
};
static_assert(sizeof(BSVirtualPathingNode) == 0x2C, "BSVirtualPathingNode size");
