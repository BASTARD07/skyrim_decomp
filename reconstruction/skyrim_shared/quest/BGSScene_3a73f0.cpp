// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original reconstruction from pinned binary listing
// Adapted bodies: none
// 0x3a73f0 BGSScene::Function3a73f0
#include "BGSScene_3a73f0.h"

// Checks whether the specified bit is set in the flags entry for an actor ID.
bool BGSScene::Function3a73f0(std::uint32_t a_actorId, std::uint32_t a_bitIndex)
{
    std::uint32_t foundIndex = actorIds.Find(a_actorId);
    if (foundIndex < actorBitFlags.size) {
        if ((actorBitFlags.data[foundIndex] & (1u << a_bitIndex)) != 0) {
            return true;
        }
    }
    return false;
}
