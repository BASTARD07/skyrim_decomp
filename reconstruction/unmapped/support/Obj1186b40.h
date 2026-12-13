// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1186b40, Obj1186b40::Function1186b40, Member0_1186b40, Calleed6dcf0, Member1_1186b40, Calleed03aa0, Member2_1186b40, Obj1186b40::unk00, Obj1186b40::unk08, Obj1186b40::unk0C, Obj1186b40::unk0D, Obj1186b40::unk0E, Obj1186b40::unk10, Obj1186b40::unk18, Obj1186b40::unk20, Obj1186b40::unk28, Obj1186b40::unk2C, Obj1186b40::unk2D, Obj1186b40::unk2E, Obj1186b40::unk30, Obj1186b40::unk38, Obj1186b40::unk39, Obj1186b40::unk3A, Obj1186b40::unk3C, Obj1186b40::unk40, Obj1186b40::unk48, Obj1186b40::unk50, Obj1186b40::unk58, Obj1186b40::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1186b40
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};

struct Member1_1186b40
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

struct Member2_1186b40
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

void Calleed6dcf0(Member0_1186b40*);  // callee at 0xd6dcf0, declared only
void Calleed03aa0(void*);  // callee at 0xd03aa0, declared only

// A partial view of the class that owns the function.
class Obj1186b40
{
public:
    Obj1186b40& Function1186b40();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    Member0_1186b40 unk0C;  // 0C
    std::uint8_t unk2C;  // 2C
    std::uint8_t unk2D;  // 2D
    std::uint16_t unk2E;  // 2E
    std::uint64_t unk30;  // 30
    Member1_1186b40 unk38;  // 38
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member2_1186b40 unk60;  // 60
};
