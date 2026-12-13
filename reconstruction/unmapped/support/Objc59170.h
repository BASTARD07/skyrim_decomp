// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc59170, Objc59170::Functionc59170, Calleec599f0, g_unkc59170_0, Member0_c59170, Member1_c59170, Calleeaa6a60, a_arg1, a_arg2, Objc59170::unk00, Objc59170::unk08, Objc59170::unk10, Objc59170::unk18, Objc59170::unk20, Objc59170::unk28, Objc59170::unk30, Objc59170::unk38, Objc59170::unk40, Objc59170::unk48, Objc59170::unk50, Objc59170::unk58, Objc59170::unk60, Objc59170::unk68, Objc59170::unk70, Objc59170::unk78, Objc59170::unk80, Objc59170::unk88, Objc59170::unk90, Objc59170::unk98, Objc59170::unkA0, Objc59170::unkA8, Objc59170::unkB0, Objc59170::unkB8, Objc59170::unkC0, Objc59170::unkC8, Objc59170::unkD0, Objc59170::unkD8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc59170;

struct Member0_c59170
{
};

struct Member1_c59170
{
};

extern Member1_c59170 g_unkc59170_0;

std::uint32_t Calleec599f0(Objc59170*, std::uint64_t);  // callee at 0xc599f0, declared only
void Calleeaa6a60(Member0_c59170*, Member1_c59170*, std::uint64_t, std::uint32_t);  // callee at 0xaa6a60, declared only

// A partial view of the class that owns the function.
class Objc59170
{
public:
    void Functionc59170(std::uint64_t a_arg1, std::uint64_t a_arg2);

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
    Member0_c59170 unkD8;  // D8
};
