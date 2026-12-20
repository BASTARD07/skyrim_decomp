// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdc27dc, Ownerdc27dcBase00, Ownerdc27dcBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdc27dcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdc27dcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdc27dcBase00) == 0x20, "Ownerdc27dcBase00 size");

// The base at offset 0x20.
class Ownerdc27dcBase20
{
public:
    virtual ~Ownerdc27dcBase20();  // 00
};

class Ownerdc27dc : public Ownerdc27dcBase00, public Ownerdc27dcBase20
{
public:
    Ownerdc27dc();
    ~Ownerdc27dc() override;
};
