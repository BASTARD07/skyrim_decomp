// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj47d550, Obj47d550::Function47d550, Member0_47d550, Callee639f00, Member1_47d550, Member2_47d550, Callee17ad80, local, a_arg1, Obj47d550::unk00, Obj47d550::unk04, Obj47d550::unk05, Obj47d550::unk06, Obj47d550::unk08, Obj47d550::unk09, Obj47d550::unk0A, Obj47d550::unk0C, Local47d550, Local47d550::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local47d550;

struct Member0_47d550
{
};

struct Member1_47d550
{
};

struct Member2_47d550
{
};

struct Local47d550
{
    std::uint32_t unk00;  // 00
};

void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee17ad80(std::uint64_t, Local47d550*, std::uint32_t);  // callee at 0x17ad80, declared only

// A partial view of the class that owns the function.
class Obj47d550
{
public:
    void Function47d550(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_47d550 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_47d550 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    Member2_47d550 unk0C;  // 0C
};
