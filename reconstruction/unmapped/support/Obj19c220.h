// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj19c220, Obj19c220::Function19c220, g_unk19c220_0, g_unk19c220_1, Calleefc9870, Callee15a743c, a_arg1, Member0_19c220, Obj19c220::unk00, Obj19c220::unk08, Obj19c220::unk10, Obj19c220::unk18, Obj19c220::unk20, Obj19c220::unk28, Obj19c220::unk30, Member1_19c220, Obj19c220::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj19c220;

struct Member0_19c220
{
};

struct Member1_19c220
{
};

extern Member0_19c220 g_unk19c220_0;
extern Member1_19c220 g_unk19c220_1;

void Calleefc9870();  // callee at 0xfc9870, declared only
void Callee15a743c(Obj19c220*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj19c220
{
public:
    Obj19c220& Function19c220(std::uint32_t a_arg1);

    Member0_19c220* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_19c220* unk38;  // 38
};
