// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ac7c0, Obj12ac7c0::Function12ac7c0, Member0_12ac7c0, Callee10d6a0, Member1_12ac7c0, Obj12ac7c0::unk00, Obj12ac7c0::unk08, Obj12ac7c0::unk10, Obj12ac7c0::unk18, Obj12ac7c0::unk19, Obj12ac7c0::unk1A, Obj12ac7c0::unk1C, Obj12ac7c0::unk20, Obj12ac7c0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_12ac7c0
{
};

struct Member1_12ac7c0
{
};

void Callee10d6a0(void*);  // callee at 0x10d6a0, declared only

// A partial view of the class that owns the function.
class Obj12ac7c0
{
public:
    void Function12ac7c0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member1_12ac7c0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    Member0_12ac7c0 unk28;  // 28
};
