// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdc87a4, Ownerdc87a4Base00, Ownerdc87a4Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdc87a4Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdc87a4Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdc87a4Base00) == 0x20, "Ownerdc87a4Base00 size");

// The base at offset 0x20.
class Ownerdc87a4Base20
{
public:
    virtual ~Ownerdc87a4Base20();  // 00
};

class Ownerdc87a4 : public Ownerdc87a4Base00, public Ownerdc87a4Base20
{
public:
    Ownerdc87a4();
    ~Ownerdc87a4() override;
};
