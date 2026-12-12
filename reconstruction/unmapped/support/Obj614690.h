// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj614690, Obj614690::Function614690, g_unk614690_0, Callee622780, Callee623a00, Obj614690::unk00, Obj614690::unk08, Obj614690::unk10, Obj614690::unk18, Obj614690::unk20, Obj614690::unk28, Obj614690::unk30, Obj614690::unk38, Obj614690::unk40, Obj614690::unk48, Obj614690::unk50, Obj614690::unk58, Obj614690::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj614690;

extern std::uint64_t g_unk614690_0;

void Callee622780(std::uint64_t, void*, std::uint32_t);  // callee at 0x622780, declared only
void Callee623a00(std::uint64_t, Obj614690*);  // callee at 0x623a00, declared only

// A partial view of the class that owns the function.
class Obj614690
{
public:
    void Function614690();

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
