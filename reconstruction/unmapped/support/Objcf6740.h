// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcf6740, Objcf6740::Functioncf6740, Calleed37030, a_arg1, Objcf6740::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleed37030(std::uint64_t, void*);  // callee at 0xd37030, declared only

// A partial view of the class that owns the function.
class Objcf6740
{
public:
    bool Functioncf6740(std::uint64_t a_arg1);

    void* unk00;  // 00
};
