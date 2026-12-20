// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerddd790, Ownerddd790Base00, Ownerddd790Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerddd790Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerddd790Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerddd790Base00) == 0x20, "Ownerddd790Base00 size");

// The base at offset 0x20.
class Ownerddd790Base20
{
public:
    virtual ~Ownerddd790Base20();  // 00
};

class Ownerddd790 : public Ownerddd790Base00, public Ownerddd790Base20
{
public:
    Ownerddd790();
    ~Ownerddd790() override;
};
