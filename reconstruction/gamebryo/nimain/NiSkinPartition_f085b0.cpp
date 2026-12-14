// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf085b0 NiSkinPartition::HasPartitionForLOD
// Adapted bodies: none
#include "NiSkinPartition_f085b0.h"

// Return whether any partition matches an enabled entry in the LOD compatibility table.
bool NiSkinPartition::HasPartitionForLOD(std::uint32_t a_lod1, std::uint32_t a_lod2) const
{
    bool found = false;
    for (std::uint32_t i = 0; i < numPartitions; ++i) {
        if (g_lodTable[a_lod1][a_lod2][partitions[i].lod]) {
            found = true;
            break;
        }
    }
    return found;
}
