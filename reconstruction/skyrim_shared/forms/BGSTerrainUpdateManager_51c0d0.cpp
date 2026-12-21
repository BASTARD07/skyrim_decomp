// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x51c0d0 BGSTerrainUpdateManager::CheckForRedundantUpdates
// Adapted bodies: none
#include "BGSTerrainUpdateManager_51c0d0.h"

// Returns true if any queued update of a_type targets a_node (or a_node->parent when update kind is 0 or 3).
bool BGSTerrainUpdateManager::CheckForRedundantUpdates(BGSTerrainNode* a_node, const std::uint32_t& a_type)
{
    for (std::uint32_t i = 0; i < updates.size; ++i)
    {
        BGSTerrainUpdate* update = updates.data[i];
        if (update->type == a_type)
        {
            if (update->GetKind() == 0 || update->GetKind() == 3)
            {
                if (update->node == a_node->parent || update->node == a_node)
                {
                    return true;
                }
            }
            else if (update->node == a_node)
            {
                return true;
            }
        }
    }

    return false;
}
