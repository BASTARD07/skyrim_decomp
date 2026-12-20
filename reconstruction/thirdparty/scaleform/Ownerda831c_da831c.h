// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerda831c, Ownerda831cBase00, Ownerda831cBase20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerda831cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerda831cBase00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerda831cBase00) == 0x20, "Ownerda831cBase00 size");

// The base at offset 0x20.
class Ownerda831cBase20
{
public:
    virtual ~Ownerda831cBase20();  // 00
};

class Ownerda831c : public Ownerda831cBase00, public Ownerda831cBase20
{
public:
    Ownerda831c();
    ~Ownerda831c() override;
};
