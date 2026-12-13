// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8e4470, Obj8e4470::Function8e4470, g_unk8e4470_0, value, a_arg1, Obj8e4470::unk00, Obj8e4470::unk08, Obj8e4470::unk09, Obj8e4470::unk0A, Obj8e4470::unk0B, DataA8e4470, DataA8e4470::unk00, DataA8e4470::unk08, DataA8e4470::unk10, DataA8e4470::unk18, DataA8e4470::unk20, DataA8e4470::unk28, DataA8e4470::unk30, DataA8e4470::unk38, DataA8e4470::unk40, DataA8e4470::unk48, DataA8e4470::unk50, DataA8e4470::unk58, DataA8e4470::unk60, DataA8e4470::unk68, DataA8e4470::unk70, DataA8e4470::unk78, DataA8e4470::unk80, DataA8e4470::unk88, DataA8e4470::unk90, DataA8e4470::unk98, DataA8e4470::unkA0, DataA8e4470::unkA8, DataA8e4470::unkB0, DataA8e4470::unkB8, DataA8e4470::unkC0, DataA8e4470::unkC4, DataA8e4470::unkC8, DataA8e4470::unkD0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA8e4470;

struct DataA8e4470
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
    float unkC0;  // C0
    std::uint32_t unkC4;  // C4
    std::uint64_t unkC8;  // C8
    std::uint32_t unkD0;  // D0
};

extern float g_unk8e4470_0;

// A partial view of the class that owns the function.
class Obj8e4470
{
public:
    std::uint8_t Function8e4470(DataA8e4470* a_arg1);

    DataA8e4470* unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
};
