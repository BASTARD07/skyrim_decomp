// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj240570, Obj240570::Function240570, Member0_240570, Callee240130, g_unk240570_0, Callee15a743c, a_arg1, Member1_240570, Obj240570::unk00, Obj240570::unk08, Obj240570::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj240570;

struct Member0_240570
{
};

struct Member1_240570
{
};

extern Member1_240570 g_unk240570_0;

void Callee240130(Member0_240570*);  // callee at 0x240130, declared only
void Callee15a743c(Obj240570*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj240570
{
public:
    Obj240570& Function240570(std::uint32_t a_arg1);

    Member1_240570* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_240570 unk10;  // 10
};
