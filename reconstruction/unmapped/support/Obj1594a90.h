// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1594a90, Obj1594a90::Function1594a90, g_unk1594a90_0, Member0_1594a90, Calleece4190, Member1_1594a90, Obj1594a90::unk00, Obj1594a90::unk08, Obj1594a90::unk10, Obj1594a90::unk18, Obj1594a90::unk19, Obj1594a90::unk1A, Obj1594a90::unk1C, Obj1594a90::unk20, Obj1594a90::unk28, Obj1594a90::unk30, Obj1594a90::unk38, Obj1594a90::unk40, Obj1594a90::unk48, Obj1594a90::unk50, Obj1594a90::unk58, Obj1594a90::unk60, Obj1594a90::unk68, Obj1594a90::unk70, Obj1594a90::unk78, Obj1594a90::unk80, Obj1594a90::unk88, Obj1594a90::unk90, Obj1594a90::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1594a90
{
};

struct Member1_1594a90
{
};

extern void (*g_unk1594a90_0)(void*);
void Calleece4190(void*);  // callee at 0xce4190, declared only

// A partial view of the class that owns the function.
class Obj1594a90
{
public:
    void Function1594a90();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_1594a90 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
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
    Member0_1594a90 unk98;  // 98
};
