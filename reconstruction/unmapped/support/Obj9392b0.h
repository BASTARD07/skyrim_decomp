// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9392b0, Obj9392b0::Function9392b0, Member0_9392b0, Callee5759c0, Member1_9392b0, Member2_9392b0, Member3_9392b0, Member4_9392b0, Member5_9392b0, Member6_9392b0, a_arg1, Obj9392b0::unk00, Obj9392b0::unk08, Obj9392b0::unk10, Obj9392b0::unk11, Obj9392b0::unk12, Obj9392b0::unk14, Obj9392b0::unk18, Obj9392b0::unk20, Obj9392b0::unk28, Obj9392b0::unk30, Obj9392b0::unk38, Obj9392b0::unk39, Obj9392b0::unk3A, Obj9392b0::unk3C, Obj9392b0::unk40, Obj9392b0::unk48, Obj9392b0::unk50, Obj9392b0::unk51, Obj9392b0::unk52, Obj9392b0::unk54, Obj9392b0::unk58, Obj9392b0::unk60, Obj9392b0::unk68, PtrA9392b0, PtrA9392b0::unk00, PtrA9392b0::unk08, PtrA9392b0::unk10, PtrA9392b0::unk18, PtrA9392b0::unk20, PtrA9392b0::unk28, PtrA9392b0::unk30, PtrA9392b0::unk38, PtrA9392b0::unk40, PtrA9392b0::unk48, PtrA9392b0::unk49, PtrA9392b0::unk4A, PtrA9392b0::unk4C, PtrA9392b0::unk50, PtrA9392b0::unk58, PtrA9392b0::unk60, PtrA9392b0::unk68, PtrA9392b0::unk70, PtrA9392b0::unk78, PtrA9392b0::unk80, PtrA9392b0::unk88, PtrA9392b0::unk90, PtrA9392b0::unk91, PtrA9392b0::unk92, PtrA9392b0::unk94, PtrA9392b0::unk98, PtrA9392b0::unkA0, PtrA9392b0::unkA8, DataA9392b0, DataA9392b0::unk00, DataA9392b0::unk08, DataA9392b0::unk10, DataA9392b0::unk18, DataA9392b0::unk20, DataA9392b0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA9392b0;
struct DataA9392b0;

struct Member0_9392b0
{
};

struct Member1_9392b0
{
};

struct Member2_9392b0
{
};

struct Member3_9392b0
{
};

struct Member4_9392b0
{
};

struct Member5_9392b0
{
};

struct Member6_9392b0
{
};

struct PtrA9392b0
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
    Member2_9392b0 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    Member4_9392b0 unk90;  // 90
    std::uint8_t unk91;  // 91
    std::uint16_t unk92;  // 92
    std::uint32_t unk94;  // 94
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    Member6_9392b0 unkA8;  // A8
};

struct DataA9392b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrA9392b0* unk28;  // 28
};

void Callee5759c0(void*, void*);  // callee at 0x5759c0, declared only

// A partial view of the class that owns the function.
class Obj9392b0
{
public:
    void Function9392b0(DataA9392b0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_9392b0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_9392b0 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    Member3_9392b0 unk50;  // 50
    std::uint8_t unk51;  // 51
    std::uint16_t unk52;  // 52
    std::uint32_t unk54;  // 54
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    Member5_9392b0 unk68;  // 68
};
