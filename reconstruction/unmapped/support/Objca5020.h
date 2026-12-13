// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objca5020, Objca5020::Functionca5020, Calleeaa76c0, Objca5020::unk00, Objca5020::unk08, Objca5020::unk10, Objca5020::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa76c0();  // callee at 0xaa76c0, declared only

// A partial view of the class that owns the function.
class Objca5020
{
public:
    Objca5020& Functionca5020();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
