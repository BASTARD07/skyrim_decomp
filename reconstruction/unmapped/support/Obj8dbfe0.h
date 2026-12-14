// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8dbfe0, Obj8dbfe0::Function8dbfe0, Callee17a940, Member0_8dbfe0, Callee2a10c0, Member1_8dbfe0, Callee637e70, Member2_8dbfe0, Callee736f20, a_arg1, Obj8dbfe0::unk00, Obj8dbfe0::unk08, Obj8dbfe0::unk09, Obj8dbfe0::unk0A, Obj8dbfe0::unk0C, Obj8dbfe0::unk10, Obj8dbfe0::unk18, Obj8dbfe0::unk20, Obj8dbfe0::unk21, Obj8dbfe0::unk22, Obj8dbfe0::unk24: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8dbfe0;

struct Member0_8dbfe0
{
};

struct Member1_8dbfe0
{
};

struct Member2_8dbfe0
{
};

void Callee17a940(std::uint64_t, Obj8dbfe0*);  // callee at 0x17a940, declared only
void Callee2a10c0(Member0_8dbfe0*, std::uint64_t);  // callee at 0x2a10c0, declared only
void Callee637e70(std::uint64_t, Member1_8dbfe0*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only
void Callee736f20(Member2_8dbfe0*, std::uint64_t);  // callee at 0x736f20, declared only

// A partial view of the class that owns the function.
class Obj8dbfe0
{
public:
    void Function8dbfe0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_8dbfe0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_8dbfe0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    Member2_8dbfe0 unk24;  // 24
};
