// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1613900, Obj1613900::Function1613900, Callee15ee420, g_unk1613900_0, Member0_1613900, Callee15c1cc0, Obj1613900::unk00, Obj1613900::unk08, Obj1613900::unk10, Obj1613900::unk18, Obj1613900::unk20, Obj1613900::unk28, Obj1613900::unk30, Obj1613900::unk38, Obj1613900::unk40, Obj1613900::unk48, Obj1613900::unk50, Obj1613900::unk58, Obj1613900::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1613900
{
};

extern Member0_1613900 g_unk1613900_0;

void Callee15ee420(void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x15ee420, declared only
void Callee15c1cc0(std::uint32_t, Member0_1613900*);  // callee at 0x15c1cc0, declared only

// A partial view of the class that owns the function.
class Obj1613900
{
public:
    void Function1613900();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    void* unk60;  // 60
};
