// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner13f2ba0, Owner13f2ba0::Owner13f2ba0, Owner13f2ba0::unk5750, Owner13f2ba0::unk5758, Owner13f2ba0::unk5760, Base13fadc0, Base13fadc0::Base13fadc0, Base13fadc0::unk00: GUESS(low) STANDIN; only what the code uses is declared
// a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Base part of the object; the compared function passes the source object to its constructor.
// Not reconstructed here; guess: it copies or moves the base part.
class Base13fadc0
{
public:
    Base13fadc0(Base13fadc0& a_other);  // callee at 0x13fadc0, declared only

    std::uint64_t unk00[0xAEA];  // 00 (untouched words up to the first member of the derived class)
};

// Partial view of the class that owns the function.
class Owner13f2ba0 : public Base13fadc0
{
public:
    // Builds the base part from the source object, then takes over the three trailing words of the source and leaves them zero there.
    Owner13f2ba0(Owner13f2ba0& a_other);

    std::uint64_t unk5750;  // 5750
    std::uint64_t unk5758;  // 5758
    std::uint64_t unk5760;  // 5760
};
static_assert(offsetof(Owner13f2ba0, unk5750) == 0x5750, "Owner13f2ba0::unk5750 offset");