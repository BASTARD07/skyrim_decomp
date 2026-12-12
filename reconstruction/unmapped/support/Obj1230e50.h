// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1230e50, Obj1230e50::Function1230e50, Member0_1230e50, Callee1218990, Obj1230e50::unk00, Obj1230e50::unk08, Obj1230e50::unk10, Obj1230e50::unk18, Obj1230e50::unk20, Obj1230e50::unk28, Obj1230e50::unk30, Obj1230e50::unk38, Obj1230e50::unk40, Obj1230e50::unk48, Obj1230e50::unk50, Obj1230e50::unk58, Obj1230e50::unk60, Obj1230e50::unk68, Obj1230e50::unk70, Obj1230e50::unk78, Obj1230e50::unk80, Obj1230e50::unk88, Obj1230e50::unk90, Obj1230e50::unk98, Obj1230e50::unkA0, Obj1230e50::unkA8, Obj1230e50::unkB0, Obj1230e50::unkB8, Obj1230e50::unkBC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1230e50
{
};

void Callee1218990(Member0_1230e50*);  // callee at 0x1218990, declared only

// A partial view of the class that owns the function.
class Obj1230e50
{
public:
    bool Function1230e50();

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
    std::uint32_t unkB8;  // B8
    Member0_1230e50 unkBC;  // BC
};
