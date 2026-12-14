// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b2190, Obj8b2190::Function8b2190, Member0_8b2190, Callee86ff60, Member1_8b2190, Callee639f00, a_arg1, Obj8b2190::unk00, Obj8b2190::unk04, Obj8b2190::unk05, Obj8b2190::unk06, Obj8b2190::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8b2190
{
};

struct Member1_8b2190
{
};

void Callee86ff60(Member0_8b2190*);  // callee at 0x86ff60, declared only
void Callee639f00(std::uint64_t, Member1_8b2190*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8b2190
{
public:
    void Function8b2190(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_8b2190 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_8b2190 unk08;  // 08
};
