// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje7b090, Obje7b090::Functione7b090, Callee15a97f8, Member0_e7b090, Calleeea4bd0, Member1_e7b090, Calleeea4bb0, Member2_e7b090, Calleeea4bc0, Obje7b090::unk00, Obje7b090::unk04, Obje7b090::unk08, Obje7b090::unk0C, Obje7b090::unk0D, Obje7b090::unk0E, Obje7b090::unk10, Obje7b090::unk18, Obje7b090::unk1C, Obje7b090::unk1D, Obje7b090::unk1E, Obje7b090::unk20, Obje7b090::unk28, Obje7b090::unk29, Obje7b090::unk2A, Obje7b090::unk2C, Obje7b090::unk30, Obje7b090::unk38, Obje7b090::unk40, Obje7b090::unk48, Obje7b090::unk4C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje7b090;

struct Member0_e7b090
{
};

struct Member1_e7b090
{
};

struct Member2_e7b090
{
};

// The game's own copy of memset.
void Callee15a97f8(Obje7b090*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only
void Calleeea4bd0(Member0_e7b090*);  // callee at 0xea4bd0, declared only
void Calleeea4bb0(Member1_e7b090*);  // callee at 0xea4bb0, declared only
void Calleeea4bc0(Member2_e7b090*);  // callee at 0xea4bc0, declared only

// A partial view of the class that owns the function.
class Obje7b090
{
public:
    void Functione7b090();

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    Member0_e7b090 unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint16_t unk0E;  // 0E
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    Member1_e7b090 unk1C;  // 1C
    std::uint8_t unk1D;  // 1D
    std::uint16_t unk1E;  // 1E
    std::uint64_t unk20;  // 20
    Member2_e7b090 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
    std::uint8_t unk4C;  // 4C
    std::uint8_t unk4D[0x2B];  // 4D
};
static_assert(sizeof(Obje7b090) == 0x78, "Obje7b090 size");
