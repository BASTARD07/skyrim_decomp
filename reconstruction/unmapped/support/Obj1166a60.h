// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1166a60, Obj1166a60::Function1166a60, a_arg1, Obj1166a60::unk00, Obj1166a60::unk08, Obj1166a60::unk10, Obj1166a60::unk18, PtrA1166a60, PtrA1166a60::unk00, PtrA1166a60::unk08, PtrA1166a60::unk10, PtrA1166a60::unk18, PtrA1166a60::unk20, PtrA1166a60::unk28, PtrA1166a60::unk30, PtrA1166a60::unk38, PtrA1166a60::unk40, PtrA1166a60::unk48, PtrA1166a60::unk50, PtrA1166a60::unk58, PtrA1166a60::unk60, PtrA1166a60::unk68, PtrA1166a60::unk70, PtrA1166a60::unk78, PtrA1166a60::unk80, PtrA1166a60::unk88, PtrA1166a60::unk90, PtrA1166a60::unk98, PtrA1166a60::unkA0, PtrA1166a60::unkA8, PtrA1166a60::unkB0, PtrA1166a60::unkB8, PtrA1166a60::unkC0, PtrA1166a60::unkC8, DataA1166a60, DataA1166a60::unk00, DataA1166a60::unk04, DataA1166a60::unk08, DataA1166a60::unk0C, PtrB1166a60, PtrB1166a60::unk00, PtrB1166a60::unk08, PtrB1166a60::unk10, PtrB1166a60::unk14, PtrB1166a60::unk18, PtrB1166a60::unk20, PtrB1166a60::unk28, PtrB1166a60::unk30, PtrB1166a60::unk38, PtrB1166a60::unk40, PtrB1166a60::unk48, PtrB1166a60::unk50, PtrB1166a60::unk58, PtrB1166a60::unk60, PtrB1166a60::unk68, PtrB1166a60::unk70, PtrB1166a60::unk74, PtrB1166a60::unk78, PtrB1166a60::unk80, PtrB1166a60::unk88, PtrB1166a60::unk90, PtrB1166a60::unk98, PtrB1166a60::unkA0, PtrB1166a60::unkA8, PtrB1166a60::unkB0, PtrB1166a60::unkB8, PtrB1166a60::unkC0, PtrB1166a60::unkC8, PtrB1166a60::unkD0, PtrB1166a60::unkD4, PtrB1166a60::unkD8, PtrB1166a60::unkE0, PtrB1166a60::unkE8, PtrB1166a60::unkF0, PtrB1166a60::unkF8, PtrB1166a60::unk100, PtrB1166a60::unk108, PtrB1166a60::unk110, PtrB1166a60::unk118, PtrB1166a60::unk120, PtrB1166a60::unk128, PtrB1166a60::unk130: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1166a60;
struct DataA1166a60;
struct PtrB1166a60;

struct PtrA1166a60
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
    PtrB1166a60* unkC8;  // C8
};

struct DataA1166a60
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct PtrB1166a60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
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
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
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
    std::uint32_t unkD0;  // D0
    std::uint32_t unkD4;  // D4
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
    std::uint32_t unk130;  // 130
};

// A partial view of the class that owns the function.
class Obj1166a60
{
public:
    void Function1166a60(DataA1166a60* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrA1166a60* unk18;  // 18
};
