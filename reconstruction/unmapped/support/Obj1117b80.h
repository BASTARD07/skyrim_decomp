// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1117b80, Obj1117b80::Function1117b80, Obj1117b80::unk00, Obj1117b80::unk01, Obj1117b80::unk02, Obj1117b80::unk03, Obj1117b80::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1117b80
{
public:
    std::uint32_t Function1117b80() const;

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint8_t unk04;  // 04
};
