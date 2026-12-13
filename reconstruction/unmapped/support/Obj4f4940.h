// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4f4940, Obj4f4940::Function4f4940, Member0_4f4940, Member1_4f4940, Callee11b6ae0, a_arg1, Obj4f4940::unk00, Obj4f4940::unk08, Obj4f4940::unk09, Obj4f4940::unk0A, Obj4f4940::unk0C, Obj4f4940::unk10, Obj4f4940::unk18, Obj4f4940::unk20, Obj4f4940::unk28, Obj4f4940::unk30, Obj4f4940::unk38, Obj4f4940::unk3C, Obj4f4940::unk40, Obj4f4940::unk44, Obj4f4940::unk48, Obj4f4940::unk4C, Obj4f4940::unk50, Obj4f4940::unk54, Obj4f4940::unk58, Obj4f4940::unk5C, Obj4f4940::unk5D, Obj4f4940::unk5E, Obj4f4940::unk5F, Obj4f4940::unk60, Obj4f4940::unk61, Obj4f4940::unk62, DataA4f4940, DataA4f4940::unk00, DataA4f4940::unk08, DataA4f4940::unk09, DataA4f4940::unk0A, DataA4f4940::unk0C, DataA4f4940::unk10, DataA4f4940::unk18, DataA4f4940::unk20, DataA4f4940::unk28, DataA4f4940::unk30, DataA4f4940::unk38, DataA4f4940::unk3C, DataA4f4940::unk40, DataA4f4940::unk44, DataA4f4940::unk48, DataA4f4940::unk4C, DataA4f4940::unk50, DataA4f4940::unk54, DataA4f4940::unk58, DataA4f4940::unk5C, DataA4f4940::unk5D, DataA4f4940::unk5E, DataA4f4940::unk5F, DataA4f4940::unk60, DataA4f4940::unk61, DataA4f4940::unk62: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_4f4940
{
};

struct Member1_4f4940
{
};

struct DataA4f4940
{
    std::uint64_t unk00;  // 00
    Member1_4f4940 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint8_t unk5C;  // 5C
    std::uint8_t unk5D;  // 5D
    std::uint8_t unk5E;  // 5E
    std::uint8_t unk5F;  // 5F
    std::uint8_t unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint8_t unk62;  // 62
};

void Callee11b6ae0(Member0_4f4940*, Member1_4f4940*);  // callee at 0x11b6ae0, declared only

// A partial view of the class that owns the function.
class Obj4f4940
{
public:
    Obj4f4940& Function4f4940(DataA4f4940* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_4f4940 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint8_t unk5C;  // 5C
    std::uint8_t unk5D;  // 5D
    std::uint8_t unk5E;  // 5E
    std::uint8_t unk5F;  // 5F
    std::uint8_t unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint8_t unk62;  // 62
};
