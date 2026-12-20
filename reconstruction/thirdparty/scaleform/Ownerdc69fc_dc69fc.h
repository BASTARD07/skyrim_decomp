// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdc69fc, Ownerdc69fcBase00, Ownerdc69fcBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdc69fcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdc69fcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdc69fcBase00) == 0x20, "Ownerdc69fcBase00 size");

// The base at offset 0x20.
class Ownerdc69fcBase20
{
public:
    virtual ~Ownerdc69fcBase20();  // 00
};

class Ownerdc69fc : public Ownerdc69fcBase00, public Ownerdc69fcBase20
{
public:
    Ownerdc69fc();
    ~Ownerdc69fc() override;
};
