// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13904d0, Obj13904d0::Function13904d0, Member0_13904d0, Member1_13904d0, Callee130c6e0, a_arg1, Obj13904d0::unk00, Obj13904d0::unk08, Obj13904d0::unk10, Obj13904d0::unk18, Obj13904d0::unk20, Obj13904d0::unk21, Obj13904d0::unk22, Obj13904d0::unk24, Obj13904d0::unk28, Obj13904d0::unk30, Obj13904d0::unk38, Obj13904d0::unk40, Obj13904d0::unk48, Obj13904d0::unk50, Obj13904d0::unk58, Obj13904d0::unk60, Obj13904d0::unk68, Obj13904d0::unk70, Obj13904d0::unk78, Obj13904d0::unk80, Obj13904d0::unk88, DataA13904d0, DataA13904d0::unk00, DataA13904d0::unk08, DataA13904d0::unk10, DataA13904d0::unk18, DataA13904d0::unk20, DataA13904d0::unk21, DataA13904d0::unk22, DataA13904d0::unk24, DataA13904d0::unk28, DataA13904d0::unk30, DataA13904d0::unk38, DataA13904d0::unk40, DataA13904d0::unk48, DataA13904d0::unk50, DataA13904d0::unk58, DataA13904d0::unk60, DataA13904d0::unk68, DataA13904d0::unk70, DataA13904d0::unk78, DataA13904d0::unk80, DataA13904d0::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_13904d0
{
};

struct Member1_13904d0
{
};

struct DataA13904d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_13904d0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};

void Callee130c6e0(Member0_13904d0*, Member1_13904d0*);  // callee at 0x130c6e0, declared only

// A partial view of the class that owns the function.
class Obj13904d0
{
public:
    Obj13904d0& Function13904d0(DataA13904d0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_13904d0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
