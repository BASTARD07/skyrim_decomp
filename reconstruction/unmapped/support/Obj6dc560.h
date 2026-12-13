// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6dc560, Obj6dc560::Function6dc560, Callee38fa60, Callee6dc4f0, Callee38fa40, Callee38fa30, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6dc560;

std::uint64_t Callee38fa60();  // callee at 0x38fa60, declared only
void Callee6dc4f0(Obj6dc560*, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x6dc4f0, declared only
std::uint64_t Callee38fa40();  // callee at 0x38fa40, declared only
std::uint64_t Callee38fa30();  // callee at 0x38fa30, declared only

// A partial view of the class that owns the function.
class Obj6dc560
{
public:
    void Function6dc560(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3);
};
