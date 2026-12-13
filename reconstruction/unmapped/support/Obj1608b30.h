// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1608b30, Obj1608b30::Function1608b30, Calleecf3270, Obj1608b30::unk00, Obj1608b30::unk08, Obj1608b30::unk10, Obj1608b30::unk18, Obj1608b30::unk20, Obj1608b30::unk28, Obj1608b30::unk30, Obj1608b30::unk38, Obj1608b30::unk40, Obj1608b30::unk48, Obj1608b30::unk50, Obj1608b30::unk58, Obj1608b30::unk60, Obj1608b30::unk68, Obj1608b30::unk70, Obj1608b30::unk78, Obj1608b30::unk80, Obj1608b30::unk88, Obj1608b30::unk90, Obj1608b30::unk98, Obj1608b30::unkA0, Obj1608b30::unkA4, Obj1608b30::unkA8, Obj1608b30::unkB0, Obj1608b30::unkB8, Obj1608b30::unkC0, Obj1608b30::unkC8, Obj1608b30::unkD0, Obj1608b30::unkD8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecf3270(void*);  // callee at 0xcf3270, declared only

// A partial view of the class that owns the function.
class Obj1608b30
{
public:
    void Function1608b30();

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
    std::uint32_t unkA0;  // A0
    std::uint32_t unkA4;  // A4
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    void* unkD8;  // D8
};
