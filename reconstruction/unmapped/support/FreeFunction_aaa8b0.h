// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: memCpyBackwards_aaa8b0.
// memCpyBackwards_aaa8b0, dst, src, nbytes, dp, sp, d, s, n, idx, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
#pragma once

#include <cstdint>

// Copies nbytes from src to dst from the end backwards, in the widest units that size and alignment allow.
void memCpyBackwards_aaa8b0(void* dst, const void* src, int nbytes);
