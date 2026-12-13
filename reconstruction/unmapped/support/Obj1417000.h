// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1417000, Obj1417000::Function1417000, it, Callee12fad10, DataA1417000, DataA1417000::unk00, DataA1417000::unk08, DataA1417000::unk10, DataA1417000::unk18, DataA1417000::unk20, DataA1417000::unk28, DataA1417000::unk30, DataA1417000::unk38, DataA1417000::unk40, DataA1417000::unk48, DataA1417000::unk50, DataA1417000::unk58, DataA1417000::unk60, DataA1417000::unk68, DataA1417000::unk70, DataA1417000::unk78, DataA1417000::unk80, DataA1417000::unk88, DataA1417000::unk90, DataA1417000::unk98, DataA1417000::unkA0, DataA1417000::unkA8, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1417000;

struct DataA1417000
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
};

void Callee12fad10(DataA1417000*, std::uint32_t);  // callee at 0x12fad10, declared only

// A partial view of the class that owns the function.
class Obj1417000
{
public:
    void Function1417000(DataA1417000* a_arg1, DataA1417000* a_arg2);
};
