// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// TESShout, TESShout::Function3881c0, TESShout::words, ShoutWordSlot, ShoutWord, ShoutWord::unk00, ShoutWord::unk30, ShoutWordData, ShoutWordData::GetValue, ShoutWordData::Release, kWordSlotCount: GUESS(low)
// TESShout::unk08, ShoutWordSlot::unk08, ShoutWordSlot::unk10, ShoutWordSlot::word: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

constexpr int kWordSlotCount = 3;

struct ShoutWordData
{
    std::uint32_t GetValue();  // declared only
    std::uint32_t Release();  // declared only
};

struct ShoutWord
{
    std::uint8_t unk00[0x30];  // 00
    ShoutWordData unk30;  // 30
};
static_assert(offsetof(ShoutWord, unk30) == 0x30, "unk30 offset");

struct ShoutWordSlot
{
    ShoutWord* word;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(ShoutWordSlot) == 0x18, "ShoutWordSlot size");

class TESShout
{
public:
    virtual ~TESShout();  // 00

    // Read the value of a word slot into a_out when given, then release the slot.
    std::uint32_t Function3881c0(std::int32_t a_index, std::uint32_t* a_out);  // compared: 0x3881c0

    std::uint8_t unk08[0x58];  // 08
    ShoutWordSlot words[kWordSlotCount];  // 60
};
static_assert(offsetof(TESShout, words) == 0x60, "words offset");
static_assert(sizeof(TESShout) == 0xA8, "TESShout size");
