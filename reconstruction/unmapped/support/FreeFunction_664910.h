// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function664910, Quad664910, g_val20b63b8, g_val20b63d0, g_val20b63e8, g_val20b6400, f0, f4, f8, fC, flagA, flagB, out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_val20b63b8;  // rva: 0x20b63b8
extern const std::uint32_t g_val20b63d0;  // rva: 0x20b63d0
extern const std::uint32_t g_val20b63e8;  // rva: 0x20b63e8
extern const std::uint32_t g_val20b6400;  // rva: 0x20b6400

struct Quad664910 {
    std::uint32_t f0;
    std::uint32_t f4;
    std::uint32_t f8;
    std::uint32_t fC;
    std::uint8_t flagA;
    std::uint8_t flagB;
};

static_assert(offsetof(Quad664910, f0) == 0x00, "f0 offset");
static_assert(offsetof(Quad664910, f4) == 0x04, "f4 offset");
static_assert(offsetof(Quad664910, f8) == 0x08, "f8 offset");
static_assert(offsetof(Quad664910, fC) == 0x0C, "fC offset");
static_assert(offsetof(Quad664910, flagA) == 0x10, "flagA offset");
static_assert(offsetof(Quad664910, flagB) == 0x11, "flagB offset");

Quad664910* Function664910(Quad664910* out);  // compared: 0x664910
