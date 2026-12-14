// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6148c0, Obj6148c0::Function6148c0, Callee159aba0, Obj6148c0::unk00, Obj6148c0::unk08, Obj6148c0::unk10, Obj6148c0::unk18, Obj6148c0::unk20, Obj6148c0::unk28, Obj6148c0::unk30, Obj6148c0::unk38, Obj6148c0::unk40, Obj6148c0::unk48, Obj6148c0::unk50, Obj6148c0::unk58, Obj6148c0::unk60, Obj6148c0::unk68, Obj6148c0::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee159aba0(void*);  // callee at 0x159aba0, declared only

// A partial view of the class that owns the function.
class Obj6148c0
{
public:
    bool Function6148c0();

    void* unk00;  // 00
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
    std::uint32_t unk70;  // 70
};
