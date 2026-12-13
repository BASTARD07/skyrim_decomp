// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13608b0, Obj13608b0::Function13608b0, g_unk13608b0_0, Callee1360a70, Obj13608b0::unk00, PtrA13608b0, PtrA13608b0::unk00, PtrA13608b0::unk08, PtrA13608b0::unk10, PtrA13608b0::unk18, PtrA13608b0::unk20, PtrA13608b0::unk28, PtrA13608b0::unk30, PtrA13608b0::unk38, PtrA13608b0::unk40, PtrA13608b0::unk48, PtrA13608b0::unk50, PtrA13608b0::unk58, PtrA13608b0::unk60, PtrA13608b0::unk68, PtrA13608b0::unk70, PtrA13608b0::unk78, PtrA13608b0::unk80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA13608b0;

struct PtrA13608b0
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
    std::uint64_t unk80;  // 80
};

extern PtrA13608b0* (*g_unk13608b0_0)(std::uint32_t);
void Callee1360a70(PtrA13608b0*, void*);  // callee at 0x1360a70, declared only

// A partial view of the class that owns the function.
class Obj13608b0
{
public:
    PtrA13608b0* Function13608b0();

    void* unk00;  // 00
};
