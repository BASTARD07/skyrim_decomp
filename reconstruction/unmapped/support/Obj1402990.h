// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1402990, Obj1402990::Function1402990, it, Member0_1402990, Callee126e6c0, DataA1402990, DataA1402990::unk00, DataA1402990::unk08, DataA1402990::unk10, Member1_1402990, DataA1402990::unk18, DataA1402990::unk19, DataA1402990::unk1A, DataA1402990::unk1C, DataA1402990::unk20, DataA1402990::unk28, DataA1402990::unk30, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1402990;

struct Member0_1402990
{
};

struct Member1_1402990
{
};

struct DataA1402990
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_1402990 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};

void Callee126e6c0(void*);  // callee at 0x126e6c0, declared only

// A partial view of the class that owns the function.
class Obj1402990
{
public:
    void Function1402990(DataA1402990* a_arg1, DataA1402990* a_arg2);
};
