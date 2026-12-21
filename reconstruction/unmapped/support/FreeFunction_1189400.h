// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Data1189400, g_threshold1189400, Function1189400: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Data1189400
{
    std::uint8_t unk00[0x04];  // +0x00
    float field04;             // +0x04
    float field08;             // +0x08
    std::uint32_t field0C;     // +0x0C
};
static_assert(offsetof(Data1189400, field04) == 0x04, "Data1189400::field04 offset mismatch");
static_assert(offsetof(Data1189400, field08) == 0x08, "Data1189400::field08 offset mismatch");
static_assert(offsetof(Data1189400, field0C) == 0x0C, "Data1189400::field0C offset mismatch");

extern float g_threshold1189400;

std::uint32_t Function1189400(void* a_unused, const Data1189400* a_data);  // compared: 0x1189400
