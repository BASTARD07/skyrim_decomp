// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj139b360, Obj139b360::Function139b360, it, Member0_139b360, Callee1390cc0, Member1_139b360, DataA139b360, DataA139b360::unk00, Member2_139b360, DataA139b360::unk08, DataA139b360::unk09, DataA139b360::unk0A, DataA139b360::unk0C, DataA139b360::unk10, DataA139b360::unk18, DataA139b360::unk20, DataA139b360::unk28, DataA139b360::unk30, Member3_139b360, DataA139b360::unk38, DataA139b360::unk39, DataA139b360::unk3A, DataA139b360::unk3C, DataA139b360::unk40, DataA139b360::unk48, DataA139b360::unk50, DataA139b360::unk58, DataA139b360::unk60, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA139b360;

struct Member0_139b360
{
};

struct Member1_139b360
{
};

struct Member2_139b360
{
};

struct Member3_139b360
{
};

struct DataA139b360
{
    std::uint64_t unk00;  // 00
    Member2_139b360 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member3_139b360 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};

void Callee1390cc0(void*);  // callee at 0x1390cc0, declared only

// A partial view of the class that owns the function.
class Obj139b360
{
public:
    void Function139b360(DataA139b360* a_arg1, DataA139b360* a_arg2);
};
