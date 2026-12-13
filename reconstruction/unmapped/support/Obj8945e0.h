// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8945e0, Obj8945e0::Function8945e0, Callee8e4ee0, value, a_arg1, Obj8945e0::unk00, Obj8945e0::unk08, Obj8945e0::unk10, Obj8945e0::unk18, Obj8945e0::unk20, Obj8945e0::unk28, Obj8945e0::unk30, Obj8945e0::unk38, Obj8945e0::unk40, Obj8945e0::unk48, Obj8945e0::unk50, Obj8945e0::unk58, Obj8945e0::unk60, Obj8945e0::unk68, Obj8945e0::unk70, Obj8945e0::unk78, Obj8945e0::unk80, Obj8945e0::unk88, Obj8945e0::unk90, Obj8945e0::unk98, Obj8945e0::unkA0, Obj8945e0::unkA8, Obj8945e0::unkB0, Obj8945e0::unkB8, Obj8945e0::unkC0, Obj8945e0::unkC8, Obj8945e0::unkD0, Obj8945e0::unkD8, Obj8945e0::unkE0, Obj8945e0::unkE8, Obj8945e0::unkF0, Obj8945e0::unkF8, Obj8945e0::unk100, Obj8945e0::unk108, Obj8945e0::unk110, Obj8945e0::unk118, Obj8945e0::unk11C, Obj8945e0::unk120, Obj8945e0::unk124, Obj8945e0::unk128, Obj8945e0::unk12C, Obj8945e0::unk130, Obj8945e0::unk134, Value16_8945e0, Obj8945e0::unk138, DataA8945e0, DataA8945e0::unk00, DataA8945e0::unk08, DataA8945e0::unk10, DataA8945e0::unk18, DataA8945e0::unk20, DataA8945e0::unk28, DataA8945e0::unk30, DataA8945e0::unk38, DataA8945e0::unk40, DataA8945e0::unk48, DataA8945e0::unk50, DataA8945e0::unk58, DataA8945e0::unk60, DataA8945e0::unk68, DataA8945e0::unk70, DataA8945e0::unk78, DataA8945e0::unk80, DataA8945e0::unk88, DataA8945e0::unk90, DataA8945e0::unk98, DataA8945e0::unkA0, DataA8945e0::unkA8, DataA8945e0::unkB0, DataA8945e0::unkB8, DataA8945e0::unkC0, DataA8945e0::unkC8, DataA8945e0::unkD0, DataA8945e0::unkD8, DataA8945e0::unkE0, DataA8945e0::unkE8, DataA8945e0::unkF0, DataA8945e0::unkF8, DataA8945e0::unk100, DataA8945e0::unk108, DataA8945e0::unk110, DataA8945e0::unk118, DataA8945e0::unk11C, DataA8945e0::unk120, DataA8945e0::unk124, DataA8945e0::unk128, DataA8945e0::unk12C, DataA8945e0::unk130, DataA8945e0::unk134, DataA8945e0::unk138, Value16_8945e0::unk00, Value16_8945e0::unk04, Value16_8945e0::unk08, Value16_8945e0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8945e0;
struct DataA8945e0;

struct Value16_8945e0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA8945e0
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
    std::uint32_t unk128;  // 128
    std::uint32_t unk12C;  // 12C
    std::uint32_t unk130;  // 130
    std::uint32_t unk134;  // 134
    Value16_8945e0 unk138;  // 138
};

void Callee8e4ee0(Obj8945e0*, DataA8945e0*);  // callee at 0x8e4ee0, declared only

// A partial view of the class that owns the function.
class Obj8945e0
{
public:
    std::uint32_t Function8945e0(DataA8945e0* a_arg1);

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
    std::uint32_t unk128;  // 128
    std::uint32_t unk12C;  // 12C
    std::uint32_t unk130;  // 130
    std::uint32_t unk134;  // 134
    Value16_8945e0 unk138;  // 138
};
