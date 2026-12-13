// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15628c0, Obj15628c0::Function15628c0, g_unk15628c0_0, Member0_15628c0, Callee118990, Callee1562920, local, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Local15628c0, Local15628c0::unk00, Local15628c0::unk08, Local15628c0::unk10, Local15628c0::unk18, Local15628c0::unk20, Local15628c0::unk28, Local15628c0::unk30, Local15628c0::unk38, Local15628c0::unk40, Local15628c0::unk48, Local15628c0::unk50, Local15628c0::unk58, Local15628c0::unk60, Local15628c0::unk68, Local15628c0::unk70, Local15628c0::unk78, Local15628c0::unk80, Local15628c0::unk88, Local15628c0::unk90, Local15628c0::unk98, Local15628c0::unkA0, Local15628c0::unkA8, Local15628c0::unkB0, Local15628c0::unkB8, Local15628c0::unkC0, Local15628c0::unkC8, Local15628c0::unkD0, Local15628c0::unkD8, Local15628c0::unkE0, Local15628c0::unkE8, Local15628c0::unkF0, Local15628c0::unkF8, Local15628c0::unk100: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15628c0;
struct Local15628c0;

struct Member0_15628c0
{
};

struct Local15628c0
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
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint8_t unk100;  // 100
};

extern Member0_15628c0 g_unk15628c0_0;

void Callee118990(Local15628c0*, std::uint32_t, Member0_15628c0*, std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x118990, declared only
void Callee1562920(Obj15628c0*, Local15628c0*, std::uint64_t, std::uint64_t);  // callee at 0x1562920, declared only

// A partial view of the class that owns the function.
class Obj15628c0
{
public:
    void Function15628c0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);
};
