// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd8e51c, Ownerd8e51cBase00, Ownerd8e51cBase20, Ownerd8e51cBase78, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd8e51cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd8e51cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd8e51cBase00) == 0x20, "Ownerd8e51cBase00 size");

// The base at offset 0x20.
class Ownerd8e51cBase20
{
public:
    virtual ~Ownerd8e51cBase20();  // 00
    std::uint64_t unk08[0xA];  // 08, up to the next base
};
static_assert(sizeof(Ownerd8e51cBase20) == 0x58, "Ownerd8e51cBase20 size");

// The base at offset 0x78.
class Ownerd8e51cBase78
{
public:
    virtual ~Ownerd8e51cBase78();  // 00
};

class Ownerd8e51c : public Ownerd8e51cBase00, public Ownerd8e51cBase20, public Ownerd8e51cBase78
{
public:
    Ownerd8e51c();
    ~Ownerd8e51c() override;
};
