// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj361600, Obj361600::Function361600, g_unk361600_0, Callee2c1230, PtrA361600, PtrA361600::unk00, PtrA361600::unk08, PtrA361600::unk10, PtrA361600::unk18, PtrA361600::unk20, PtrA361600::unk28, PtrA361600::unk30, PtrA361600::unk38, PtrA361600::unk40, PtrA361600::unk48, PtrA361600::unk50, PtrA361600::unk58, PtrA361600::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA361600
{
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

extern PtrA361600* g_unk361600_0;

void Callee2c1230(void*);  // callee at 0x2c1230, declared only

// A partial view of the class that owns the function.
class Obj361600
{
public:
    bool Function361600();
};
