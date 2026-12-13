// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje03a50, Obje03a50::Functione03a50, Calleecf3250, Calleed07fb0, Obje03a50::unk00, Obje03a50::unk01, Obje03a50::unk02, Obje03a50::unk04, Obje03a50::unk08, Obje03a50::unk10, Obje03a50::unk14, Obje03a50::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only

// A partial view of the class that owns the function.
class Obje03a50
{
public:
    void Functione03a50();

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    void* unk18;  // 18
};
