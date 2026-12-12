// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1563ce0, Obj1563ce0::Function1563ce0, g_unk1563ce0_0, Member0_1563ce0, Callee1564330, g_unk1563ce0_1, Obj1563ce0::unk00, Obj1563ce0::unk08, Obj1563ce0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1563ce0
{
};

extern std::uint8_t g_unk1563ce0_0;
extern std::uint64_t g_unk1563ce0_1;

void Callee1564330(Member0_1563ce0*);  // callee at 0x1564330, declared only

// A partial view of the class that owns the function.
class Obj1563ce0
{
public:
    void Function1563ce0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_1563ce0 unk10;  // 10
};
