// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1013c80, Obj1013c80::Function1013c80, Member0_1013c80, Callee15a97f8, Obj1013c80::unk00, Obj1013c80::unk08, Obj1013c80::unk88, Obj1013c80::unk90, Member0_1013c80::unk00, Member0_1013c80::unk08, Member0_1013c80::unk10, Member0_1013c80::unk18, Member0_1013c80::unk20, Member0_1013c80::unk28, Member0_1013c80::unk30, Member0_1013c80::unk38, Member0_1013c80::unk40, Member0_1013c80::unk48, Member0_1013c80::unk50, Member0_1013c80::unk58, Member0_1013c80::unk60, Member0_1013c80::unk68, Member0_1013c80::unk70, Member0_1013c80::unk78: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// The function clears 0x80 bytes from the start of Member0_1013c80, so the type is sized to that range; the fields
// inside it are not identified.
struct Member0_1013c80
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
};
static_assert(sizeof(Member0_1013c80) == 0x80, "the range the function clears");

void Callee15a97f8(Member0_1013c80*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
class Obj1013c80
{
public:
    Obj1013c80& Function1013c80();

    std::uint64_t unk00;  // 00
    Member0_1013c80 unk08;  // 08
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
};
