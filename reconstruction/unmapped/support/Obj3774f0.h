// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3774f0, Obj3774f0::Function3774f0, g_unk3774f0_0, g_unk3774f0_1, Member0_3774f0, Callee90f1b0, g_unk3774f0_2, Callee52d260, g_unk3774f0_3, Member1_3774f0, Callee52d2d0, a_arg1, a_arg2, a_arg3, PtrA3774f0, PtrA3774f0::unk00, PtrA3774f0::unk08, PtrA3774f0::unk10, PtrA3774f0::unk18, PtrA3774f0::unk20, PtrA3774f0::unk28, PtrA3774f0::unk30, PtrA3774f0::unk38, PtrA3774f0::unk40, PtrA3774f0::unk48, PtrA3774f0::unk50, PtrA3774f0::unk58, PtrA3774f0::unk60, PtrA3774f0::unk68, PtrA3774f0::unk70, PtrA3774f0::unk78, PtrA3774f0::unk80, PtrA3774f0::unk88, PtrA3774f0::unk90, PtrA3774f0::unk98, PtrA3774f0::unkA0, PtrA3774f0::unkA8, PtrA3774f0::unkB0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA3774f0;

struct Member0_3774f0
{
};

struct Member1_3774f0
{
};

struct PtrA3774f0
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
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint8_t unkB0;  // B0
};

extern PtrA3774f0* g_unk3774f0_2;
extern std::uint64_t g_unk3774f0_0;
extern Member1_3774f0 g_unk3774f0_3;
extern Member0_3774f0 g_unk3774f0_1;

void Callee90f1b0(std::uint64_t, void*, std::uint64_t, std::uint64_t);  // callee at 0x90f1b0, declared only
void Callee52d260(PtrA3774f0*);  // callee at 0x52d260, declared only
void Callee52d2d0(PtrA3774f0*, std::uint8_t, std::uint32_t);  // callee at 0x52d2d0, declared only

// A partial view of the class that owns the function.
class Obj3774f0
{
public:
    void Function3774f0(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
