// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b1880, Obj8b1880::Function8b1880, Member0_8b1880, Callee86ff90, Member1_8b1880, Callee637e70, a_arg1, Obj8b1880::unk00, Obj8b1880::unk04, Obj8b1880::unk05, Obj8b1880::unk06, Obj8b1880::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8b1880
{
};

struct Member1_8b1880
{
};

void Callee86ff90(Member0_8b1880*);  // callee at 0x86ff90, declared only
void Callee637e70(std::uint64_t, Member1_8b1880*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj8b1880
{
public:
    void Function8b1880(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_8b1880 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_8b1880 unk08;  // 08
};
