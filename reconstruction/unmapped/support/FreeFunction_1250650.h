// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record1250650, Function1250650: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Record1250650
{
    std::uint8_t unk00[0x10];  // +0x00
    std::uint16_t field10;     // +0x10
    std::uint16_t field12;     // +0x12
    std::uint8_t unk14[0x04];  // +0x14
    std::uint32_t field18;     // +0x18
};
static_assert(offsetof(Record1250650, field10) == 0x10, "Record1250650::field10 offset mismatch");
static_assert(offsetof(Record1250650, field12) == 0x12, "Record1250650::field12 offset mismatch");
static_assert(offsetof(Record1250650, field18) == 0x18, "Record1250650::field18 offset mismatch");

bool Function1250650(const Record1250650* a_record);  // compared: 0x1250650
