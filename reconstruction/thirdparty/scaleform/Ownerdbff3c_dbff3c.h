// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbff3c, Ownerdbff3cBase00, Ownerdbff3cBase20, Ownerdbff3cBase68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbff3cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbff3cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbff3cBase00) == 0x20, "Ownerdbff3cBase00 size");

// The base at offset 0x20.
class Ownerdbff3cBase20
{
public:
    virtual ~Ownerdbff3cBase20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbff3cBase20) == 0x48, "Ownerdbff3cBase20 size");

// The base at offset 0x68.
class Ownerdbff3cBase68
{
public:
    virtual ~Ownerdbff3cBase68();  // 00
};

class Ownerdbff3c : public Ownerdbff3cBase00, public Ownerdbff3cBase20, public Ownerdbff3cBase68
{
public:
    Ownerdbff3c();
    ~Ownerdbff3c() override;
};
