// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementPath, MovementPathNode: GUESS(low); the size 0x168 is the one the image's creator allocates
#pragma once

#include <cstddef>
#include <cstdint>

// The path object the follower walks: a node array at 0x90 and its count at 0xA0.
class MovementPathNode
{
public:
    std::uint8_t unk00[0x30];
    void*        nodeAction;  // 30
    std::uint8_t unk38[0x10];
};
static_assert(sizeof(MovementPathNode) == 0x48, "the node stride the listing shows");

class MovementPath
{
public:
    std::uint8_t      unk00[0x90];
    MovementPathNode* nodes;      // 90
    std::uint8_t      unk98[0x08];
    std::uint32_t     nodeCount;   // A0
};

class MovementAgentPathFollowerStandard
{
public:
    void Function11d2230();

    std::uint8_t  unk00[0x128];
    MovementPath* path;             // 128
    std::uint8_t  unk130[0x20];
    float         defaultProgress;  // 150
    float         progress;         // 154
    std::uint8_t  unk158[0x04];
    std::uint32_t currentNode;      // 15C
    std::uint8_t  unk160[0x08];
};
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x168, "the size the image's creator allocates");
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "path offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, defaultProgress) == 0x150, "default progress offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, progress) == 0x154, "progress offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, currentNode) == 0x15C, "current node offset");
