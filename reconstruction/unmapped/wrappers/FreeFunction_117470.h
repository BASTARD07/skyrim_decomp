// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function117470, Host117470, Elem117470, data, raw: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Elem117470
{
    std::uint8_t raw[0x10];
};

struct Host117470
{
    Elem117470* data;
};

// Returns a pointer to the indexed 16-byte element in the host buffer.
Elem117470* Function117470(const Host117470* a_host, std::uint64_t a_index);
