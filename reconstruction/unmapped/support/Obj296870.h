// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj296870, Obj296870::Function296870, Callee296f50, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj296870;

void Callee296f50(Obj296870*, std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x296f50, declared only

// A partial view of the class that owns the function.
class Obj296870
{
public:
    void Function296870(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint32_t a_arg4);
};
