// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6e730 NiKeyBasedInterpolator::DispatchKeyFunction
// CI hash: 0xf6e730 ?DispatchKeyFunction@NiKeyBasedInterpolator@@QEAAXG@Z
// Adapted bodies: none
#include "NiKeyBasedInterpolator_f6e730.h"

// Reads one channel's key layout and calls the table function chosen by its key type and content.
void NiKeyBasedInterpolator::DispatchKeyFunction(std::uint16_t a_channel)
{
    const std::uint32_t count = GetKeyCount(a_channel);
    const KeyContent content = GetKeyContent(a_channel);
    const std::uint8_t stride = GetKeyStride(a_channel);
    void* keys = GetKeyArray(a_channel);
    const KeyType type = GetKeyType(a_channel);
    g_keyFunctions[type * kKeyContentCount + content](keys, count, stride);
}
