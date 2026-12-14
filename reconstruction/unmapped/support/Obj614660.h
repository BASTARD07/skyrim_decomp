// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj614660, Obj614660::Function614660, g_unk614660_0, Callee622f30, Obj614660::unk00, Obj614660::unk08, Obj614660::unk10, Obj614660::unk18, Obj614660::unk20, Obj614660::unk28, Obj614660::unk30, Obj614660::unk38, Obj614660::unk40, Obj614660::unk48, Obj614660::unk50, Obj614660::unk58, Obj614660::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk614660_0;

void Callee622f30(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint8_t);  // callee at 0x622f30, declared only

// A partial view of the class that owns the function.
class Obj614660
{
public:
    void Function614660();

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
    std::uint32_t unk60;  // 60
};
