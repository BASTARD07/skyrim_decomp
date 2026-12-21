// Source exposure: mixed (community headers; sibling-build symbols; the pinned image listing; Fallout: New Vegas sibling code).
// Code origin: SaveFormID adapts the cited Fallout: New Vegas body to the pinned Skyrim behaviour.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssavegamebuffer.cpp:277
// Adapted bodies: BGSSaveGameBuffer::SaveFormID (momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssavegamebuffer.cpp:277, CC0-1.0).
// BGSSaveGameBuffer::SaveFormID: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// 0x639a80 BGSSaveGameBuffer::SaveFormID
#include "BGSSaveGameBuffer_639a80.h"

#include <cstring>

void BGSSaveGameBuffer::SaveFormID(std::uint32_t a_formID, std::uint32_t a_unusedMetaDataArg)
{
    BGSNumericIDIndex formIDIndex;
    formIDIndex.ClearNumericIDIndex();
    formIDIndex.SetNumericID(a_formID);

    const std::uint32_t position = bufferPosition;
    const std::uint32_t newPosition = position + 3;
    ExpandBuffer(newPosition);

    if (g_saveLoadManager3223e60->unk120 == 0) {
        // The pinned sequence stores the record as a two-byte block plus its trailing byte.
        std::uint8_t* destination = static_cast<std::uint8_t*>(buffer) + position;
        std::memcpy(destination, &formIDIndex, 2);
        destination[2] = formIDIndex.data3;
    }

    if (newPosition > bufferPosition) {
        bufferPosition = newPosition;
    }
}
