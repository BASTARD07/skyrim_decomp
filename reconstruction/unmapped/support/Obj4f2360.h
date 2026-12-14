// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4f2360, Obj4f2360::Function4f2360, Callee11cbb10, Member0_4f2360, Member1_4f2360, Callee11b6ae0, value, a_arg1, Obj4f2360::unk00, Obj4f2360::unk08, Obj4f2360::unk10, Obj4f2360::unk18, Obj4f2360::unk20, Obj4f2360::unk28, Obj4f2360::unk30, Obj4f2360::unk38, Obj4f2360::unk40, Obj4f2360::unk48, Obj4f2360::unk50, Obj4f2360::unk58, Obj4f2360::unk60, Obj4f2360::unk68, Obj4f2360::unk70, Obj4f2360::unk78, Obj4f2360::unk80, Obj4f2360::unk88, Obj4f2360::unk90, Obj4f2360::unk98, Obj4f2360::unkA0, Obj4f2360::unkA8, Obj4f2360::unkB0, Obj4f2360::unkB8, Obj4f2360::unkC0, Obj4f2360::unkC8, Obj4f2360::unkD0, Obj4f2360::unkD8, Obj4f2360::unkE0, Obj4f2360::unkE8, Obj4f2360::unkF0, Obj4f2360::unkF8, Obj4f2360::unk100, Obj4f2360::unk101, Obj4f2360::unk102, Obj4f2360::unk104, Obj4f2360::unk108, Obj4f2360::unk110, Obj4f2360::unk118, Obj4f2360::unk120, Obj4f2360::unk128, Obj4f2360::unk130, Obj4f2360::unk134, Obj4f2360::unk138, Obj4f2360::unk139, Obj4f2360::unk13A, DataA4f2360, DataA4f2360::unk00, DataA4f2360::unk08, DataA4f2360::unk10, DataA4f2360::unk18, DataA4f2360::unk20, DataA4f2360::unk28, DataA4f2360::unk30, DataA4f2360::unk38, DataA4f2360::unk40, DataA4f2360::unk48, DataA4f2360::unk50, DataA4f2360::unk58, DataA4f2360::unk60, DataA4f2360::unk68, DataA4f2360::unk70, DataA4f2360::unk78, DataA4f2360::unk80, DataA4f2360::unk88, DataA4f2360::unk90, DataA4f2360::unk98, DataA4f2360::unkA0, DataA4f2360::unkA8, DataA4f2360::unkB0, DataA4f2360::unkB8, DataA4f2360::unkC0, DataA4f2360::unkC8, DataA4f2360::unkD0, DataA4f2360::unkD8, DataA4f2360::unkE0, DataA4f2360::unkE8, DataA4f2360::unkF0, DataA4f2360::unkF8, DataA4f2360::unk100, DataA4f2360::unk101, DataA4f2360::unk102, DataA4f2360::unk104, DataA4f2360::unk108, DataA4f2360::unk110, DataA4f2360::unk118, DataA4f2360::unk120, DataA4f2360::unk128, DataA4f2360::unk130, DataA4f2360::unk134, DataA4f2360::unk138, DataA4f2360::unk139, DataA4f2360::unk13A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4f2360;
struct DataA4f2360;

struct Member0_4f2360
{
};

struct Member1_4f2360
{
};

struct DataA4f2360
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
    Member0_4f2360 unk100;  // 100
    std::uint8_t unk101;  // 101
    std::uint16_t unk102;  // 102
    std::uint32_t unk104;  // 104
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint32_t unk130;  // 130
    std::uint32_t unk134;  // 134
    std::uint8_t unk138;  // 138
    std::uint8_t unk139;  // 139
    std::uint8_t unk13A;  // 13A
};

void Callee11cbb10(Obj4f2360*, DataA4f2360*);  // callee at 0x11cbb10, declared only
void Callee11b6ae0(Member0_4f2360*, Member1_4f2360*);  // callee at 0x11b6ae0, declared only

// A partial view of the class that owns the function.
class Obj4f2360
{
public:
    std::uint32_t Function4f2360(DataA4f2360* a_arg1);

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
    Member1_4f2360 unk100;  // 100
    std::uint8_t unk101;  // 101
    std::uint16_t unk102;  // 102
    std::uint32_t unk104;  // 104
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint32_t unk130;  // 130
    std::uint32_t unk134;  // 134
    std::uint8_t unk138;  // 138
    std::uint8_t unk139;  // 139
    std::uint8_t unk13A;  // 13A
};
