// Source exposure: mixed (community declarations through gamebryo/nimain/BSXFlags.h; CrashLogger PDB names; FNV sibling body shape; pinned-image observations).
// Code origin: adapted from the cited sibling body; checked against the pinned-image listing; CrashLogger PDB names
// Collision walk (body shape only; no names taken): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// NiAVObject, BSXFlags, NiIntegerExtraData: EXE_RTTI
// MatchAndReplaceCollisionLayerRecursive, GetBSXFlags, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// LayerWalkParams, LayerWalkCallback, g_layerWalkCallback20d16f8, context, recurse, mode, replacementLayer, matchLayer, gap09, gap14, gap1C, top, includeChildren, force, params, HasHavokFlag, walked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSXFlags.h"

class bhkWorldObject;

// The parameter block the collision walk hands to its callback; this walk
// carries the layer to look for and the layer that replaces it.
struct LayerWalkParams
{
    void*         context;
    // 08
    bool          recurse;
    std::uint8_t  gap09[0x3];
    // 0C
    std::uint32_t mode;
    // 10
    std::uint32_t replacementLayer;
    std::uint8_t  gap14[0x4];
    // 18
    std::uint32_t matchLayer;
    std::uint8_t  gap1C[0x14];
};
static_assert(0x18 == offsetof(LayerWalkParams, matchLayer), "layer the walk looks for");
static_assert(0x30 == sizeof(LayerWalkParams), "walk parameter block size");

using LayerWalkCallback = void (*)(bhkWorldObject*, LayerWalkParams*);

// callback this walk installs; a writable data pointer, tested before use
extern LayerWalkCallback g_layerWalkCallback20d16f8;

class NiAVObject
{
public:
    BSXFlags* GetBSXFlags();

    static void VisitCollisionObjectTree(NiAVObject* top, LayerWalkParams* params, LayerWalkCallback callback);

    static bool MatchAndReplaceCollisionLayerRecursive(NiAVObject* top, std::uint32_t matchLayer, std::uint32_t replacementLayer, bool includeChildren, bool force);
};
