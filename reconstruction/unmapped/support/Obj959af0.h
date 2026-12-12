// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj959af0, Obj959af0::Function959af0, Callee1598ef0, Callee1599400, g_unk959af0_0, value, PtrA959af0, PtrA959af0::unk00, PtrA959af0::unk08, PtrA959af0::unk10, PtrA959af0::unk18, PtrA959af0::unk20, PtrA959af0::unk28, PtrA959af0::unk30, PtrA959af0::unk38, PtrA959af0::unk40, PtrA959af0::unk48, PtrA959af0::unk50, PtrA959af0::unk58, PtrA959af0::unk60, PtrA959af0::unk68, PtrA959af0::unk70, PtrA959af0::unk78, PtrA959af0::unk80, PtrA959af0::unk82, PtrA959af0::unk83: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA959af0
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
    std::uint64_t unk78;  // 78
    std::uint16_t unk80;  // 80
    std::uint8_t unk82;  // 82
    std::uint8_t unk83;  // 83
};

extern PtrA959af0* g_unk959af0_0;

std::uint64_t Callee1598ef0();  // callee at 0x1598ef0, declared only
void Callee1599400(std::uint64_t);  // callee at 0x1599400, declared only

// A partial view of the class that owns the function.
class Obj959af0
{
public:
    PtrA959af0* Function959af0();
};
