// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdac598, Ownerdac598Base00, Ownerdac598Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdac598Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdac598Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdac598Base00) == 0x20, "Ownerdac598Base00 size");

// The base at offset 0x20.
class Ownerdac598Base20
{
public:
    virtual ~Ownerdac598Base20();  // 00
};

class Ownerdac598 : public Ownerdac598Base00, public Ownerdac598Base20
{
public:
    Ownerdac598();
    ~Ownerdac598() override;
};
