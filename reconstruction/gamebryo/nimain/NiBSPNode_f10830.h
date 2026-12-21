// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiBSPNode, NiBSPNode::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSPChildList, BSPPlaneMember, unk126: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BSPPlaneMember
{
    void Init(std::uint32_t init);  // external

    std::uint8_t data[0x16];  // 00
    std::uint16_t flags;      // 16
};

struct BSPChildList
{
    BSPChildList();  // external

    std::uint8_t data[0x10];  // 00
};

class NiNode
{
public:
    virtual ~NiNode();

    explicit NiNode(std::uint32_t initialChildCount);  // external

    std::uint8_t pad08[0x108];  // 008
};
static_assert(sizeof(NiNode) == 0x110, "NiNode size");

class NiBSPNode : public NiNode
{
public:
    NiBSPNode();  // compared: 0xf10830

    BSPPlaneMember plane;  // 110
    BSPChildList listA;    // 128
    BSPChildList listB;    // 138
};
static_assert(offsetof(NiBSPNode, plane) == 0x110, "plane offset");
static_assert(offsetof(NiBSPNode, plane.flags) == 0x126, "flags offset");
static_assert(offsetof(NiBSPNode, listA) == 0x128, "listA offset");
static_assert(offsetof(NiBSPNode, listB) == 0x138, "listB offset");
static_assert(sizeof(NiBSPNode) == 0x148, "NiBSPNode size");
