// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb0318, Ownerdb0318Base00, Ownerdb0318Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb0318Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb0318Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb0318Base00) == 0x20, "Ownerdb0318Base00 size");

// The base at offset 0x20.
class Ownerdb0318Base20
{
public:
    virtual ~Ownerdb0318Base20();  // 00
};

class Ownerdb0318 : public Ownerdb0318Base00, public Ownerdb0318Base20
{
public:
    Ownerdb0318();
    ~Ownerdb0318() override;
};
