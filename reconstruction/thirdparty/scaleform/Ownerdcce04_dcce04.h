// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdcce04, Ownerdcce04Base00, Ownerdcce04Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdcce04Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdcce04Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdcce04Base00) == 0x20, "Ownerdcce04Base00 size");

// The base at offset 0x20.
class Ownerdcce04Base20
{
public:
    virtual ~Ownerdcce04Base20();  // 00
};

class Ownerdcce04 : public Ownerdcce04Base00, public Ownerdcce04Base20
{
public:
    Ownerdcce04();
    ~Ownerdcce04() override;
};
