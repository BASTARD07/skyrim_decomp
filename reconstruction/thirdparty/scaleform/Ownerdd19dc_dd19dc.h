// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdd19dc, Ownerdd19dcBase00, Ownerdd19dcBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdd19dcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdd19dcBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdd19dcBase00) == 0x20, "Ownerdd19dcBase00 size");

// The base at offset 0x20.
class Ownerdd19dcBase20
{
public:
    virtual ~Ownerdd19dcBase20();  // 00
};

class Ownerdd19dc : public Ownerdd19dcBase00, public Ownerdd19dcBase20
{
public:
    Ownerdd19dc();
    ~Ownerdd19dc() override;
};
