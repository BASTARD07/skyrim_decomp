// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaf7a40, Objaf7a40::Functionaf7a40, Calleeaf8850, Calleeaf7a90, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaf7a40;

void Calleeaf8850(Objaf7a40*, std::uint32_t);  // callee at 0xaf8850, declared only
void Calleeaf7a90(Objaf7a40*, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xaf7a90, declared only

// A partial view of the class that owns the function.
class Objaf7a40
{
public:
    void Functionaf7a40(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
