// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj55fca0, Obj55fca0::Function55fca0, Member0_55fca0, Callee639f00, a_arg1, Obj55fca0::unk00, Obj55fca0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_55fca0
{
};

void Callee639f00(std::uint64_t, Member0_55fca0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj55fca0
{
public:
    void Function55fca0(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_55fca0 unk04;  // 04
};
