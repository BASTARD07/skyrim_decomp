// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbce1c, Ownerdbce1cBase00, Ownerdbce1cBase20, Ownerdbce1cBase98, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbce1cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbce1cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbce1cBase00) == 0x20, "Ownerdbce1cBase00 size");

// The base at offset 0x20.
class Ownerdbce1cBase20
{
public:
    virtual ~Ownerdbce1cBase20();  // 00
    std::uint64_t unk08[0xE];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbce1cBase20) == 0x78, "Ownerdbce1cBase20 size");

// The base at offset 0x98.
class Ownerdbce1cBase98
{
public:
    virtual ~Ownerdbce1cBase98();  // 00
};

class Ownerdbce1c : public Ownerdbce1cBase00, public Ownerdbce1cBase20, public Ownerdbce1cBase98
{
public:
    Ownerdbce1c();
    ~Ownerdbce1c() override;
};
