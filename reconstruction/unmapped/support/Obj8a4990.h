// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8a4990, Obj8a4990::Function8a4990, Callee8e4ee0, value, a_arg1, Obj8a4990::unk00, Obj8a4990::unk08, Obj8a4990::unk10, Obj8a4990::unk18, Obj8a4990::unk20, Obj8a4990::unk28, Obj8a4990::unk30, Obj8a4990::unk38, Obj8a4990::unk40, Obj8a4990::unk48, Obj8a4990::unk50, Obj8a4990::unk58, Obj8a4990::unk60, Obj8a4990::unk68, Obj8a4990::unk70, Obj8a4990::unk78, Obj8a4990::unk80, Obj8a4990::unk88, Obj8a4990::unk90, Obj8a4990::unk98, Obj8a4990::unkA0, Obj8a4990::unkA8, Obj8a4990::unkB0, Obj8a4990::unkB8, Obj8a4990::unkC0, Obj8a4990::unkC8, Obj8a4990::unkD0, Obj8a4990::unkD8, Obj8a4990::unkE0, Obj8a4990::unkE8, Obj8a4990::unkF0, Obj8a4990::unkF8, Obj8a4990::unk100, Obj8a4990::unk108, Obj8a4990::unk110, Obj8a4990::unk118, Obj8a4990::unk11C, Obj8a4990::unk120, Obj8a4990::unk124, Obj8a4990::unk128, Value16_8a4990, Obj8a4990::unk130, DataA8a4990, DataA8a4990::unk00, DataA8a4990::unk08, DataA8a4990::unk10, DataA8a4990::unk18, DataA8a4990::unk20, DataA8a4990::unk28, DataA8a4990::unk30, DataA8a4990::unk38, DataA8a4990::unk40, DataA8a4990::unk48, DataA8a4990::unk50, DataA8a4990::unk58, DataA8a4990::unk60, DataA8a4990::unk68, DataA8a4990::unk70, DataA8a4990::unk78, DataA8a4990::unk80, DataA8a4990::unk88, DataA8a4990::unk90, DataA8a4990::unk98, DataA8a4990::unkA0, DataA8a4990::unkA8, DataA8a4990::unkB0, DataA8a4990::unkB8, DataA8a4990::unkC0, DataA8a4990::unkC8, DataA8a4990::unkD0, DataA8a4990::unkD8, DataA8a4990::unkE0, DataA8a4990::unkE8, DataA8a4990::unkF0, DataA8a4990::unkF8, DataA8a4990::unk100, DataA8a4990::unk108, DataA8a4990::unk110, DataA8a4990::unk118, DataA8a4990::unk11C, DataA8a4990::unk120, DataA8a4990::unk124, DataA8a4990::unk128, DataA8a4990::unk130, Value16_8a4990::unk00, Value16_8a4990::unk04, Value16_8a4990::unk08, Value16_8a4990::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8a4990;
struct DataA8a4990;

struct Value16_8a4990
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA8a4990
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
    std::uint64_t unk128;  // 128
    Value16_8a4990 unk130;  // 130
};

void Callee8e4ee0(Obj8a4990*, DataA8a4990*);  // callee at 0x8e4ee0, declared only

// A partial view of the class that owns the function.
class Obj8a4990
{
public:
    std::uint64_t Function8a4990(DataA8a4990* a_arg1);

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
    std::uint64_t unk128;  // 128
    Value16_8a4990 unk130;  // 130
};
