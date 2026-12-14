// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj62c390, Obj62c390::Function62c390, g_unk62c390_0, g_unk62c390_1, Calleece3fe0, Obj62c390::unk00, Obj62c390::unk08, Obj62c390::unk10, Obj62c390::unk18, Obj62c390::unk20, Obj62c390::unk28, Obj62c390::unk30, Obj62c390::unk38, Obj62c390::unk40, Obj62c390::unk48, Obj62c390::unk50, Obj62c390::unk58, Member0_62c390, Obj62c390::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj62c390;

struct Member0_62c390
{
};

extern Member0_62c390 g_unk62c390_0;

extern void (*g_unk62c390_1)(void*);
void Calleece3fe0(Obj62c390*);  // callee at 0xce3fe0, declared only

// A partial view of the class that owns the function.
class Obj62c390
{
public:
    void Function62c390();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    void* unk58;  // 58
    Member0_62c390* unk60;  // 60
};
