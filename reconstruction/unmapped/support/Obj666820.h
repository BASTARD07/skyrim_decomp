// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj666820, Obj666820::Function666820, Member0_666820, Callee639f00, a_arg1, Obj666820::unk00, Obj666820::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_666820
{
};

void Callee639f00(std::uint64_t, Member0_666820*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj666820
{
public:
    void Function666820(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_666820 unk08;  // 08
};
