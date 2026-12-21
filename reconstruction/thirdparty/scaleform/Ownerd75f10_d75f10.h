// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd75f10, Targetd75f10, Functiond75f10, Functiond759b0, unk00, unk08, unk10: GUESS(low) STANDIN; the owner is unknown, the held object and the call are observed, filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

class Targetd75f10
{
public:
    void Functiond759b0();
};

class Ownerd75f10
{
public:
    void Functiond75f10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Targetd75f10* unk10;  // 10
};
