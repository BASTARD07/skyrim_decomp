// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj875840, Obj875840::Function875840, Callee564db0, Member0_875840, Callee8745d0, Callee872fa0, Callee873020, a_arg1, Obj875840::unk00, Obj875840::unk08, Obj875840::unk10, Obj875840::unk18, Obj875840::unk20, Obj875840::unk28, PtrA875840, PtrA875840::unk00, PtrA875840::unk08, PtrA875840::unk10, DataA875840, DataA875840::unk00, DataA875840::unk08, DataA875840::unk10, DataA875840::unk18, DataA875840::unk20, DataA875840::unk28, DataA875840::unk30, DataA875840::unk38, DataA875840::unk40, DataA875840::unk48, DataA875840::unk50, DataA875840::unk58, DataA875840::unk60, DataA875840::unk68, DataA875840::unk70, DataA875840::unk78, DataA875840::unk80, DataA875840::unk88, DataA875840::unk90, DataA875840::unk98, DataA875840::unkA0, DataA875840::unkA8, DataA875840::unkB0, DataA875840::unkB8, DataA875840::unkC0, DataA875840::unkC8, DataA875840::unkD0, DataA875840::unkD8, DataA875840::unkE0, DataA875840::unkE8, DataA875840::unkF0, DataA875840::unkF8, DataA875840::unk100, DataA875840::unk108, DataA875840::unk110, DataA875840::unk118, DataA875840::unk120, DataA875840::unk128, DataA875840::unk130, DataA875840::unk138, DataA875840::unk140, DataA875840::unk148: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA875840;
struct DataA875840;

struct Member0_875840
{
};

struct PtrA875840
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

struct DataA875840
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
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint32_t unk148;  // 148
};

std::uint64_t Callee564db0();  // callee at 0x564db0, declared only
PtrA875840* Callee8745d0(std::uint64_t, Member0_875840*);  // callee at 0x8745d0, declared only
void Callee872fa0(DataA875840*);  // callee at 0x872fa0, declared only
void Callee873020(DataA875840*, void*);  // callee at 0x873020, declared only

// A partial view of the class that owns the function.
class Obj875840
{
public:
    void Function875840(DataA875840* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_875840 unk28;  // 28
};
