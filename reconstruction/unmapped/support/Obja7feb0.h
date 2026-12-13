// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja7feb0, Obja7feb0::Functiona7feb0, Calleea7fd90, Calleea8d260, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja7feb0;

void Calleea7fd90(Obja7feb0*, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xa7fd90, declared only
void Calleea8d260(Obja7feb0*, std::uint32_t);  // callee at 0xa8d260, declared only

// A partial view of the class that owns the function.
class Obja7feb0
{
public:
    void Functiona7feb0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3);
};
