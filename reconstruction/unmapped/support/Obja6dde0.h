// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja6dde0, Obja6dde0::Functiona6dde0, Member0_a6dde0, Callee1c6510, Member1_a6dde0, Callee10d6a0, Member2_a6dde0, Calleece7b10, Callee125ad10, Obja6dde0::unk00, Obja6dde0::unk08, Obja6dde0::unk10, Obja6dde0::unk18, Obja6dde0::unk20, Obja6dde0::unk28, Obja6dde0::unk29, Obja6dde0::unk2A, Obja6dde0::unk2C, Obja6dde0::unk30, Obja6dde0::unk38, Obja6dde0::unk40, Obja6dde0::unk41, Obja6dde0::unk42, Obja6dde0::unk44, Obja6dde0::unk48, Obja6dde0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja6dde0;

struct Member0_a6dde0
{
};

struct Member1_a6dde0
{
};

struct Member2_a6dde0
{
};

void Callee1c6510(Member0_a6dde0*);  // callee at 0x1c6510, declared only
void Callee10d6a0(Member1_a6dde0*);  // callee at 0x10d6a0, declared only
void Calleece7b10(Member2_a6dde0*);  // callee at 0xce7b10, declared only
void Callee125ad10(Obja6dde0*);  // callee at 0x125ad10, declared only

// A partial view of the class that owns the function.
class Obja6dde0
{
public:
    void Functiona6dde0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member2_a6dde0 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member1_a6dde0 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    Member0_a6dde0 unk50;  // 50
};
