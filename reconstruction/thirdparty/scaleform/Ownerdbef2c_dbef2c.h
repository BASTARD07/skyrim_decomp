// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbef2c, Ownerdbef2cBase00, Ownerdbef2cBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbef2cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbef2cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbef2cBase00) == 0x20, "Ownerdbef2cBase00 size");

// The base at offset 0x20.
class Ownerdbef2cBase20
{
public:
    virtual ~Ownerdbef2cBase20();  // 00
};

class Ownerdbef2c : public Ownerdbef2cBase00, public Ownerdbef2cBase20
{
public:
    Ownerdbef2c();
    ~Ownerdbef2c() override;
};
