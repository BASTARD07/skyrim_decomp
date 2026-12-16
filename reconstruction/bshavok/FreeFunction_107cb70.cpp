// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB layout only
// SPDX-License-Identifier: CC0-1.0
// 0x107cb70 Function107cb70
// Adapted bodies: none
#include "FreeFunction_107cb70.h"

// bhkCollisionFilter, SetLayerBitfield: CRASHLOGGER_PDB(59818@2026.10.24)
// Function107cb70: GUESS(low)
// Stores one layer's bitfield and mirrors that layer's bit across the first 47 entries.
void Function107cb70(bhkCollisionFilter* a_filter, int a_layer, std::uint64_t a_layerBitfield)
{
    std::uint64_t bit = 1;
    std::uint64_t mask = 1ULL << a_layer;
    a_filter->layerBitfields[a_layer] = a_layerBitfield;
    for (int i = 0; i < 47; ++i) {
        if (a_layerBitfield & bit) {
            a_filter->layerBitfields[i] |= mask;
        } else {
            a_filter->layerBitfields[i] &= ~mask;
        }
        bit <<= 1;
    }
}
