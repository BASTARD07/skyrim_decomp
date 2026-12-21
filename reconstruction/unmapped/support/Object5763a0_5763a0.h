// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function5763a0, Base5763a0, Object5763a0, unk00, field18, field20, field22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base5763a0 {
    Base5763a0();  // rva: 0x116f410
    std::uint8_t unk00[0x18];
};

struct Object5763a0 : public Base5763a0 {
    Object5763a0();  // compared: 0x5763a0
    std::uint64_t field18;
    std::uint16_t field20;
    std::uint16_t field22;
};

static_assert(offsetof(Object5763a0, field18) == 0x18, "field18 offset");
static_assert(offsetof(Object5763a0, field20) == 0x20, "field20 offset");
static_assert(offsetof(Object5763a0, field22) == 0x22, "field22 offset");
