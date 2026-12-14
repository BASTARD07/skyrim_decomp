// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8f2900, Obj8f2900::Function8f2900, Callee6c8000, g_unk8f2900_0, g_unk8f2900_1, Callee8f1b70, PtrA8f2900, PtrA8f2900::unk00, PtrA8f2900::unk08, PtrA8f2900::unk10, PtrA8f2900::unk18, PtrA8f2900::unk20, PtrA8f2900::unk28, PtrA8f2900::unk30, PtrA8f2900::unk38, PtrA8f2900::unk40, PtrA8f2900::unk48, PtrA8f2900::unk50, PtrA8f2900::unk58, PtrA8f2900::unk60, PtrA8f2900::unk64: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA8f2900;

struct PtrA8f2900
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
    std::uint32_t unk60;  // 60
    float unk64;  // 64
};

extern float g_unk8f2900_1;
extern float g_unk8f2900_0;

PtrA8f2900* Callee6c8000();  // callee at 0x6c8000, declared only
void Callee8f1b70(float, float, float);  // callee at 0x8f1b70, declared only

// A partial view of the class that owns the function.
class Obj8f2900
{
public:
    void Function8f2900();
};
