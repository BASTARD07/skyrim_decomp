// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objafea10, Objafea10::Functionafea10, Calleeafc330, a_arg1, a_arg2, Objafea10::unk00, Objafea10::unk08, Objafea10::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeafc330(void*, float, std::uint64_t, std::uint8_t);  // callee at 0xafc330, declared only

// A partial view of the class that owns the function.
class Objafea10
{
public:
    void Functionafea10(std::uint64_t a_arg1, float a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
