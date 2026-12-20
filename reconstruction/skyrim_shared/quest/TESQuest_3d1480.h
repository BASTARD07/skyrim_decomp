// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d1480 TESQuest::Function3d1480
// Adapted bodies: none
// BGSScene, Function3a8060, flags: GUESS(low); the callee prototype (element pointer in RCX, byte
// flag in DL) and the flag offset 0xA0 are read from the listing
// data, count: GUESS(low); the pointer at 0x208 and the element count at 0x218 are read from the
// listing, inside the padding the skeleton reserved for TESQuest
#pragma once

#include <cstdint>
#include <cstddef>

class BGSScene
{
public:
    void Function3a8060(bool a_flag);

    std::uint8_t unk00[0xA0];
    std::uint8_t flags;  // A0
};
static_assert(offsetof(BGSScene, flags) == 0xA0, "BGSScene flag offset");

class TESQuest
{
public:
    void Function3d1480();

    std::uint8_t unk00[0x208];
    BGSScene** data;     // 208
    std::uint8_t unk210[0x8];
    std::uint32_t count;  // 218
    std::uint8_t unk21c[0x268 - 0x21C];
};
static_assert(sizeof(TESQuest) == 0x268, "TESQuest size");
static_assert(offsetof(TESQuest, data) == 0x208, "TESQuest data offset");
static_assert(offsetof(TESQuest, count) == 0x218, "TESQuest count offset");
