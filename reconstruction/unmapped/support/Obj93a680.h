// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj93a680, Obj93a680::Function93a680, Member0_93a680, Callee5759c0, Member1_93a680, Member2_93a680, Member3_93a680, Member4_93a680, Member5_93a680, Member6_93a680, Member7_93a680, Member8_93a680, a_arg1, Obj93a680::unk00, Obj93a680::unk08, Obj93a680::unk10, Obj93a680::unk11, Obj93a680::unk12, Obj93a680::unk14, Obj93a680::unk18, Obj93a680::unk20, Obj93a680::unk28, Obj93a680::unk29, Obj93a680::unk2A, Obj93a680::unk2C, Obj93a680::unk30, Obj93a680::unk38, Obj93a680::unk40, Obj93a680::unk41, Obj93a680::unk42, Obj93a680::unk44, Obj93a680::unk48, Obj93a680::unk50, Obj93a680::unk58, Obj93a680::unk59, Obj93a680::unk5A, Obj93a680::unk5C, Obj93a680::unk60, Obj93a680::unk68, Obj93a680::unk70, PtrA93a680, PtrA93a680::unk00, PtrA93a680::unk08, PtrA93a680::unk10, PtrA93a680::unk18, PtrA93a680::unk20, PtrA93a680::unk28, PtrA93a680::unk30, PtrA93a680::unk38, PtrA93a680::unk40, PtrA93a680::unk48, PtrA93a680::unk50, PtrA93a680::unk58, PtrA93a680::unk60, PtrA93a680::unk61, PtrA93a680::unk62, PtrA93a680::unk64, PtrA93a680::unk68, PtrA93a680::unk70, PtrA93a680::unk78, PtrA93a680::unk79, PtrA93a680::unk7A, PtrA93a680::unk7C, PtrA93a680::unk80, PtrA93a680::unk88, PtrA93a680::unk90, PtrA93a680::unk98, PtrA93a680::unkA0, PtrA93a680::unkA8, PtrA93a680::unkB0, PtrA93a680::unkB8, PtrA93a680::unkC0, PtrA93a680::unkC1, PtrA93a680::unkC2, PtrA93a680::unkC4, PtrA93a680::unkC8, PtrA93a680::unkD0, PtrA93a680::unkD8, DataA93a680, DataA93a680::unk00, DataA93a680::unk08, DataA93a680::unk10, DataA93a680::unk18, DataA93a680::unk20, DataA93a680::unk28, DataA93a680::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA93a680;
struct DataA93a680;

struct Member0_93a680
{
};

struct Member1_93a680
{
};

struct Member2_93a680
{
};

struct Member3_93a680
{
};

struct Member4_93a680
{
};

struct Member5_93a680
{
};

struct Member6_93a680
{
};

struct Member7_93a680
{
};

struct Member8_93a680
{
};

struct PtrA93a680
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
    Member2_93a680 unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint16_t unk62;  // 62
    std::uint32_t unk64;  // 64
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    Member4_93a680 unk78;  // 78
    std::uint8_t unk79;  // 79
    std::uint16_t unk7A;  // 7A
    std::uint32_t unk7C;  // 7C
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    Member6_93a680 unkC0;  // C0
    std::uint8_t unkC1;  // C1
    std::uint16_t unkC2;  // C2
    std::uint32_t unkC4;  // C4
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    Member8_93a680 unkD8;  // D8
};

struct DataA93a680
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrA93a680* unk28;  // 28
    std::uint32_t unk30;  // 30
};

void Callee5759c0(void*, void*);  // callee at 0x5759c0, declared only

// A partial view of the class that owns the function.
class Obj93a680
{
public:
    void Function93a680(DataA93a680* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_93a680 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_93a680 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member3_93a680 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member5_93a680 unk58;  // 58
    std::uint8_t unk59;  // 59
    std::uint16_t unk5A;  // 5A
    std::uint32_t unk5C;  // 5C
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    Member7_93a680 unk70;  // 70
};
