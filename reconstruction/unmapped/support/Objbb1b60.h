// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb1b60, Objbb1b60::Functionbb1b60, a_arg1, Objbb1b60::unk00, Objbb1b60::unk08, Objbb1b60::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objbb1b60
{
public:
    void Functionbb1b60(float a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float unk10;  // 10
};
