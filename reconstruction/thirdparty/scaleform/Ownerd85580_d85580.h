// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd85580, Ownerd85580Base00, Ownerd85580Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerd85580Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd85580Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerd85580Base00) == 0x20, "Ownerd85580Base00 size");

// The base at offset 0x20.
class Ownerd85580Base20
{
public:
    virtual ~Ownerd85580Base20();  // 00
};

class Ownerd85580 : public Ownerd85580Base00, public Ownerd85580Base20
{
public:
    Ownerd85580();
    ~Ownerd85580() override;
};
