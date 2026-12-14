// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje4efe0, Obje4efe0::Functione4efe0, Calleee429a0, a_arg1, a_arg2, a_arg3, Obje4efe0::unk00, Obje4efe0::unk08, Obje4efe0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee429a0(void*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xe429a0, declared only

// A partial view of the class that owns the function.
class Obje4efe0
{
public:
    void Functione4efe0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
