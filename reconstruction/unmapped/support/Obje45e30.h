// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje45e30, Obje45e30::Functione45e30, Calleee3ccc0, Calleee3c730, a_arg1, a_arg2, Obje45e30::unk00, Obje45e30::unk08, Obje45e30::unk10, Obje45e30::unk18, Obje45e30::unk20, Obje45e30::unk28, Obje45e30::unk30, Obje45e30::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje45e30;

void Calleee3ccc0();  // callee at 0xe3ccc0, declared only
void Calleee3c730(Obje45e30*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);  // callee at 0xe3c730, declared only

// A partial view of the class that owns the function.
class Obje45e30
{
public:
    void Functione45e30(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
