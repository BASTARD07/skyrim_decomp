// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15f6d30, Obj15f6d30::Function15f6d30, Callee1602860, Callee15f7c00, Obj15f6d30::unk00, Obj15f6d30::unk08, Obj15f6d30::unk10, Obj15f6d30::unk18, Obj15f6d30::unk20, Obj15f6d30::unk28, Obj15f6d30::unk30, Obj15f6d30::unk38, Obj15f6d30::unk40, Obj15f6d30::unk48, Obj15f6d30::unk50, Obj15f6d30::unk58, Obj15f6d30::unk60, Obj15f6d30::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15f6d30;

std::uint8_t Callee1602860(void*);  // callee at 0x1602860, declared only
void Callee15f7c00(Obj15f6d30*);  // callee at 0x15f7c00, declared only

// A partial view of the class that owns the function.
class Obj15f6d30
{
public:
    void Function15f6d30();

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
    std::uint64_t unk60;  // 60
    void* unk68;  // 68
};
