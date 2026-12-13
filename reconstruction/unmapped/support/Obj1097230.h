// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1097230, Obj1097230::Function1097230, a_arg1, Obj1097230::unk00, Obj1097230::unk08, Obj1097230::unk10, Obj1097230::unk18, Obj1097230::unk20, Obj1097230::unk28, Obj1097230::unk30, Obj1097230::unk38, Obj1097230::unk40, Obj1097230::unk48, Obj1097230::unk50, Obj1097230::unk58, Obj1097230::unk60, Obj1097230::unk68, Obj1097230::unk70, Obj1097230::unk78, Obj1097230::unk80, Obj1097230::unk88, Obj1097230::unk90, Obj1097230::unk98, Obj1097230::unkA0, Obj1097230::unkA8, Obj1097230::unkB0, Obj1097230::unkB8, Value16_1097230, Obj1097230::unkC0, DataA1097230, DataA1097230::unk00, Value16_1097230::unk00, Value16_1097230::unk04, Value16_1097230::unk08, Value16_1097230::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1097230;

struct Value16_1097230
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct DataA1097230
{
    Value16_1097230 unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj1097230
{
public:
    void Function1097230(DataA1097230* a_arg1);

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
    Value16_1097230 unkC0;  // C0
};
