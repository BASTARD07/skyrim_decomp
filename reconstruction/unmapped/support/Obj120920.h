// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120920, Obj120920::Function120920, Member0_120920, Member1_120920, Calleecfc640, a_arg1, Obj120920::unk00, Obj120920::unk04, Obj120920::unk08, Obj120920::unk0C, Obj120920::unk10, Obj120920::unk14, Obj120920::unk18, Obj120920::unk19, Obj120920::unk1A, Obj120920::unk1C, Obj120920::unk20, Obj120920::unk21, Obj120920::unk22, Obj120920::unk23, Obj120920::unk24, Obj120920::unk28, Obj120920::unk2C, Obj120920::unk30, DataA120920, DataA120920::unk00, DataA120920::unk04, DataA120920::unk08, DataA120920::unk0C, DataA120920::unk10, DataA120920::unk14, DataA120920::unk18, DataA120920::unk19, DataA120920::unk1A, DataA120920::unk1C, DataA120920::unk20, DataA120920::unk21, DataA120920::unk22, DataA120920::unk23, DataA120920::unk24, DataA120920::unk28, DataA120920::unk2C, DataA120920::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_120920
{
};

struct Member1_120920
{
};

struct DataA120920
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Member1_120920 unk18;  // 18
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

void Calleecfc640(Member0_120920*, Member1_120920*);  // callee at 0xcfc640, declared only

// A partial view of the class that owns the function.
class Obj120920
{
public:
    Obj120920& Function120920(DataA120920* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Member0_120920 unk18;  // 18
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
