// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbce10, Ownerdbce10Base00, Ownerdbce10Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbce10Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbce10Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbce10Base00) == 0x20, "Ownerdbce10Base00 size");

// The base at offset 0x20.
class Ownerdbce10Base20
{
public:
    virtual ~Ownerdbce10Base20();  // 00
};

class Ownerdbce10 : public Ownerdbce10Base00, public Ownerdbce10Base20
{
public:
    Ownerdbce10();
    ~Ownerdbce10() override;
};
