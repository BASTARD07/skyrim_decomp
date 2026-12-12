// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj972a30, Obj972a30::Function972a30, g_unk972a30_0, g_unk972a30_1, Callee1169530, Callee96af50, a_arg1, Obj972a30::unk00, Obj972a30::unk08, Obj972a30::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk972a30_1;
extern std::uint64_t g_unk972a30_0;

std::uint8_t Callee1169530(std::uint64_t, std::uint64_t);  // callee at 0x1169530, declared only
void Callee96af50(void*);  // callee at 0x96af50, declared only

// A partial view of the class that owns the function.
class Obj972a30
{
public:
    void Function972a30(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
