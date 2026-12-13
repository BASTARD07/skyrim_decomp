// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje139d0, Obje139d0::Functione139d0, Calleed6eb10, Obje139d0::unk00, Obje139d0::unk08, Obje139d0::unk10, Obje139d0::unk18, Obje139d0::unk20, Obje139d0::unk28, Obje139d0::unk30, Obje139d0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje139d0;

void Calleed6eb10(Obje139d0*, std::uint32_t);  // callee at 0xd6eb10, declared only

// A partial view of the class that owns the function.
class Obje139d0
{
public:
    Obje139d0& Functione139d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
