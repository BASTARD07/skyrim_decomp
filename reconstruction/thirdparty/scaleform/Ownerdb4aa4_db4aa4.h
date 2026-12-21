// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb4aa4, Ownerdb4aa4Base00, Ownerdb4aa4Base20, Ownerdb4aa4Base78, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb4aa4Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb4aa4Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb4aa4Base00) == 0x20, "Ownerdb4aa4Base00 size");

// The base at offset 0x20.
class Ownerdb4aa4Base20
{
public:
    virtual ~Ownerdb4aa4Base20();  // 00
    std::uint64_t unk08[0xA];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb4aa4Base20) == 0x58, "Ownerdb4aa4Base20 size");

// The base at offset 0x78.
class Ownerdb4aa4Base78
{
public:
    virtual ~Ownerdb4aa4Base78();  // 00
};

class Ownerdb4aa4 : public Ownerdb4aa4Base00, public Ownerdb4aa4Base20, public Ownerdb4aa4Base78
{
public:
    Ownerdb4aa4();
    ~Ownerdb4aa4() override;
};
