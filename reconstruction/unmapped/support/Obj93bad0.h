// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj93bad0, Obj93bad0::Function93bad0, Member0_93bad0, Callee93b810, Member1_93bad0, Calleeeb1100, Member2_93bad0, Callee10d6a0, Obj93bad0::unk00, Obj93bad0::unk08, Obj93bad0::unk10, Obj93bad0::unk11, Obj93bad0::unk12, Obj93bad0::unk14, Obj93bad0::unk18, Obj93bad0::unk20, Obj93bad0::unk21, Obj93bad0::unk22, Obj93bad0::unk24, Obj93bad0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_93bad0
{
};

struct Member1_93bad0
{
};

struct Member2_93bad0
{
};

void Callee93b810(Member0_93bad0*);  // callee at 0x93b810, declared only
void Calleeeb1100(Member1_93bad0*);  // callee at 0xeb1100, declared only
void Callee10d6a0(void*);  // callee at 0x10d6a0, declared only

// A partial view of the class that owns the function.
class Obj93bad0
{
public:
    void Function93bad0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member2_93bad0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    Member1_93bad0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    Member0_93bad0 unk28;  // 28
};
