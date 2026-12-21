// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdaecc8, Ownerdaecc8Base00, Ownerdaecc8Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdaecc8Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdaecc8Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdaecc8Base00) == 0x20, "Ownerdaecc8Base00 size");

// The base at offset 0x20.
class Ownerdaecc8Base20
{
public:
    virtual ~Ownerdaecc8Base20();  // 00
};

class Ownerdaecc8 : public Ownerdaecc8Base00, public Ownerdaecc8Base20
{
public:
    Ownerdaecc8();
    ~Ownerdaecc8() override;
};
