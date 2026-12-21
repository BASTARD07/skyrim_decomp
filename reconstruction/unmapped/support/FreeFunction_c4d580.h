// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionc4d580: GUESS(low)
// TinyLeafObjc4d580: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjc4d580
{
    std::uint8_t unk_00[0x60];
    std::uint32_t field_60;
    std::uint8_t unk_64[0x1C];
    std::uint32_t field_80;
    std::uint8_t unk_84[0x0C];
    std::uint32_t field_90;
    std::uint8_t unk_94[0x0C];
    std::uint32_t field_A0;
};
static_assert(sizeof(TinyLeafObjc4d580) == 0xA4, "TinyLeafObjc4d580 size");

void* Functionc4d580(TinyLeafObjc4d580* self);
