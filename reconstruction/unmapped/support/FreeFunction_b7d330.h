// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functionb7d330: GUESS(low)
// TinyLeafObjb7d330: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjb7d330
{
    std::uint8_t unk_00[0x40];
    const std::uint8_t* field_40;
    std::uint8_t unk_48[0x20];
    char* field_68;
};
static_assert(sizeof(TinyLeafObjb7d330) == 0x70, "TinyLeafObjb7d330 size");

void* Functionb7d330(TinyLeafObjb7d330* self, std::uint16_t index);
