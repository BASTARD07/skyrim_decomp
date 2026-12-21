// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb3070, Ownerdb3070Base00, Ownerdb3070Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb3070Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb3070Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb3070Base00) == 0x20, "Ownerdb3070Base00 size");

// The base at offset 0x20.
class Ownerdb3070Base20
{
public:
    virtual ~Ownerdb3070Base20();  // 00
};

class Ownerdb3070 : public Ownerdb3070Base00, public Ownerdb3070Base20
{
public:
    Ownerdb3070();
    ~Ownerdb3070() override;
};
