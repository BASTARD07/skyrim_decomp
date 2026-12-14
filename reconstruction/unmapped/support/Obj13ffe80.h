// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13ffe80, Obj13ffe80::Function13ffe80, g_unk13ffe80_0, Member0_13ffe80, Callee14013a0, a_arg1, a_arg2, a_arg3, DataB13ffe80, DataB13ffe80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13ffe80;
struct DataB13ffe80;

struct Member0_13ffe80
{
};

struct DataB13ffe80
{
    std::uint64_t unk00;  // 00
};

extern Member0_13ffe80 g_unk13ffe80_0;

void Callee14013a0(Member0_13ffe80*, Obj13ffe80*, std::uint64_t, DataB13ffe80*, std::uint64_t);  // callee at 0x14013a0, declared only

// A partial view of the class that owns the function.
class Obj13ffe80
{
public:
    void Function13ffe80(std::uint64_t a_arg1, DataB13ffe80* a_arg2, std::uint64_t a_arg3);
};
