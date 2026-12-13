// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj88f0d0, Obj88f0d0::Function88f0d0, Callee854fa0, Member0_88f0d0, Callee639f00, Member1_88f0d0, a_arg1, Obj88f0d0::unk00, Obj88f0d0::unk08, Obj88f0d0::unk09, Obj88f0d0::unk0A, Obj88f0d0::unk0C, Obj88f0d0::unk10, Obj88f0d0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_88f0d0
{
};

struct Member1_88f0d0
{
};

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj88f0d0
{
public:
    void Function88f0d0(std::uint64_t a_arg1);

    void* unk00;  // 00
    Member0_88f0d0 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    Member1_88f0d0 unk14;  // 14
};
