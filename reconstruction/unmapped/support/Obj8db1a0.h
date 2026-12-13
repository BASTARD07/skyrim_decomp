// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8db1a0, Obj8db1a0::Function8db1a0, Callee8ddef0, Callee17ad80, Member0_8db1a0, Callee639f00, Member1_8db1a0, Member2_8db1a0, local, a_arg1, Obj8db1a0::unk00, Obj8db1a0::unk08, Obj8db1a0::unk0C, Obj8db1a0::unk0D, Obj8db1a0::unk0E, Obj8db1a0::unk10, Obj8db1a0::unk11, Obj8db1a0::unk12, Obj8db1a0::unk14, Local8db1a0, Local8db1a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8db1a0;
struct Local8db1a0;

struct Member0_8db1a0
{
};

struct Member1_8db1a0
{
};

struct Member2_8db1a0
{
};

struct Local8db1a0
{
    std::uint32_t unk00;  // 00
};

void Callee8ddef0(Obj8db1a0*, std::uint64_t);  // callee at 0x8ddef0, declared only
void Callee17ad80(std::uint64_t, Local8db1a0*, std::uint32_t);  // callee at 0x17ad80, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8db1a0
{
public:
    void Function8db1a0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    Member0_8db1a0 unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint16_t unk0E;  // 0E
    Member1_8db1a0 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    Member2_8db1a0 unk14;  // 14
};
