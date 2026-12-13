// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7c6f80, Obj7c6f80::Function7c6f80, Callee6ca140, Member0_7c6f80, Callee41ef20, a_arg1, a_arg2, a_arg3, a_arg4, DataC7c6f80, DataC7c6f80::unk00, DataC7c6f80::unk08, DataC7c6f80::unk10, DataC7c6f80::unk18, DataC7c6f80::unk20, DataC7c6f80::unk28, DataC7c6f80::unk30, DataC7c6f80::unk38, DataC7c6f80::unk40, DataC7c6f80::unk48, DataC7c6f80::unk50, DataC7c6f80::unk58, DataC7c6f80::unk60, DataC7c6f80::unk68, DataC7c6f80::unk70, DataC7c6f80::unk78, DataC7c6f80::unk80, DataC7c6f80::unk88, DataC7c6f80::unk90, DataC7c6f80::unk98, DataC7c6f80::unkA0, DataC7c6f80::unkA8, DataC7c6f80::unkB0, DataC7c6f80::unkB8, DataD7c6f80, DataD7c6f80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataC7c6f80;
struct DataD7c6f80;

struct Member0_7c6f80
{
};

struct DataC7c6f80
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
    Member0_7c6f80 unkB8;  // B8
};

struct DataD7c6f80
{
    float unk00;  // 00
};

std::uint64_t Callee6ca140(DataC7c6f80*, std::uint8_t);  // callee at 0x6ca140, declared only
float Callee41ef20(Member0_7c6f80*, std::uint64_t, std::uint8_t);  // callee at 0x41ef20, declared only

// A partial view of the class that owns the function.
class Obj7c6f80
{
public:
    DataD7c6f80* Function7c6f80(void* a_arg1, void* a_arg2, DataC7c6f80* a_arg3, DataD7c6f80* a_arg4);
};
