// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10ec0e0, Obj10ec0e0::Function10ec0e0, Member0_10ec0e0, Callee10ec050, Member1_10ec0e0, Callee10ebfc0, Obj10ec0e0::unk00, Obj10ec0e0::unk08, Obj10ec0e0::unk10, Obj10ec0e0::unk11, Obj10ec0e0::unk12, Obj10ec0e0::unk14, Obj10ec0e0::unk18, Obj10ec0e0::unk20, Obj10ec0e0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_10ec0e0
{
};

struct Member1_10ec0e0
{
};

void Callee10ec050(Member0_10ec0e0*);  // callee at 0x10ec050, declared only
void Callee10ebfc0(Member1_10ec0e0*);  // callee at 0x10ebfc0, declared only

// A partial view of the class that owns the function.
class Obj10ec0e0
{
public:
    void Function10ec0e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_10ec0e0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_10ec0e0 unk28;  // 28
};
