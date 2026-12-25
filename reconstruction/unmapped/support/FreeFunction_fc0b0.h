// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfc0b0, g_arg_fc0b0, g_result_fc0b0, Helper_128ebf0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_arg_fc0b0;
extern void* g_result_fc0b0;

void* Helper_128ebf0(void* arg);  // callee at 0x128ebf0

void Functionfc0b0();  // compared: 0xfc0b0
