// Source exposure: mixed (community declarations through gamebryo/nimain/BSXFlags.h; CrashLogger PDB names; FNV sibling body shape; pinned-image observations).
// Code origin: adapted from the cited sibling body; checked against the pinned-image listing; CrashLogger PDB names
// Collision walk (body shape only; no names taken): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// 0x104cef0 NiAVObject::MatchAndReplaceCollisionLayerRecursive
// Adapted bodies: the result flag with a force or flagged test follows, same shape, momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261 (CC0-1.0); no names were taken from it, as that function's names come from an Xbox 360 symbol file.
#include "NiAVObject_104cef0.h"

// Swaps one collision layer for another on every collision object under the
// object, unless the object has no Havok flag and the walk is not forced.
bool NiAVObject::MatchAndReplaceCollisionLayerRecursive(NiAVObject* top, std::uint32_t matchLayer, std::uint32_t replacementLayer, bool includeChildren, bool force)
{
    bool walked = false;
    if (top && (force || BSXFlags::HasHavokFlag(top->GetBSXFlags()))) {
        walked = true;
        LayerWalkParams params;
        params.context = nullptr;
        params.recurse = includeChildren;
        params.mode = 9;
        params.replacementLayer = replacementLayer;
        params.matchLayer = matchLayer;
        if (g_layerWalkCallback20d16f8) {
            VisitCollisionObjectTree(top, &params, g_layerWalkCallback20d16f8);
        }
    }
    return walked;
}
