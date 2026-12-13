// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj614a80, Obj614a80::Function614a80, Callee61ee40, Callee159ac20, Member0_614a80, Calleeeb11e0, a_arg1, Obj614a80::unk00, Obj614a80::unk08, Obj614a80::unk10, Obj614a80::unk18, Obj614a80::unk19, Obj614a80::unk1A, Obj614a80::unk1C, Obj614a80::unk20, Obj614a80::unk28, Obj614a80::unk30, Obj614a80::unk38, Obj614a80::unk40, Obj614a80::unk48, Obj614a80::unk50, Obj614a80::unk58, Obj614a80::unk60, Obj614a80::unk64: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj614a80;

struct Member0_614a80
{
};

void Callee61ee40(std::uint64_t, Obj614a80*);  // callee at 0x61ee40, declared only
std::uint8_t Callee159ac20(void*);  // callee at 0x159ac20, declared only
void Calleeeb11e0(Member0_614a80*, Obj614a80*);  // callee at 0xeb11e0, declared only

// A partial view of the class that owns the function.
class Obj614a80
{
public:
    void Function614a80(std::uint64_t a_arg1);

    void* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_614a80 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
    std::uint8_t unk64;  // 64
};
