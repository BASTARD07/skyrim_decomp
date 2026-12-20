// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbce04, Ownerdbce04Base00, Ownerdbce04Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbce04Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbce04Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbce04Base00) == 0x20, "Ownerdbce04Base00 size");

// The base at offset 0x20.
class Ownerdbce04Base20
{
public:
    virtual ~Ownerdbce04Base20();  // 00
};

class Ownerdbce04 : public Ownerdbce04Base00, public Ownerdbce04Base20
{
public:
    Ownerdbce04();
    ~Ownerdbce04() override;
};
