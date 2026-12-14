// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1292e0, Obj1292e0::Function1292e0, Callee129370, Callee1293a0, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1292e0;

std::uint64_t Callee129370(Obj1292e0*, std::uint64_t, std::uint64_t);  // callee at 0x129370, declared only
void Callee1293a0(Obj1292e0*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x1293a0, declared only

// A partial view of the class that owns the function.
class Obj1292e0
{
public:
    std::uint64_t Function1292e0(std::uint64_t a_arg1, std::uint64_t a_arg2, void* a_arg3, std::uint64_t a_arg4);
};
