// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj268210, Obj268210::Function268210, Callee681d60, Member0_268210, Callee164c20, Callee234840, a_arg1, Obj268210::unk00, Obj268210::unk08, Obj268210::unk10, Obj268210::unk18, Obj268210::unk20, Obj268210::unk22, Obj268210::unk23, DataA268210, DataA268210::unk00, DataA268210::unk08, DataA268210::unk10, DataA268210::unk18, DataA268210::unk20, DataA268210::unk28, DataA268210::unk30, DataA268210::unk38, DataA268210::unk40, DataA268210::unk48, DataA268210::unk50, DataA268210::unk58, DataA268210::unk60, DataA268210::unk68, DataA268210::unk70, DataA268210::unk71, DataA268210::unk72, DataA268210::unk74, DataA268210::unk78, DataA268210::unk80, DataA268210::unk88, DataA268210::unk90, DataA268210::unk98, DataA268210::unkA0, DataA268210::unkA8, DataA268210::unkB0, DataA268210::unkB8, DataA268210::unkC0, DataA268210::unkC8, DataA268210::unkD0, DataA268210::unkD8, DataA268210::unkE0, DataA268210::unkE8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj268210;
struct DataA268210;

struct Member0_268210
{
};

struct DataA268210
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
    Member0_268210 unk70;  // 70
    std::uint8_t unk71;  // 71
    std::uint16_t unk72;  // 72
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint32_t unkE8;  // E8
};

std::uint8_t Callee681d60(DataA268210*);  // callee at 0x681d60, declared only
std::uint64_t Callee164c20(Member0_268210*);  // callee at 0x164c20, declared only
void Callee234840(std::uint64_t, Obj268210*);  // callee at 0x234840, declared only

// A partial view of the class that owns the function.
class Obj268210
{
public:
    Obj268210& Function268210(DataA268210* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint16_t unk20;  // 20
    std::uint8_t unk22;  // 22
    std::uint8_t unk23;  // 23
};
