// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1601b50, Obj1601b50::Function1601b50, Member0_1601b50, Callee119be0, a_arg1, Obj1601b50::unk00, Obj1601b50::unk08, Obj1601b50::unk10, Obj1601b50::unk18, Obj1601b50::unk20, Obj1601b50::unk28, Obj1601b50::unk30, Obj1601b50::unk38, Obj1601b50::unk40, Obj1601b50::unk48, Obj1601b50::unk50, Obj1601b50::unk58, Obj1601b50::unk60, Obj1601b50::unk68, Obj1601b50::unk70, Obj1601b50::unk78, Obj1601b50::unk80, Obj1601b50::unk88, Obj1601b50::unk90, Obj1601b50::unk98, Obj1601b50::unkA0, Obj1601b50::unkA8, DataA1601b50, DataA1601b50::unk00, DataA1601b50::unk08, DataA1601b50::unk10, PtrA1601b50, PtrA1601b50::unk00, PtrA1601b50::unk08, PtrA1601b50::unk10, PtrA1601b50::unk18, PtrA1601b50::unk20, PtrA1601b50::unk28, PtrA1601b50::unk30, PtrA1601b50::unk38, PtrA1601b50::unk40, PtrA1601b50::unk48, PtrA1601b50::unk50, PtrA1601b50::unk58, PtrA1601b50::unk60, PtrA1601b50::unk68, PtrA1601b50::unk70, PtrA1601b50::unk78, PtrA1601b50::unk80, PtrA1601b50::unk88, PtrA1601b50::unk90, PtrA1601b50::unk98, PtrA1601b50::unkA0, PtrA1601b50::unkA8, PtrA1601b50::unkB0, PtrA1601b50::unkB8, PtrA1601b50::unkC0, PtrA1601b50::unkC8, PtrA1601b50::unkD0, PtrA1601b50::unkD8, PtrA1601b50::unkE0, PtrA1601b50::unkE8, PtrA1601b50::unkF0, PtrA1601b50::unkF8, PtrA1601b50::unk100, PtrA1601b50::unk108, PtrA1601b50::unk110, PtrA1601b50::unk118, PtrA1601b50::unk120, PtrA1601b50::unk128: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1601b50;
struct PtrA1601b50;

struct Member0_1601b50
{
};

struct DataA1601b50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct PtrA1601b50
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
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    Member0_1601b50 unk128;  // 128
};

void Callee119be0(DataA1601b50*, Member0_1601b50*);  // callee at 0x119be0, declared only

// A partial view of the class that owns the function.
class Obj1601b50
{
public:
    DataA1601b50* Function1601b50(DataA1601b50* a_arg1);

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
    PtrA1601b50* unkA0;  // A0
    std::uint8_t unkA8;  // A8
};
