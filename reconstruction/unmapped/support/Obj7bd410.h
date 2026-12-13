// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7bd410, Obj7bd410::Function7bd410, Member0_7bd410, Callee639f00, Member1_7bd410, Member2_7bd410, Callee17ad80, local, a_arg1, Obj7bd410::unk00, Obj7bd410::unk04, Obj7bd410::unk05, Obj7bd410::unk06, Obj7bd410::unk08, Obj7bd410::unk09, Obj7bd410::unk0A, Obj7bd410::unk0C, Local7bd410, Local7bd410::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local7bd410;

struct Member0_7bd410
{
};

struct Member1_7bd410
{
};

struct Member2_7bd410
{
};

struct Local7bd410
{
    std::uint32_t unk00;  // 00
};

void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee17ad80(std::uint64_t, Local7bd410*, std::uint32_t);  // callee at 0x17ad80, declared only

// A partial view of the class that owns the function.
class Obj7bd410
{
public:
    void Function7bd410(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    Member0_7bd410 unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    Member1_7bd410 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    Member2_7bd410 unk0C;  // 0C
};
