// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TESObjectARMA, TESObjectARMA::GetTextureCount, BGSListForm_27d200, BGSListForm_27d200::GetCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSListForm_27d200
{
public:
    std::int32_t GetCount();
};

class TESObjectARMA
{
public:
    std::int32_t GetTextureCount(std::int32_t a_index);  // compared: 0x27d200

    std::uint8_t unk00[0x140];      // 000
    BGSListForm_27d200* lists[2];   // 140
};
static_assert(offsetof(TESObjectARMA, lists) == 0x140, "TESObjectARMA::lists offset");
