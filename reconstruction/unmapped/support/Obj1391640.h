// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1391640, Obj1391640::Function1391640, Member0_1391640, Callee1390cc0, Member1_1391640, Obj1391640::unk00, Obj1391640::unk08, Obj1391640::unk09, Obj1391640::unk0A, Obj1391640::unk0C, Obj1391640::unk10, Obj1391640::unk18, Obj1391640::unk20, Obj1391640::unk28, Obj1391640::unk30, Obj1391640::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1391640
{
};

struct Member1_1391640
{
};

void Callee1390cc0(void*);  // callee at 0x1390cc0, declared only

// A partial view of the class that owns the function.
class Obj1391640
{
public:
    void Function1391640();

    std::uint64_t unk00;  // 00
    Member1_1391640 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_1391640 unk38;  // 38
};
