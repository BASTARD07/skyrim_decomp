// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5e7d30, Obj5e7d30::Function5e7d30, Callee5d26e0, Callee686570, Callee5bb3b0, Obj5e7d30::unk00, Obj5e7d30::unk08, Obj5e7d30::unk10, Obj5e7d30::unk18, Obj5e7d30::unk20, Obj5e7d30::unk28, Obj5e7d30::unk30, Obj5e7d30::unk38, Obj5e7d30::unk40, Obj5e7d30::unk48, Obj5e7d30::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5e7d30;

std::uint64_t Callee5d26e0(void*);  // callee at 0x5d26e0, declared only
void Callee686570(std::uint64_t, std::uint8_t);  // callee at 0x686570, declared only
void Callee5bb3b0(Obj5e7d30*, std::uint32_t);  // callee at 0x5bb3b0, declared only

// A partial view of the class that owns the function.
class Obj5e7d30
{
public:
    void Function5e7d30();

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
    void* unk50;  // 50
};
