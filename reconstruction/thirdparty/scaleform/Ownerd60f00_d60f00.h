// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd60f00, Functiond60f00, unk00, unk110: GUESS(low) STANDIN; the owner is unknown, a partial view up to the field it uses, filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

class Ownerd60f00
{
public:
    std::uint64_t Functiond60f00() const;

    std::uint64_t unk00[0x22];  // 00, not used here
    std::uint64_t unk110;  // 110
};
