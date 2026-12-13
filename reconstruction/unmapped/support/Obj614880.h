// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj614880, Obj614880::Function614880, Callee159abe0, Obj614880::unk00, Obj614880::unk08, Obj614880::unk10, Obj614880::unk18, Obj614880::unk20, Obj614880::unk28, Obj614880::unk30, Obj614880::unk38, Obj614880::unk40, Obj614880::unk48, Obj614880::unk50, Obj614880::unk58, Obj614880::unk60, Obj614880::unk68, Obj614880::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee159abe0(void*);  // callee at 0x159abe0, declared only

// A partial view of the class that owns the function.
class Obj614880
{
public:
    bool Function614880();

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
