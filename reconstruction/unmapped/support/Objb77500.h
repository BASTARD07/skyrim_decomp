// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xb743b0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Objb77500, Boolb77500, Transformb77500, Functionb77500, IsOrthonormal, first, second, a_epsilon, value: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A one-byte boolean class that is returned through memory.
class Boolb77500
{
public:
    // Converts from the built-in type.
    Boolb77500(bool a_value) : value(a_value) {}

    // Converts to the built-in type.
    operator bool() const { return value != 0; }

    char value;  // 00
};

class Transformb77500
{
public:
    Boolb77500 IsOrthonormal(float a_epsilon) const;

    __m128 unk00[3];  // 00
};

class Objb77500
{
public:
    Boolb77500 Functionb77500() const;

    __m128 unk00[3];  // 00
    Transformb77500 first;  // 30
    Transformb77500 second;  // 60
};
