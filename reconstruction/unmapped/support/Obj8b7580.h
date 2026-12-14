// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b7580, Obj8b7580::Function8b7580, Callee736e90, Callee639f00, a_arg1, a_arg2, DataA8b7580, DataA8b7580::unk00, DataA8b7580::unk08, DataA8b7580::unk10, DataA8b7580::unk18, DataA8b7580::unk20, DataA8b7580::unk28, DataA8b7580::unk30, DataA8b7580::unk38, DataA8b7580::unk40, DataA8b7580::unk48, DataA8b7580::unk50, DataA8b7580::unk58, DataA8b7580::unk60, DataA8b7580::unk68, DataA8b7580::unk70, DataA8b7580::unk78, DataA8b7580::unk80, DataA8b7580::unk88, DataA8b7580::unk90, DataA8b7580::unk98, DataA8b7580::unkA0, DataA8b7580::unkA8, DataA8b7580::unkB0, DataA8b7580::unkB8, DataA8b7580::unkC0, DataA8b7580::unkC8, DataA8b7580::unkD0, DataA8b7580::unkD8, DataA8b7580::unkE0, DataA8b7580::unkE8, DataA8b7580::unkF0, DataA8b7580::unkF8, DataA8b7580::unk100, DataA8b7580::unk108, DataA8b7580::unk110, DataA8b7580::unk118, DataA8b7580::unk120: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA8b7580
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
    std::uint32_t unk120;  // 120
};

void Callee736e90(std::uint64_t, std::uint64_t);  // callee at 0x736e90, declared only
void Callee639f00(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8b7580
{
public:
    void Function8b7580(DataA8b7580* a_arg1, std::uint64_t a_arg2);
};
