// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function33ebd0, Singleton_33ebd0, g_singleton_3230778, g_const_1b5be38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Singleton_33ebd0
{
    std::uint8_t unk000[0xAFC];  // 000
    std::uint32_t idAFC;         // AFC
};
static_assert(offsetof(Singleton_33ebd0, idAFC) == 0xAFC, "idAFC offset");

extern Singleton_33ebd0* g_singleton_3230778;
extern const double g_const_1b5be38;

bool Function33ebd0(void* a_unused, std::uint32_t a_id, void* a_unused2, double* a_out);  // compared: 0x33ebd0
