// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb7990, Ownerdb7990Base00, Ownerdb7990Base20, Ownerdb7990Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb7990Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb7990Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb7990Base00) == 0x20, "Ownerdb7990Base00 size");

// The base at offset 0x20.
class Ownerdb7990Base20
{
public:
    virtual ~Ownerdb7990Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb7990Base20) == 0x48, "Ownerdb7990Base20 size");

// The base at offset 0x68.
class Ownerdb7990Base68
{
public:
    virtual ~Ownerdb7990Base68();  // 00
};

class Ownerdb7990 : public Ownerdb7990Base00, public Ownerdb7990Base20, public Ownerdb7990Base68
{
public:
    Ownerdb7990();
    ~Ownerdb7990() override;
};
