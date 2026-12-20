// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb4abc, Ownerdb4abcBase00, Ownerdb4abcBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb4abcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb4abcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb4abcBase00) == 0x20, "Ownerdb4abcBase00 size");

// The base at offset 0x20.
class Ownerdb4abcBase20
{
public:
    virtual ~Ownerdb4abcBase20();  // 00
};

class Ownerdb4abc : public Ownerdb4abcBase00, public Ownerdb4abcBase20
{
public:
    Ownerdb4abc();
    ~Ownerdb4abc() override;
};
