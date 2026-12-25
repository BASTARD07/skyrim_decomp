// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map through the shared header).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesmodeltextureswap.cpp:413
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:18194
// 0x1ecdc0 TESModelTextureSwap::UnpackTextureSwapChunkData
// Adapted bodies: TESModelTextureSwap::UnpackTextureSwapChunkData follows the sibling body cited here (CC0-1.0).
#include "TESModelTextureSwap_1ecdc0.h"

#include <cstring>

namespace
{
    // guess: the allocation context of the form code
    constexpr std::uint32_t kMemContextForms = 0x65;
    constexpr std::uint32_t kMaxNameLength = 260;
    // Older data has no index for the part.
    constexpr std::uint32_t kVersionWithIndex = 15;
}

// Reads a counted list of texture swaps from a chunk: the name of the part, the form ID of the texture set and, in
// newer versions, the index of the part. False when the chunk ends too early or a name is too long.
bool TESModelTextureSwap::UnpackTextureSwapChunkData(void* apData, std::uint32_t size, std::uint32_t version)
{
    AutoMemContext context(kMemContextForms);
    if (apData && size > sizeof(std::uint32_t)) {
        const std::uint8_t* data = static_cast<const std::uint8_t*>(apData);
        std::uint32_t       remaining = *reinterpret_cast<const std::uint32_t*>(data);
        data += sizeof(std::uint32_t);
        size -= sizeof(std::uint32_t);
        while (remaining) {
            remaining--;
            std::int32_t index3D = -1;
            char         name[kMaxNameLength];
            name[0] = 0;  // as in the cited sibling body; the name read below replaces it

            if (size < sizeof(std::uint32_t)) {
                return false;
            }
            const std::uint32_t nameLength = *reinterpret_cast<const std::uint32_t*>(data);
            data += sizeof(std::uint32_t);
            size -= sizeof(std::uint32_t);

            if (nameLength > size || nameLength >= kMaxNameLength) {
                return false;
            }
            std::memcpy(name, data, nameLength);
            name[nameLength] = 0;
            data += nameLength;
            size -= nameLength;

            if (size < sizeof(std::uint32_t)) {
                return false;
            }
            const std::uint32_t textureID = *reinterpret_cast<const std::uint32_t*>(data);
            data += sizeof(std::uint32_t);
            size -= sizeof(std::uint32_t);
            // The form ID stands in for the texture set until the forms are resolved.
            BGSTextureSet* textureSet = reinterpret_cast<BGSTextureSet*>(static_cast<std::uintptr_t>(textureID));

            if (version >= kVersionWithIndex) {
                if (size < sizeof(std::uint32_t)) {
                    return false;
                }
                index3D = *reinterpret_cast<const std::int32_t*>(data);
                data += sizeof(std::uint32_t);
                size -= sizeof(std::uint32_t);
            }
            if (name[0] && textureSet) {
                AddTexSwap(name, index3D, textureSet);
            }
        }
    }
    return true;
}
