// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb8b7c, Ownerdb8b7cBase00, Ownerdb8b7cBase20, Ownerdb8b7cBase68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb8b7cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb8b7cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb8b7cBase00) == 0x20, "Ownerdb8b7cBase00 size");

// The base at offset 0x20.
class Ownerdb8b7cBase20
{
public:
    virtual ~Ownerdb8b7cBase20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb8b7cBase20) == 0x48, "Ownerdb8b7cBase20 size");

// The base at offset 0x68.
class Ownerdb8b7cBase68
{
public:
    virtual ~Ownerdb8b7cBase68();  // 00
};

class Ownerdb8b7c : public Ownerdb8b7cBase00, public Ownerdb8b7cBase20, public Ownerdb8b7cBase68
{
public:
    Ownerdb8b7c();
    ~Ownerdb8b7c() override;
};
