// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj60f130, Obj60f130::Function60f130, g_unk60f130_0, g_unk60f130_1, g_unk60f130_2, Calleece3fe0, Callee15a743c, a_arg1, Member0_60f130, Obj60f130::unk00, Obj60f130::unk08, Obj60f130::unk10, Obj60f130::unk18, Obj60f130::unk20, Obj60f130::unk28, Obj60f130::unk30, Obj60f130::unk38, Obj60f130::unk40, Obj60f130::unk48, Obj60f130::unk50, Obj60f130::unk58, Obj60f130::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj60f130;

struct Member0_60f130
{
};

extern Member0_60f130 g_unk60f130_0;
extern std::uint64_t g_unk60f130_2;

extern void (*g_unk60f130_1)(void*);
void Calleece3fe0(Obj60f130*);  // callee at 0xce3fe0, declared only
void Callee15a743c(Obj60f130*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj60f130
{
public:
    Obj60f130& Function60f130(std::uint32_t a_arg1);

    Member0_60f130* unk00;  // 00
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
    void* unk60;  // 60
};
