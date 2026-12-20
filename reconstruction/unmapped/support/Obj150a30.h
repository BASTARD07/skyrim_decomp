// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj150a30, Function150a30, unk14: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Obj150a30
{
public:
    std::uint32_t Function150a30() const;
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t unk14;  // 14
};
