// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj138d9f0, Obj138d9f0::Function138d9f0, Member0_138d9f0, Member1_138d9f0, Callee1390360, Member2_138d9f0, Member3_138d9f0, a_arg1, Obj138d9f0::unk00, Obj138d9f0::unk02, Obj138d9f0::unk04, Obj138d9f0::unk08, Obj138d9f0::unk09, Obj138d9f0::unk0A, Obj138d9f0::unk0C, Obj138d9f0::unk10, Obj138d9f0::unk18, Obj138d9f0::unk20, Obj138d9f0::unk28, Obj138d9f0::unk30, Obj138d9f0::unk38, DataA138d9f0, DataA138d9f0::unk00, DataA138d9f0::unk02, DataA138d9f0::unk04, DataA138d9f0::unk08, DataA138d9f0::unk09, DataA138d9f0::unk0A, DataA138d9f0::unk0C, DataA138d9f0::unk10, DataA138d9f0::unk18, DataA138d9f0::unk20, DataA138d9f0::unk28, DataA138d9f0::unk30, DataA138d9f0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_138d9f0
{
};

struct Member1_138d9f0
{
};

struct Member2_138d9f0
{
};

struct Member3_138d9f0
{
};

struct DataA138d9f0
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    Member1_138d9f0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member3_138d9f0 unk38;  // 38
};

void Callee1390360(void*, void*);  // callee at 0x1390360, declared only

// A partial view of the class that owns the function.
class Obj138d9f0
{
public:
    Obj138d9f0& Function138d9f0(DataA138d9f0* a_arg1);

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    Member0_138d9f0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member2_138d9f0 unk38;  // 38
};
