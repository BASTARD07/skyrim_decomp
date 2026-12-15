// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScene, actors, actorFlags, actorProgressionFlags, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3a7340: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

template <class T>
class BSTArray
{
public:
    T* data;  // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t pad0C;
    std::uint32_t size;  // 0x10
    std::uint32_t pad14;
};

class BGSScene
{
public:
    std::uint32_t Function3a7340(std::uint32_t actorId, std::uint32_t pair);  // compared: 0x3a7340

    std::uint8_t pad00[0x38];
    BSTArray<std::uint32_t> actors;  // 0x38
    BSTArray<std::uint32_t> actorFlags;  // 0x50
    BSTArray<std::uint32_t> actorProgressionFlags;  // 0x68
};
