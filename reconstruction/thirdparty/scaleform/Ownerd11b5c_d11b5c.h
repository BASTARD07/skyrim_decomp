// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd11b5c, Ownerd11b5cBase00, Ownerd11b5cBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd11b5cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd11b5cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd11b5cBase00) == 0x20, "Ownerd11b5cBase00 size");

// The base at offset 0x20.
class Ownerd11b5cBase20
{
public:
    virtual ~Ownerd11b5cBase20();  // 00
};

class Ownerd11b5c : public Ownerd11b5cBase00, public Ownerd11b5cBase20
{
public:
    Ownerd11b5c();
    ~Ownerd11b5c() override;
};
