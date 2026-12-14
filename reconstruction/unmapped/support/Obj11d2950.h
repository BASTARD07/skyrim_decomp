// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11d2950, Obj11d2950::Function11d2950, Member0_11d2950, Member1_11d2950, Calleeeb11e0, a_arg1, Obj11d2950::unk00, Obj11d2950::unk04, Obj11d2950::unk08, Obj11d2950::unk0C, Obj11d2950::unk10, Obj11d2950::unk14, Obj11d2950::unk18, Obj11d2950::unk1C, Obj11d2950::unk20, Obj11d2950::unk24, Obj11d2950::unk28, Obj11d2950::unk2C, Obj11d2950::unk30, Obj11d2950::unk34, Obj11d2950::unk38, Obj11d2950::unk3C, Obj11d2950::unk40, Obj11d2950::unk44, Obj11d2950::unk48, Obj11d2950::unk4C, Obj11d2950::unk50, Obj11d2950::unk54, Obj11d2950::unk58, Obj11d2950::unk59, Obj11d2950::unk5A, Obj11d2950::unk5C, Obj11d2950::unk60, DataA11d2950, DataA11d2950::unk00, DataA11d2950::unk04, DataA11d2950::unk08, DataA11d2950::unk0C, DataA11d2950::unk10, DataA11d2950::unk14, DataA11d2950::unk18, DataA11d2950::unk1C, DataA11d2950::unk20, DataA11d2950::unk24, DataA11d2950::unk28, DataA11d2950::unk2C, DataA11d2950::unk30, DataA11d2950::unk34, DataA11d2950::unk38, DataA11d2950::unk3C, DataA11d2950::unk40, DataA11d2950::unk44, DataA11d2950::unk48, DataA11d2950::unk4C, DataA11d2950::unk50, DataA11d2950::unk54, DataA11d2950::unk58, DataA11d2950::unk59, DataA11d2950::unk5A, DataA11d2950::unk5C, DataA11d2950::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11d2950
{
};

struct Member1_11d2950
{
};

struct DataA11d2950
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    Member1_11d2950 unk58;  // 58
    std::uint8_t unk59;  // 59
    std::uint16_t unk5A;  // 5A
    std::uint32_t unk5C;  // 5C
    std::uint8_t unk60;  // 60
};

void Calleeeb11e0(Member0_11d2950*, Member1_11d2950*);  // callee at 0xeb11e0, declared only

// A partial view of the class that owns the function.
class Obj11d2950
{
public:
    Obj11d2950& Function11d2950(DataA11d2950* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    Member0_11d2950 unk58;  // 58
    std::uint8_t unk59;  // 59
    std::uint16_t unk5A;  // 5A
    std::uint32_t unk5C;  // 5C
    std::uint8_t unk60;  // 60
};
