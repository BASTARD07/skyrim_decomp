// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbff54, Ownerdbff54Base00, Ownerdbff54Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbff54Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbff54Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbff54Base00) == 0x20, "Ownerdbff54Base00 size");

// The base at offset 0x20.
class Ownerdbff54Base20
{
public:
    virtual ~Ownerdbff54Base20();  // 00
};

class Ownerdbff54 : public Ownerdbff54Base00, public Ownerdbff54Base20
{
public:
    Ownerdbff54();
    ~Ownerdbff54() override;
};
