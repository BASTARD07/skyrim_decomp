// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functione06d70: GUESS(low)
// TinyLeafObje06d70: STANDIN GUESS(low)
// TinyLeafSube06d70: STANDIN GUESS(low)
// FunctionTinye29220: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafSube06d70
{
    std::uint8_t unk_00[0x38];
    std::int32_t field_38;
};
static_assert(sizeof(TinyLeafSube06d70) == 0x3C, "TinyLeafSube06d70 size");

struct TinyLeafObje06d70
{
    std::uint8_t unk_00[0x10];
    char* field_10;
    TinyLeafSube06d70 sub_18;
};
static_assert(sizeof(TinyLeafObje06d70) == 0x58, "TinyLeafObje06d70 size");

extern void FunctionTinye29220(void*, char*, char*);

void Functione06d70(TinyLeafObje06d70* self);
