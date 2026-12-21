// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function100d950, Data100d950, unk00, unk158, unk15A, a_unused, a_data: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Data100d950
{
    std::uint8_t unk00[0x158];  // 000
    std::uint16_t unk158;       // 158
    std::uint16_t unk15A;       // 15A
};
static_assert(offsetof(Data100d950, unk158) == 0x158, "Data100d950::unk158 offset");
static_assert(offsetof(Data100d950, unk15A) == 0x15A, "Data100d950::unk15A offset");

std::uint32_t Function100d950(void* a_unused, const Data100d950* a_data);  // compared: 0x100d950
