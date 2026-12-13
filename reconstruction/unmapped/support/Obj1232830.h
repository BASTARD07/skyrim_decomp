// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1232830, Obj1232830::Function1232830, Member0_1232830, Calleeef5b60, Member1_1232830, Member2_1232830, Callee11d66f0, Obj1232830::unk00, Obj1232830::unk08, Obj1232830::unk10, Obj1232830::unk18, Obj1232830::unk20, Obj1232830::unk28, Obj1232830::unk29, Obj1232830::unk2A, Obj1232830::unk2C, Obj1232830::unk30, Obj1232830::unk38, Obj1232830::unk40, Obj1232830::unk48, Obj1232830::unk50, Obj1232830::unk58, Obj1232830::unk5C, Obj1232830::unk5D, Obj1232830::unk5E, Obj1232830::unk60, Obj1232830::unk68, Obj1232830::unk70, Obj1232830::unk78, Obj1232830::unk80, Obj1232830::unk88, Obj1232830::unk90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1232830
{
};

struct Member1_1232830
{
};

struct Member2_1232830
{
};

void Calleeef5b60(void*);  // callee at 0xef5b60, declared only
void Callee11d66f0(void*, Member2_1232830*);  // callee at 0x11d66f0, declared only

// A partial view of the class that owns the function.
class Obj1232830
{
public:
    void Function1232830();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_1232830 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
    Member1_1232830 unk5C;  // 5C
    std::uint8_t unk5D;  // 5D
    std::uint16_t unk5E;  // 5E
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    Member2_1232830 unk90;  // 90
};
