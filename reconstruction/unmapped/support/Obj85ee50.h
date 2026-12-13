// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj85ee50, Obj85ee50::Function85ee50, Callee8e4ee0, Member0_85ee50, Member1_85ee50, Callee860ba0, a_arg1, Obj85ee50::unk00, Obj85ee50::unk08, Obj85ee50::unk10, Obj85ee50::unk18, Obj85ee50::unk20, Obj85ee50::unk28, Obj85ee50::unk30, Obj85ee50::unk38, Obj85ee50::unk40, Obj85ee50::unk48, Obj85ee50::unk50, Obj85ee50::unk58, Obj85ee50::unk60, Obj85ee50::unk68, Obj85ee50::unk70, Obj85ee50::unk78, Obj85ee50::unk80, Obj85ee50::unk88, Obj85ee50::unk90, Obj85ee50::unk98, Obj85ee50::unkA0, Obj85ee50::unkA8, Obj85ee50::unkB0, Obj85ee50::unkB8, Obj85ee50::unkC0, Obj85ee50::unkC8, Obj85ee50::unkD0, Obj85ee50::unkD8, Obj85ee50::unkE0, Obj85ee50::unkE8, Obj85ee50::unkF0, Obj85ee50::unkF8, Obj85ee50::unk100, Obj85ee50::unk108, Obj85ee50::unk110, Obj85ee50::unk118, Obj85ee50::unk119, Obj85ee50::unk11A, Obj85ee50::unk11C, Obj85ee50::unk120, Obj85ee50::unk128, Obj85ee50::unk130, Obj85ee50::unk138, Obj85ee50::unk140, Value16_85ee50, Obj85ee50::unk148, DataA85ee50, DataA85ee50::unk00, DataA85ee50::unk08, DataA85ee50::unk10, DataA85ee50::unk18, DataA85ee50::unk20, DataA85ee50::unk28, DataA85ee50::unk30, DataA85ee50::unk38, DataA85ee50::unk40, DataA85ee50::unk48, DataA85ee50::unk50, DataA85ee50::unk58, DataA85ee50::unk60, DataA85ee50::unk68, DataA85ee50::unk70, DataA85ee50::unk78, DataA85ee50::unk80, DataA85ee50::unk88, DataA85ee50::unk90, DataA85ee50::unk98, DataA85ee50::unkA0, DataA85ee50::unkA8, DataA85ee50::unkB0, DataA85ee50::unkB8, DataA85ee50::unkC0, DataA85ee50::unkC8, DataA85ee50::unkD0, DataA85ee50::unkD8, DataA85ee50::unkE0, DataA85ee50::unkE8, DataA85ee50::unkF0, DataA85ee50::unkF8, DataA85ee50::unk100, DataA85ee50::unk108, DataA85ee50::unk110, DataA85ee50::unk118, DataA85ee50::unk119, DataA85ee50::unk11A, DataA85ee50::unk11C, DataA85ee50::unk120, DataA85ee50::unk128, DataA85ee50::unk130, DataA85ee50::unk138, DataA85ee50::unk140, DataA85ee50::unk148, Value16_85ee50::unk00, Value16_85ee50::unk04, Value16_85ee50::unk08, Value16_85ee50::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj85ee50;
struct DataA85ee50;

struct Value16_85ee50
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Member0_85ee50
{
};

struct Member1_85ee50
{
};

struct DataA85ee50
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
    Member0_85ee50 unk118;  // 118
    std::uint8_t unk119;  // 119
    std::uint16_t unk11A;  // 11A
    std::uint32_t unk11C;  // 11C
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    Value16_85ee50 unk148;  // 148
};

void Callee8e4ee0(Obj85ee50*, DataA85ee50*);  // callee at 0x8e4ee0, declared only
void Callee860ba0(Member0_85ee50*, Member1_85ee50*);  // callee at 0x860ba0, declared only

// A partial view of the class that owns the function.
class Obj85ee50
{
public:
    void Function85ee50(DataA85ee50* a_arg1);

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
    Member1_85ee50 unk118;  // 118
    std::uint8_t unk119;  // 119
    std::uint16_t unk11A;  // 11A
    std::uint32_t unk11C;  // 11C
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    Value16_85ee50 unk148;  // 148
};
