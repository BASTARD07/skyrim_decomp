// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb030c, Ownerdb030cBase00, Ownerdb030cBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb030cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb030cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb030cBase00) == 0x20, "Ownerdb030cBase00 size");

// The base at offset 0x20.
class Ownerdb030cBase20
{
public:
    virtual ~Ownerdb030cBase20();  // 00
};

class Ownerdb030c : public Ownerdb030cBase00, public Ownerdb030cBase20
{
public:
    Ownerdb030c();
    ~Ownerdb030c() override;
};
