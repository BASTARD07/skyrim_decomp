// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbff78, Ownerdbff78Base00, Ownerdbff78Base20, Ownerdbff78Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbff78Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbff78Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbff78Base00) == 0x20, "Ownerdbff78Base00 size");

// The base at offset 0x20.
class Ownerdbff78Base20
{
public:
    virtual ~Ownerdbff78Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbff78Base20) == 0x48, "Ownerdbff78Base20 size");

// The base at offset 0x68.
class Ownerdbff78Base68
{
public:
    virtual ~Ownerdbff78Base68();  // 00
};

class Ownerdbff78 : public Ownerdbff78Base00, public Ownerdbff78Base20, public Ownerdbff78Base68
{
public:
    Ownerdbff78();
    ~Ownerdbff78() override;
};
