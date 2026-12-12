// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8f3650, Obj8f3650::Function8f3650, Callee6c8000, g_unk8f3650_0, g_unk8f3650_1, Callee8f1b70, PtrA8f3650, PtrA8f3650::unk00, PtrA8f3650::unk08, PtrA8f3650::unk10, PtrA8f3650::unk18, PtrA8f3650::unk20, PtrA8f3650::unk28, PtrA8f3650::unk30, PtrA8f3650::unk38, PtrA8f3650::unk40, PtrA8f3650::unk48, PtrA8f3650::unk50, PtrA8f3650::unk58, PtrA8f3650::unk60, PtrA8f3650::unk68, PtrA8f3650::unk70, PtrA8f3650::unk78: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA8f3650;

struct PtrA8f3650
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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    float unk78;  // 78
};

extern float g_unk8f3650_1;
extern float g_unk8f3650_0;

PtrA8f3650* Callee6c8000();  // callee at 0x6c8000, declared only
void Callee8f1b70(float, float, float);  // callee at 0x8f1b70, declared only

// A partial view of the class that owns the function.
class Obj8f3650
{
public:
    void Function8f3650();
};
