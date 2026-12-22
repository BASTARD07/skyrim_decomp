// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb4fa0, ValueDb4fa0, unknown, number, text, FormatDb4fa0, AssignDb4fa0, StringDb4fa0, metadata, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringDb4fa0
{
    unsigned char metadata[12];
    char data[1];
};

struct ValueDb4fa0
{
    unsigned char unknown[0x48];
    double number;
    std::uintptr_t text;
};

extern "C" const char* FormatDb4fa0(double, char*, int, int);
extern "C" void AssignDb4fa0(std::uintptr_t*, const char*);

const char* Functiondb4fa0(ValueDb4fa0* value);
