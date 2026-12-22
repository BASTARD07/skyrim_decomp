// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function638580, Buffer638580, mode, decode638580, prepare638580, transfer638580, unknown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer638580 {
    unsigned char unknown[0x14];
    unsigned mode;
};

extern "C" unsigned decode638580(const unsigned char*, unsigned*);
extern "C" void prepare638580(Buffer638580*, unsigned);
extern "C" void transfer638580(Buffer638580*, const unsigned char*, unsigned, unsigned, bool);

void Function638580(const unsigned char* const* source, Buffer638580* buffer);
