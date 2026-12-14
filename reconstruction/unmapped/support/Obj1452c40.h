// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1452c40, Obj1452c40::Function1452c40, Member0_1452c40, Member1_1452c40, Callee144ad50, a_arg1, Obj1452c40::unk00, Obj1452c40::unk08, Obj1452c40::unk10, Obj1452c40::unk18, Obj1452c40::unk20, Obj1452c40::unk21, Obj1452c40::unk22, Obj1452c40::unk24, Obj1452c40::unk28, Obj1452c40::unk30, Obj1452c40::unk38, Obj1452c40::unk40, Obj1452c40::unk48, Obj1452c40::unk50, Obj1452c40::unk58, Obj1452c40::unk60, Obj1452c40::unk68, Obj1452c40::unk70, Obj1452c40::unk78, Obj1452c40::unk80, Obj1452c40::unk88, Obj1452c40::unk90, Obj1452c40::unk98, Obj1452c40::unkA0, Obj1452c40::unkA8, Obj1452c40::unkB0, Obj1452c40::unkB8, Obj1452c40::unkC0, Obj1452c40::unkC8, Obj1452c40::unkD0, Obj1452c40::unkD8, Obj1452c40::unkE0, Obj1452c40::unkE8, Obj1452c40::unkF0, Obj1452c40::unkF8, Obj1452c40::unk100, Obj1452c40::unk108, Obj1452c40::unk110, Obj1452c40::unk118, DataA1452c40, DataA1452c40::unk00, DataA1452c40::unk08, DataA1452c40::unk10, DataA1452c40::unk18, DataA1452c40::unk20, DataA1452c40::unk21, DataA1452c40::unk22, DataA1452c40::unk24, DataA1452c40::unk28, DataA1452c40::unk30, DataA1452c40::unk38, DataA1452c40::unk40, DataA1452c40::unk48, DataA1452c40::unk50, DataA1452c40::unk58, DataA1452c40::unk60, DataA1452c40::unk68, DataA1452c40::unk70, DataA1452c40::unk78, DataA1452c40::unk80, DataA1452c40::unk88, DataA1452c40::unk90, DataA1452c40::unk98, DataA1452c40::unkA0, DataA1452c40::unkA8, DataA1452c40::unkB0, DataA1452c40::unkB8, DataA1452c40::unkC0, DataA1452c40::unkC8, DataA1452c40::unkD0, DataA1452c40::unkD8, DataA1452c40::unkE0, DataA1452c40::unkE8, DataA1452c40::unkF0, DataA1452c40::unkF8, DataA1452c40::unk100, DataA1452c40::unk108, DataA1452c40::unk110, DataA1452c40::unk118: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1452c40
{
};

struct Member1_1452c40
{
};

struct DataA1452c40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_1452c40 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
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
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
};

void Callee144ad50(Member0_1452c40*, Member1_1452c40*);  // callee at 0x144ad50, declared only

// A partial view of the class that owns the function.
class Obj1452c40
{
public:
    Obj1452c40& Function1452c40(DataA1452c40* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_1452c40 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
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
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
};
