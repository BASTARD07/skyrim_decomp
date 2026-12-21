// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function583ef0, StringHolder_583ef0, kEmptyString_583ef0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StringHolder_583ef0
{
    const char* text;  // 0x00
};

extern const char kEmptyString_583ef0[];  // rva: 0x1b58020

bool Function583ef0(const StringHolder_583ef0* a_holder, const char* a_other);  // compared: 0x583ef0
