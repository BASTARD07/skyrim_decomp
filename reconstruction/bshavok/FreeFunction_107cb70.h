// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB layout only
// SPDX-License-Identifier: CC0-1.0
// bhkCollisionFilter, SetLayerBitfield, bipedBitfields, nextSystemGroup, unk48, layerCollisionGroups, layerBitfields,
// triggerField, sensorField, collisionLayerNames_raw, unk5E0, collisionBoneNames_raw: CRASHLOGGER_PDB(59818@2026.10.24)
// Function107cb70, base000, a_filter, a_layer, a_layerBitfield: GUESS(low)
#pragma once

#include <cstdint>

class bhkCollisionFilter
{
public:
    std::uint8_t  base000[0x48];                 // 000; hkpCollisionFilter base folded into bytes
    std::uint32_t unk48;                         // 048
    std::uint32_t nextSystemGroup;               // 04C
    std::uint32_t bipedBitfields[32];            // 050
    std::uint32_t layerCollisionGroups[64];      // 0D0
    std::uint64_t layerBitfields[64];            // 1D0
    std::uint64_t triggerField;                  // 3D0
    std::uint64_t sensorField;                   // 3D8
    std::uint8_t  collisionLayerNames_raw[512];  // 3E0
    std::uint8_t  unk5E0[256];                   // 5E0
    std::uint8_t  collisionBoneNames_raw[256];   // 6E0
};
static_assert(sizeof(bhkCollisionFilter) == 0x7E0, "bhkCollisionFilter layout");

void Function107cb70(bhkCollisionFilter* a_filter, int a_layer, std::uint64_t a_layerBitfield);
