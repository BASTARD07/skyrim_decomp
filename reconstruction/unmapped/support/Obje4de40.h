// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje4de40, Obje4de40::Functione4de40, Calleee413d0, a_arg1, Obje4de40::unk00, Obje4de40::unk08, Obje4de40::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee413d0(void*);  // callee at 0xe413d0, declared only

// A partial view of the class that owns the function.
class Obje4de40
{
public:
    std::uint64_t Functione4de40(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
