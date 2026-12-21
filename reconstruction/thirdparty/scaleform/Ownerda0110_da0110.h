// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerda0110, Ownerda0110Base00, Ownerda0110Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerda0110Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerda0110Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerda0110Base00) == 0x20, "Ownerda0110Base00 size");

// The base at offset 0x20.
class Ownerda0110Base20
{
public:
    virtual ~Ownerda0110Base20();  // 00
};

class Ownerda0110 : public Ownerda0110Base00, public Ownerda0110Base20
{
public:
    Ownerda0110();
    ~Ownerda0110() override;
};
