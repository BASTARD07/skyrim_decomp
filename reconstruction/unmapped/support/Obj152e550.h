// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj152e550, Obj152e550::Function152e550, g_unk152e550_0, g_unk152e550_1, g_unk152e550_2, g_unk152e550_3, Callee1578a30, Callee15a743c, a_arg1, Member0_152e550, Obj152e550::unk00, Obj152e550::unk08, Member1_152e550, Obj152e550::unk10, Member2_152e550, Obj152e550::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj152e550;

struct Member0_152e550
{
};

struct Member1_152e550
{
};

struct Member2_152e550
{
};

extern Member0_152e550 g_unk152e550_0;
extern Member1_152e550 g_unk152e550_1;
extern Member2_152e550 g_unk152e550_2;
extern std::uint64_t g_unk152e550_3;

void Callee1578a30();  // callee at 0x1578a30, declared only
void Callee15a743c(Obj152e550*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj152e550
{
public:
    Obj152e550& Function152e550(std::uint32_t a_arg1);

    Member0_152e550* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_152e550* unk10;  // 10
    Member2_152e550* unk18;  // 18
};
