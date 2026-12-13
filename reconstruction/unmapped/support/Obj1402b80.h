// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1402b80, Obj1402b80::Function1402b80, it, Callee126ff30, DataA1402b80, DataA1402b80::unk00, DataA1402b80::unk08, DataA1402b80::unk10, DataA1402b80::unk18, DataA1402b80::unk20, DataA1402b80::unk28, DataA1402b80::unk30, DataA1402b80::unk38, DataA1402b80::unk40, DataA1402b80::unk48, DataA1402b80::unk50, DataA1402b80::unk58, DataA1402b80::unk60, DataA1402b80::unk68, DataA1402b80::unk70, DataA1402b80::unk78, DataA1402b80::unk80, DataA1402b80::unk88, DataA1402b80::unk90, DataA1402b80::unk98, DataA1402b80::unkA0, DataA1402b80::unkA8, DataA1402b80::unkB0, DataA1402b80::unkB8, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1402b80;

struct DataA1402b80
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
};

void Callee126ff30(DataA1402b80*, std::uint32_t);  // callee at 0x126ff30, declared only

// A partial view of the class that owns the function.
class Obj1402b80
{
public:
    void Function1402b80(DataA1402b80* a_arg1, DataA1402b80* a_arg2);
};
