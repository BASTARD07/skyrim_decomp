// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj982120, Obj982120::Function982120, Member0_982120, Callee982010, a_arg1, Obj982120::unk00, Obj982120::unk08, Obj982120::unk09, Obj982120::unk0A, Obj982120::unk0C, Obj982120::unk10, Obj982120::unk14, Obj982120::unk18, DataA982120, DataA982120::unk00, PtrA982120, PtrA982120::unk00, PtrA982120::unk08, PtrA982120::unk10, PtrA982120::unk18, PtrA982120::unk20, PtrA982120::unk28, PtrA982120::unk30, PtrA982120::unk38, PtrA982120::unk40, PtrA982120::unk44, PtrA982120::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA982120;
struct PtrA982120;

struct Member0_982120
{
};

struct DataA982120
{
    PtrA982120* unk00;  // 00
};

struct PtrA982120
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
};

void Callee982010(Member0_982120*, DataA982120*, PtrA982120*);  // callee at 0x982010, declared only

// A partial view of the class that owns the function.
class Obj982120
{
public:
    std::uint32_t Function982120(DataA982120* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_982120 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
