// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc00720, Objc00720::Functionc00720, Calleec005d0, Calleec00660, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc00720;

void Calleec005d0(Objc00720*, std::uint32_t);  // callee at 0xc005d0, declared only
void Calleec00660(Objc00720*, std::uint64_t, std::uint32_t);  // callee at 0xc00660, declared only

// A partial view of the class that owns the function.
class Objc00720
{
public:
    void Functionc00720(std::uint64_t a_arg1);
};
