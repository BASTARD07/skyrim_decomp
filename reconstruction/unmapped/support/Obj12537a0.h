// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12537a0, Obj12537a0::Function12537a0, Callee127bb60, Callee12cc730, Obj12537a0::unk00, Obj12537a0::unk08, Obj12537a0::unk10, Obj12537a0::unk18, Obj12537a0::unk20, Obj12537a0::unk28, Obj12537a0::unk30, Obj12537a0::unk38, Obj12537a0::unk40, Obj12537a0::unk48, Obj12537a0::unk50, Obj12537a0::unk58, Obj12537a0::unk60, Obj12537a0::unk68, Obj12537a0::unk70, Obj12537a0::unk78, Obj12537a0::unk80, Obj12537a0::unk88, Obj12537a0::unk90, Obj12537a0::unk98, Obj12537a0::unkA0, Obj12537a0::unkA8, Obj12537a0::unkB0, Obj12537a0::unkB8, Obj12537a0::unkC0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee127bb60(void*);  // callee at 0x127bb60, declared only
void Callee12cc730(void*);  // callee at 0x12cc730, declared only

// A partial view of the class that owns the function.
class Obj12537a0
{
public:
    std::uint32_t Function12537a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    void* unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    void* unkC0;  // C0
};
