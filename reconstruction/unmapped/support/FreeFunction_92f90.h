// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function92f90, g_target_92f90, Helper_5d0880, Helper_5e6b60, Helper_5e6fc0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_target_92f90;

void Helper_5e6b60();  // callee at 0x5e6b60
void Helper_5e6fc0();  // callee at 0x5e6fc0
void Helper_5d0880(void* target, std::uint32_t id, void (*fnA)(), std::uint32_t zero, void (*fnB)());  // callee at 0x5d0880

void Function92f90();  // compared: 0x92f90
