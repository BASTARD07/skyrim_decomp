// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout and the loop shape are read from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// TESWaterSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM: STANDIN GUESS(low)
// WaterItem, items, count, flags, Function52cf60, TestBit: GUESS(low); offsets and the flag bits are read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class BSTSingletonSDM
{
public:
    virtual ~BSTSingletonSDM() = default;
};

struct WaterItem
{
    std::uint8_t pad00[0x10];
    std::uint16_t flags;  // 10
};

class TESWaterSystem : public BSTSingletonSDM
{
public:
    WaterItem* Function52cf60(bool a_flag);  // compared: 0x52cf60

    std::uint8_t pad08[0x30];
    WaterItem** items;    // 38
    std::uint8_t pad40[8];
    std::uint32_t count;  // 48
    std::uint8_t pad4c[0xE4];
};
static_assert(offsetof(TESWaterSystem, items) == 0x38, "items offset");
static_assert(offsetof(TESWaterSystem, count) == 0x48, "count offset");
static_assert(sizeof(TESWaterSystem) == 0x130, "TESWaterSystem size");
