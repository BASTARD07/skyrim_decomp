// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje4d600, Obje4d600::Functione4d600, Calleee3ea10, a_arg1, Obje4d600::unk00, Obje4d600::unk08, Obje4d600::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee3ea10(void*);  // callee at 0xe3ea10, declared only

// A partial view of the class that owns the function.
class Obje4d600
{
public:
    std::uint64_t Functione4d600(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
