// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj141d320, Obj141d320::Function141d320, Callee1418850, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj141d320;

void Callee1418850(Obj141d320*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x1418850, declared only

// A partial view of the class that owns the function.
class Obj141d320
{
public:
    Obj141d320& Function141d320(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);
};
