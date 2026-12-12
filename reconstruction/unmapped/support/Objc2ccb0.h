// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc2ccb0, Objc2ccb0::Functionc2ccb0, Calleec567d0, g_unkc2ccb0_0, Member0_c2ccb0, local, Localc2ccb0, Localc2ccb0::unk00, Localc2ccb0::unk08, Localc2ccb0::unk10, Localc2ccb0::unk18, Localc2ccb0::unk20, Localc2ccb0::unk28, Localc2ccb0::unk30, Localc2ccb0::unk38, Localc2ccb0::unk40, Localc2ccb0::unk48, Localc2ccb0::unk50, Localc2ccb0::unk58, Localc2ccb0::unk60, Localc2ccb0::unk68, Localc2ccb0::unk70, Localc2ccb0::unk78: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localc2ccb0;

struct Member0_c2ccb0
{
};

struct Localc2ccb0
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
    std::uint8_t unk78;  // 78
};

extern Member0_c2ccb0 g_unkc2ccb0_0;

void Calleec567d0(Localc2ccb0*, std::uint32_t);  // callee at 0xc567d0, declared only

// A partial view of the class that owns the function.
class Objc2ccb0
{
public:
    Member0_c2ccb0* Functionc2ccb0();
};
