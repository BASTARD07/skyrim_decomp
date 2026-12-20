// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb7960, Ownerdb7960Base00, Ownerdb7960Base20, Ownerdb7960Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb7960Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb7960Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb7960Base00) == 0x20, "Ownerdb7960Base00 size");

// The base at offset 0x20.
class Ownerdb7960Base20
{
public:
    virtual ~Ownerdb7960Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb7960Base20) == 0x48, "Ownerdb7960Base20 size");

// The base at offset 0x68.
class Ownerdb7960Base68
{
public:
    virtual ~Ownerdb7960Base68();  // 00
};

class Ownerdb7960 : public Ownerdb7960Base00, public Ownerdb7960Base20, public Ownerdb7960Base68
{
public:
    Ownerdb7960();
    ~Ownerdb7960() override;
};
