// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf90080, g_flagf90080: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_flagf90080;

// Copies an external byte into the fourth output pointer argument.
void Functionf90080(void* a_unused0, void* a_unused1, void* a_unused2, std::uint8_t* a_out);
