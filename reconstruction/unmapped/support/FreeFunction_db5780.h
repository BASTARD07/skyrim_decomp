// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb5780, Value_db5780, unknown00, number, text, Format_db5780, Assign_db5780: GUESS(low)
#pragma once

#include <cstdint>

struct Value_db5780
{
    unsigned char unknown00[0x68];
    double number;
    std::uintptr_t text;
};

const char* Format_db5780(double number, char* buffer, unsigned capacity, unsigned mode);
void Assign_db5780(std::uintptr_t* text, const char* value);

const char* Functiondb5780(Value_db5780* value, unsigned mode);
