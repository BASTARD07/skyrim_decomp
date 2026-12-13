// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbebd90, Objbebd90::Functionbebd90, Calleebec6b0, a_arg1, a_arg2, Objbebd90::unk00, Objbebd90::unk08, Objbebd90::unk10, Objbebd90::unk18, Objbebd90::unk20, Objbebd90::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbebd90;

void Calleebec6b0(Objbebd90*, std::uint32_t);  // callee at 0xbec6b0, declared only

// A partial view of the class that owns the function.
class Objbebd90
{
public:
    Objbebd90& Functionbebd90(std::uint64_t a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
