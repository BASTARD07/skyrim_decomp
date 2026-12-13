// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1230dd0, Obj1230dd0::Function1230dd0, Member0_1230dd0, Calleeef5b60, Member1_1230dd0, Member2_1230dd0, Callee11d66f0, Callee1232870, Obj1230dd0::unk00, Obj1230dd0::unk08, Obj1230dd0::unk10, Obj1230dd0::unk18, Obj1230dd0::unk20, Obj1230dd0::unk28, Obj1230dd0::unk29, Obj1230dd0::unk2A, Obj1230dd0::unk2C, Obj1230dd0::unk30, Obj1230dd0::unk38, Obj1230dd0::unk40, Obj1230dd0::unk48, Obj1230dd0::unk50, Obj1230dd0::unk58, Obj1230dd0::unk5C, Obj1230dd0::unk5D, Obj1230dd0::unk5E, Obj1230dd0::unk60, Obj1230dd0::unk68, Obj1230dd0::unk70, Obj1230dd0::unk78, Obj1230dd0::unk80, Obj1230dd0::unk88, Obj1230dd0::unk90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1230dd0;

struct Member0_1230dd0
{
};

struct Member1_1230dd0
{
};

struct Member2_1230dd0
{
};

void Calleeef5b60(void*);  // callee at 0xef5b60, declared only
void Callee11d66f0(void*, Member2_1230dd0*);  // callee at 0x11d66f0, declared only
void Callee1232870(Obj1230dd0*, Member2_1230dd0*);  // callee at 0x1232870, declared only

// A partial view of the class that owns the function.
class Obj1230dd0
{
public:
    void Function1230dd0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_1230dd0 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
    Member1_1230dd0 unk5C;  // 5C
    std::uint8_t unk5D;  // 5D
    std::uint16_t unk5E;  // 5E
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    Member2_1230dd0 unk90;  // 90
};
