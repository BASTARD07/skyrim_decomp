// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1f670, g_flaga1f670: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_flaga1f670;

// Ignores three leading arguments and stores the fourth byte argument externally.
void Functiona1f670(void* a_unused0, void* a_unused1, void* a_unused2, std::uint8_t a_value);
