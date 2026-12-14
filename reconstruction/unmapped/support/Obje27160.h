// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje27160, Obje27160::Functione27160, Calleee25ab0, a_arg1, a_arg2, a_arg3, a_arg4, Obje27160::unk00, Obje27160::unk08, Obje27160::unk10, Obje27160::unk14, Obje27160::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje27160;

void Calleee25ab0(Obje27160*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0xe25ab0, declared only

// A partial view of the class that owns the function.
class Obje27160
{
public:
    void Functione27160(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
