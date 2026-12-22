// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5982f0, g_handle20b43b8, g_mgr32049c0, Callee5f6ab0, Callee597d50: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint64_t g_handle20b43b8;  // external: 0x20b43b8
extern void* g_mgr32049c0;             // external: 0x32049c0

extern void Callee5f6ab0(void* a_mgr, std::uint64_t a_handle);  // external: 0x5f6ab0
extern void Callee597d50();                                     // external: 0x597d50

void Function5982f0();  // compared: 0x5982f0
