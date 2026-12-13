// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj858cc0, Obj858cc0::Function858cc0, Callee442be0, Callee639a80, Member0_858cc0, Callee858930, Member1_858cc0, Callee639f00, local, a_arg1, Obj858cc0::unk00, Obj858cc0::unk08, Obj858cc0::unk10, Obj858cc0::unk14, Obj858cc0::unk18, Obj858cc0::unk19, Obj858cc0::unk1A, Obj858cc0::unk1C, Obj858cc0::unk20, Obj858cc0::unk28, Local858cc0, Local858cc0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local858cc0;

struct Member0_858cc0
{
};

struct Member1_858cc0
{
};

struct Local858cc0
{
    std::uint32_t unk00;  // 00
};

void Callee442be0(std::uint64_t, Local858cc0*, std::uint32_t);  // callee at 0x442be0, declared only
void Callee639a80(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x639a80, declared only
void Callee858930(Member0_858cc0*, std::uint64_t);  // callee at 0x858930, declared only
void Callee639f00(std::uint64_t, Member1_858cc0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj858cc0
{
public:
    void Function858cc0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    Member0_858cc0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    Member1_858cc0 unk28;  // 28
};
