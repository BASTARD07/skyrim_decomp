// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objca1dd0, Objca1dd0::Functionca1dd0, Calleeaa76c0, Objca1dd0::unk00, Objca1dd0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa76c0();  // callee at 0xaa76c0, declared only

// A partial view of the class that owns the function.
class Objca1dd0
{
public:
    Objca1dd0& Functionca1dd0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
