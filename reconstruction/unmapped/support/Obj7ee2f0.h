// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7ee2f0, Obj7ee2f0::Function7ee2f0, Callee2dec90, g_unk7ee2f0_0, g_unk7ee2f0_1, Member0_7ee2f0, Member1_7ee2f0, Callee15a97da, g_unk7ee2f0_2, Callee7ed000, Obj7ee2f0::unk00, Obj7ee2f0::unk08, Obj7ee2f0::unk10, Obj7ee2f0::unk18, Obj7ee2f0::unk20, Obj7ee2f0::unk28, Obj7ee2f0::unk30, Obj7ee2f0::unk38, Obj7ee2f0::unk40, Obj7ee2f0::unk48, Obj7ee2f0::unk50, Obj7ee2f0::unk58, Obj7ee2f0::unk60, Obj7ee2f0::unk68, Obj7ee2f0::unk70, Obj7ee2f0::unk78, Obj7ee2f0::unk80, Obj7ee2f0::unk88, Obj7ee2f0::unk90, Obj7ee2f0::unk98, Obj7ee2f0::unkA0, Obj7ee2f0::unkA8, Obj7ee2f0::unkB0, Obj7ee2f0::unkB4, Obj7ee2f0::unkB8, Obj7ee2f0::unkBC, Obj7ee2f0::unkC0, PtrA7ee2f0, PtrA7ee2f0::unk00, PtrA7ee2f0::unk08, PtrA7ee2f0::unk10, PtrA7ee2f0::unk18, PtrA7ee2f0::unk20, PtrA7ee2f0::unk28, PtrA7ee2f0::unk30, PtrA7ee2f0::unk38, PtrA7ee2f0::unk40, PtrA7ee2f0::unk48, PtrA7ee2f0::unk50, PtrA7ee2f0::unk58, PtrA7ee2f0::unk60, PtrA7ee2f0::unk68, PtrA7ee2f0::unk70, PtrA7ee2f0::unk78, PtrA7ee2f0::unk80, PtrA7ee2f0::unk84: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj7ee2f0;
struct PtrA7ee2f0;

struct Member0_7ee2f0
{
};

struct Member1_7ee2f0
{
};

struct PtrA7ee2f0
{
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
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint32_t unk80;  // 80
    std::uint32_t unk84;  // 84
};

extern Member1_7ee2f0 g_unk7ee2f0_1;
extern Member0_7ee2f0 g_unk7ee2f0_0;
extern std::uint64_t g_unk7ee2f0_2;

void Callee2dec90(Obj7ee2f0*);  // callee at 0x2dec90, declared only
PtrA7ee2f0* Callee15a97da(void*, std::uint32_t, Member0_7ee2f0*, Member1_7ee2f0*, std::uint32_t);  // callee at 0x15a97da, declared only
void Callee7ed000(std::uint64_t, Obj7ee2f0*);  // callee at 0x7ed000, declared only

// A partial view of the class that owns the function.
class Obj7ee2f0
{
public:
    void Function7ee2f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    float unkB0;  // B0
    std::uint32_t unkB4;  // B4
    std::uint32_t unkB8;  // B8
    std::uint32_t unkBC;  // BC
    PtrA7ee2f0* unkC0;  // C0
};
