// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj132e40, Obj132e40::Function132e40, Member0_132e40, Member1_132e40, Calleecfd1f0, a_arg1, Obj132e40::unk00, Obj132e40::unk04, Obj132e40::unk08, Obj132e40::unk0C, Obj132e40::unk10, Obj132e40::unk14, Obj132e40::unk18, Obj132e40::unk19, Obj132e40::unk1A, Obj132e40::unk1C, Obj132e40::unk20, Obj132e40::unk21, Obj132e40::unk22, Obj132e40::unk23, Obj132e40::unk24, Obj132e40::unk28, Obj132e40::unk2C, Obj132e40::unk30, DataA132e40, DataA132e40::unk00, DataA132e40::unk04, DataA132e40::unk08, DataA132e40::unk0C, DataA132e40::unk10, DataA132e40::unk14, DataA132e40::unk18, DataA132e40::unk19, DataA132e40::unk1A, DataA132e40::unk1C, DataA132e40::unk20, DataA132e40::unk21, DataA132e40::unk22, DataA132e40::unk23, DataA132e40::unk24, DataA132e40::unk28, DataA132e40::unk2C, DataA132e40::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_132e40
{
};

struct Member1_132e40
{
};

struct DataA132e40
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Member1_132e40 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint8_t unk22;  // 22
    std::uint8_t unk23;  // 23
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};

void Calleecfd1f0(Member0_132e40*, Member1_132e40*);  // callee at 0xcfd1f0, declared only

// A partial view of the class that owns the function.
class Obj132e40
{
public:
    Obj132e40& Function132e40(DataA132e40* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Member0_132e40 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint8_t unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint8_t unk22;  // 22
    std::uint8_t unk23;  // 23
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
