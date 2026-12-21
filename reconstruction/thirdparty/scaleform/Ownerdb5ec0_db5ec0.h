// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb5ec0, Ownerdb5ec0Base00, Ownerdb5ec0Base20, Ownerdb5ec0Base70, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb5ec0Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb5ec0Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb5ec0Base00) == 0x20, "Ownerdb5ec0Base00 size");

// The base at offset 0x20.
class Ownerdb5ec0Base20
{
public:
    virtual ~Ownerdb5ec0Base20();  // 00
    std::uint64_t unk08[0x9];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb5ec0Base20) == 0x50, "Ownerdb5ec0Base20 size");

// The base at offset 0x70.
class Ownerdb5ec0Base70
{
public:
    virtual ~Ownerdb5ec0Base70();  // 00
};

class Ownerdb5ec0 : public Ownerdb5ec0Base00, public Ownerdb5ec0Base20, public Ownerdb5ec0Base70
{
public:
    Ownerdb5ec0();
    ~Ownerdb5ec0() override;
};
