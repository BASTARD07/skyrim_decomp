// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb8b090, Objb8b090::Functionb8b090, Calleeb789c0, a_arg1, Objb8b090::unk00, Objb8b090::unk08, Objb8b090::unk10, Objb8b090::unk18, Objb8b090::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleeb789c0(std::uint64_t);  // callee at 0xb789c0, declared only

// A partial view of the class that owns the function.
class Objb8b090
{
public:
    std::uint32_t Functionb8b090(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint16_t unk20;  // 20
};
