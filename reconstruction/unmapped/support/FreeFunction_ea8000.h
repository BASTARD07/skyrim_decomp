// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionea8000, gSlotsEA8000, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* gSlotsEA8000[8];  // rva: 0x32807b0

std::uint32_t Functionea8000(const void* a_ptr);  // compared: 0xea8000
