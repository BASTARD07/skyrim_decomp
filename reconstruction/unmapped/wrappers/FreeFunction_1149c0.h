// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1149c0, g_ptr1149c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const std::uint64_t* g_ptr1149c0;

// Copies a 64-bit value from an external pointer into the output pointer and returns it.
std::uint64_t* Function1149c0(void* a_unused, std::uint64_t* a_out);
