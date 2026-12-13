// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj609560, Obj609560::Function609560, Callee6096d0, Obj609560::unk00, Obj609560::unk08, Obj609560::unk10, Obj609560::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee6096d0();  // callee at 0x6096d0, declared only

// A partial view of the class that owns the function.
class Obj609560
{
public:
    std::uint32_t Function609560();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};
