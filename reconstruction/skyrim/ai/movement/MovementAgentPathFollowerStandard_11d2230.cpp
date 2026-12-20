// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d2230 MovementAgentPathFollowerStandard::Function11d2230
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11d2230.h"

namespace
{
constexpr std::uint32_t kNoNode = 0xFFFFFFFFu;
}

void MovementAgentPathFollowerStandard::Function11d2230()
{
    std::uint32_t found = kNoNode;
    std::uint32_t next = currentNode + 1;
    while (next < path->nodeCount && found == kNoNode) {
        const std::uint32_t candidate = next++;
        if (path->nodes[candidate].nodeAction != nullptr) {
            found = candidate;
        }
    }
    currentNode = found;
    if (path != nullptr && found < path->nodeCount - 1) {
        progress = static_cast<float>(found);
    } else {
        progress = defaultProgress;
    }
}
