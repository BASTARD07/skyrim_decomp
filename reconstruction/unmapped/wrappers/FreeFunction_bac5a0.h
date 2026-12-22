// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionbac5a0, Hostbac5a0, ptr00, size08, cap0c, storage10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostbac5a0
{
    std::uint8_t* ptr00;
    std::uint32_t size08;
    std::uint32_t cap0c;
    std::uint8_t storage10[0x20];
};
static_assert(offsetof(Hostbac5a0, size08) == 0x8, "size offset");
static_assert(offsetof(Hostbac5a0, cap0c) == 0xc, "cap offset");
static_assert(offsetof(Hostbac5a0, storage10) == 0x10, "storage offset");

// Initializes inline buffer metadata to point to embedded storage with zero size and 0x80000020 capacity flags.
void Functionbac5a0(Hostbac5a0* a_host);
