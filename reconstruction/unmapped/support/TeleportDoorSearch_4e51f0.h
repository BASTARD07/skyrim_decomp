// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x4e51f0.
// SPDX-License-Identifier: CC0-1.0
// TeleportDoorSearch, SearchNode, NodeInfo, fields: GUESS(low)
// TeleportDoorSearch::IsGoalNode: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeInfo
{
    std::uint32_t a;  // 00
    std::uint32_t b;  // 04
};

struct SearchNode
{
    NodeInfo* GetNodeInfo() const;  // external: 0x30e0c0

    std::uint64_t pad00;    // 00
    std::uint8_t  flag08;   // 08
    std::uint8_t  pad09[7]; // 09
    SearchNode*   target10; // 10
    std::uint64_t key18;    // 18
};
static_assert(offsetof(SearchNode, flag08) == 0x08, "flag08 offset");
static_assert(offsetof(SearchNode, target10) == 0x10, "target10 offset");
static_assert(offsetof(SearchNode, key18) == 0x18, "key18 offset");

class TeleportDoorSearch
{
public:
    bool IsGoalNode(const SearchNode* node) const;  // compared: 0x4e51f0

    std::uint8_t  pad00[0x198];  // 000
    std::uint8_t  goalFlag198;   // 198
    std::uint8_t  pad199[7];     // 199
    SearchNode*   goalTarget1A0; // 1A0
    std::uint64_t goalKey1A8;    // 1A8
    std::uint32_t mode1B0;       // 1B0
};
static_assert(offsetof(TeleportDoorSearch, goalFlag198) == 0x198, "goalFlag198 offset");
static_assert(offsetof(TeleportDoorSearch, goalTarget1A0) == 0x1A0, "goalTarget1A0 offset");
static_assert(offsetof(TeleportDoorSearch, goalKey1A8) == 0x1A8, "goalKey1A8 offset");
static_assert(offsetof(TeleportDoorSearch, mode1B0) == 0x1B0, "mode1B0 offset");
