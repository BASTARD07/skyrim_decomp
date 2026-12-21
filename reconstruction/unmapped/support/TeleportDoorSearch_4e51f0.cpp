// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x4e51f0.
// SPDX-License-Identifier: CC0-1.0
// 0x4e51f0 TeleportDoorSearch::IsGoalNode
// Adapted bodies: none
#include "TeleportDoorSearch_4e51f0.h"

bool TeleportDoorSearch::IsGoalNode(const SearchNode* node) const
{
    if (mode1B0 == 3)
    {
        NodeInfo* info = node->target10 ? node->target10->GetNodeInfo() : nullptr;
        return node->flag08 != 0 && info && info->a != 0 && info->b != 0;
    }
    return node->flag08 == goalFlag198 && node->key18 == goalKey1A8 &&
           node->target10 == goalTarget1A0;
}
