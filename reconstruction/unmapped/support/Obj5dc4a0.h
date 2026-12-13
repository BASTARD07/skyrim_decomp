// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5dc4a0, Obj5dc4a0::Function5dc4a0, Member0_5dc4a0, Callee639f00, Callee17ad80, Callee639b00, local, a_arg1, Obj5dc4a0::unk00, Obj5dc4a0::unk08, Obj5dc4a0::unk0C, Obj5dc4a0::unk10, Obj5dc4a0::unk18, Obj5dc4a0::unk20, Obj5dc4a0::unk24, Obj5dc4a0::unk28, Obj5dc4a0::unk30, Local5dc4a0, Local5dc4a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local5dc4a0;

struct Member0_5dc4a0
{
};

struct Local5dc4a0
{
    std::uint32_t unk00;  // 00
};

void Callee639f00(std::uint64_t, Member0_5dc4a0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee17ad80(std::uint64_t, Local5dc4a0*, std::uint32_t);  // callee at 0x17ad80, declared only
void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only

// A partial view of the class that owns the function.
class Obj5dc4a0
{
public:
    void Function5dc4a0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void* unk10;  // 10
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    Member0_5dc4a0 unk30;  // 30
};
