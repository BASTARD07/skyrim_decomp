// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb05730, Objb05730::Functionb05730, Calleeb05bb0, Calleeaa2770, a_arg1, Objb05730::unk00, Objb05730::unk08, Objb05730::unk10, Objb05730::unk18, Objb05730::unk20, Objb05730::unk28, Objb05730::unk30, Objb05730::unk38, Objb05730::unk40, Objb05730::unk48, Objb05730::unk50, Objb05730::unk58, Objb05730::unk60, Objb05730::unk68, Objb05730::unk70, Objb05730::unk78, Objb05730::unk80, Objb05730::unk88, Objb05730::unk90, Objb05730::unk98, Objb05730::unkA0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb05730;

void Calleeb05bb0(Objb05730*, std::uint64_t);  // callee at 0xb05bb0, declared only
void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objb05730
{
public:
    void Functionb05730(std::uint64_t a_arg1);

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
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    void* unk98;  // 98
    void* unkA0;  // A0
};
