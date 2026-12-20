// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd8768c, Ownerd8768cBase00, Ownerd8768cBase20, Ownerd8768cBase78, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd8768cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd8768cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd8768cBase00) == 0x20, "Ownerd8768cBase00 size");

// The base at offset 0x20.
class Ownerd8768cBase20
{
public:
    virtual ~Ownerd8768cBase20();  // 00
    std::uint64_t unk08[0xA];  // 08, up to the next base
};
static_assert(sizeof(Ownerd8768cBase20) == 0x58, "Ownerd8768cBase20 size");

// The base at offset 0x78.
class Ownerd8768cBase78
{
public:
    virtual ~Ownerd8768cBase78();  // 00
};

class Ownerd8768c : public Ownerd8768cBase00, public Ownerd8768cBase20, public Ownerd8768cBase78
{
public:
    Ownerd8768c();
    ~Ownerd8768c() override;
};
