// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd0be40, Objd0be40::Functiond0be40, Calleed0cd70, Calleecf3270, Objd0be40::unk00, Objd0be40::unk08, Objd0be40::unk09, Objd0be40::unk0A, Objd0be40::unk0C, Objd0be40::unk10, Objd0be40::unk18, Objd0be40::unk20, Objd0be40::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleed0cd70(std::uint8_t*);  // callee at 0xd0cd70, declared only
void Calleecf3270(void*);  // callee at 0xcf3270, declared only

// A partial view of the class that owns the function.
class Objd0be40
{
public:
    void Functiond0be40();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    void* unk28;  // 28
};
