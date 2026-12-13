// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja74f70, Obja74f70::Functiona74f70, Calleea740a0, g_unka74f70_0, g_unka74f70_1, a_arg1, Obja74f70::unk00, Obja74f70::unk08, Obja74f70::unk10, Obja74f70::unk18, Obja74f70::unk20, Obja74f70::unk28, Obja74f70::unk30, Obja74f70::unk38, Obja74f70::unk40, Obja74f70::unk48, Obja74f70::unk50, Obja74f70::unk58, Obja74f70::unk60, Obja74f70::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja74f70;

std::uint64_t Calleea740a0(std::uint64_t);  // callee at 0xa740a0, declared only
extern std::uint8_t (*g_unka74f70_0)(std::uint64_t);
extern void (*g_unka74f70_1)(Obja74f70*);

// A partial view of the class that owns the function.
class Obja74f70
{
public:
    void Functiona74f70(std::uint64_t a_arg1);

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
};
