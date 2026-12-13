// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje76010, Obje76010::Functione76010, Calleee770e0, a_arg1, Obje76010::unk00, Obje76010::unk08, Obje76010::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje76010;

std::uint64_t Calleee770e0(Obje76010*);  // callee at 0xe770e0, declared only

// A partial view of the class that owns the function.
class Obje76010
{
public:
    std::uint64_t Functione76010(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
