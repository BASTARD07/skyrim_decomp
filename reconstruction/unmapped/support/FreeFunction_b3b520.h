// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionb3b520: GUESS(low)
// TinyLeafObjb3b520: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjb3b520
{
    volatile std::uint32_t field_00;  // volatile: the pinned listing keeps the stores in this order.
    std::uint8_t unk_04[0x0C];
    volatile std::uint32_t field_10;  // volatile: the pinned listing keeps the stores in this order.
    std::uint8_t unk_14[0x0C];
    volatile std::uint32_t field_20;  // volatile: the pinned listing keeps the stores in this order.
    std::uint8_t unk_24[4];
    volatile std::uint64_t field_28;  // volatile: the pinned listing keeps the stores in this order.
    volatile std::uint64_t field_30;  // volatile: the pinned listing keeps the stores in this order.
};
static_assert(sizeof(TinyLeafObjb3b520) == 0x38, "TinyLeafObjb3b520 size");

TinyLeafObjb3b520* Functionb3b520(TinyLeafObjb3b520* self);
