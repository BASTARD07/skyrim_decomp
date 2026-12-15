// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// PathingDoor::Func16_14047DCA0: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingDoor, PathingDoor::unk10, PathingNode, PathingNode::GetTypeId, PathingNode::unk10, PathingTypeId, PathingTypeId::PathingTypeId, PathingTypeId::id: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct PathingTypeId
{
    PathingTypeId(const char* a_name, std::uint32_t a_arg);  // declared only
    std::uint32_t id;  // 00
};

class PathingNode
{
public:
    virtual ~PathingNode();  // 00
    virtual std::uint32_t GetTypeId();  // 01

    std::uint8_t unk08[0x8];  // 08
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(PathingNode, unk10) == 0x10, "unk10 offset");

class PathingDoor
{
public:
    // Whether the other node is a PathingDoor with the same unk10 value.
    bool Func16_14047DCA0(PathingNode** a_other);  // compared: 0x4e1b70

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(PathingDoor, unk10) == 0x10, "unk10 offset");
