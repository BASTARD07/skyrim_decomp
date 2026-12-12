// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj888cc0, Obj888cc0::Function888cc0, Callee8e4ee0, value, a_arg1, Obj888cc0::unk00, Obj888cc0::unk08, Obj888cc0::unk10, Obj888cc0::unk18, Obj888cc0::unk20, Obj888cc0::unk28, Obj888cc0::unk30, Obj888cc0::unk38, Obj888cc0::unk40, Obj888cc0::unk48, Obj888cc0::unk50, Obj888cc0::unk58, Obj888cc0::unk60, Obj888cc0::unk68, Obj888cc0::unk70, Obj888cc0::unk78, Obj888cc0::unk80, Obj888cc0::unk88, Obj888cc0::unk90, Obj888cc0::unk98, Obj888cc0::unkA0, Obj888cc0::unkA8, Obj888cc0::unkB0, Obj888cc0::unkB8, Obj888cc0::unkC0, Obj888cc0::unkC8, Obj888cc0::unkD0, Obj888cc0::unkD8, Obj888cc0::unkE0, Obj888cc0::unkE8, Obj888cc0::unkF0, Obj888cc0::unkF8, Obj888cc0::unk100, Obj888cc0::unk108, Obj888cc0::unk110, Obj888cc0::unk118, Obj888cc0::unk11C, Obj888cc0::unk120, Obj888cc0::unk124, Value16_888cc0, Obj888cc0::unk128, DataA888cc0, DataA888cc0::unk00, DataA888cc0::unk08, DataA888cc0::unk10, DataA888cc0::unk18, DataA888cc0::unk20, DataA888cc0::unk28, DataA888cc0::unk30, DataA888cc0::unk38, DataA888cc0::unk40, DataA888cc0::unk48, DataA888cc0::unk50, DataA888cc0::unk58, DataA888cc0::unk60, DataA888cc0::unk68, DataA888cc0::unk70, DataA888cc0::unk78, DataA888cc0::unk80, DataA888cc0::unk88, DataA888cc0::unk90, DataA888cc0::unk98, DataA888cc0::unkA0, DataA888cc0::unkA8, DataA888cc0::unkB0, DataA888cc0::unkB8, DataA888cc0::unkC0, DataA888cc0::unkC8, DataA888cc0::unkD0, DataA888cc0::unkD8, DataA888cc0::unkE0, DataA888cc0::unkE8, DataA888cc0::unkF0, DataA888cc0::unkF8, DataA888cc0::unk100, DataA888cc0::unk108, DataA888cc0::unk110, DataA888cc0::unk118, DataA888cc0::unk11C, DataA888cc0::unk120, DataA888cc0::unk124, DataA888cc0::unk128, Value16_888cc0::unk00, Value16_888cc0::unk04, Value16_888cc0::unk08, Value16_888cc0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA888cc0;

struct Value16_888cc0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA888cc0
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
    std::uint32_t unk118;  // 118
    std::uint32_t unk11C;  // 11C
    std::uint32_t unk120;  // 120
    std::uint32_t unk124;  // 124
    Value16_888cc0 unk128;  // 128
};

void Callee8e4ee0();  // callee at 0x8e4ee0, declared only

// A partial view of the class that owns the function.
class Obj888cc0
{
public:
    std::uint32_t Function888cc0(DataA888cc0* a_arg1);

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
    std::uint32_t unk118;  // 118
    std::uint32_t unk11C;  // 11C
    std::uint32_t unk120;  // 120
    std::uint32_t unk124;  // 124
    Value16_888cc0 unk128;  // 128
};
