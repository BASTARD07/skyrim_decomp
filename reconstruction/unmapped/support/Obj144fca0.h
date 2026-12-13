// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj144fca0, Obj144fca0::Function144fca0, Member0_144fca0, Member1_144fca0, Callee144aca0, a_arg1, Obj144fca0::unk00, Obj144fca0::unk08, Obj144fca0::unk10, Obj144fca0::unk11, Obj144fca0::unk12, Obj144fca0::unk14, Obj144fca0::unk18, Obj144fca0::unk19, Obj144fca0::unk1A, Obj144fca0::unk1C, Obj144fca0::unk20, Obj144fca0::unk28, Obj144fca0::unk30, Obj144fca0::unk38, Obj144fca0::unk40, Obj144fca0::unk48, Obj144fca0::unk50, Obj144fca0::unk58, DataA144fca0, DataA144fca0::unk00, DataA144fca0::unk08, DataA144fca0::unk10, DataA144fca0::unk11, DataA144fca0::unk12, DataA144fca0::unk14, DataA144fca0::unk18, DataA144fca0::unk19, DataA144fca0::unk1A, DataA144fca0::unk1C, DataA144fca0::unk20, DataA144fca0::unk28, DataA144fca0::unk30, DataA144fca0::unk38, DataA144fca0::unk40, DataA144fca0::unk48, DataA144fca0::unk50, DataA144fca0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_144fca0
{
};

struct Member1_144fca0
{
};

struct DataA144fca0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member1_144fca0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint8_t unk58;  // 58
};

void Callee144aca0(Member0_144fca0*, Member1_144fca0*);  // callee at 0x144aca0, declared only

// A partial view of the class that owns the function.
class Obj144fca0
{
public:
    Obj144fca0& Function144fca0(DataA144fca0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member0_144fca0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint8_t unk58;  // 58
};
