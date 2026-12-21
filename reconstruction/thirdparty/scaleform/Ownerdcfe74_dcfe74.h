// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdcfe74, Ownerdcfe74Base00, Ownerdcfe74Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdcfe74Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdcfe74Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdcfe74Base00) == 0x20, "Ownerdcfe74Base00 size");

// The base at offset 0x20.
class Ownerdcfe74Base20
{
public:
    virtual ~Ownerdcfe74Base20();  // 00
};

class Ownerdcfe74 : public Ownerdcfe74Base00, public Ownerdcfe74Base20
{
public:
    Ownerdcfe74();
    ~Ownerdcfe74() override;
};
