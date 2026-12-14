// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1467b40, Obj1467b40::Function1467b40, Member0_1467b40, Callee147b200, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Obj1467b40::unk00, Obj1467b40::unk08, Obj1467b40::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1467b40
{
};

void Callee147b200(Member0_1467b40*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x147b200, declared only

// A partial view of the class that owns the function.
class Obj1467b40
{
public:
    std::uint64_t Function1467b40(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_1467b40 unk10;  // 10
};
