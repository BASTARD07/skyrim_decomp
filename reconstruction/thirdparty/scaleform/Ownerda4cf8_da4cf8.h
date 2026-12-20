// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerda4cf8, Ownerda4cf8Base00, Ownerda4cf8Base20, Ownerda4cf8Base88, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerda4cf8Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerda4cf8Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerda4cf8Base00) == 0x20, "Ownerda4cf8Base00 size");

// The base at offset 0x20.
class Ownerda4cf8Base20
{
public:
    virtual ~Ownerda4cf8Base20();  // 00
    std::uint64_t unk08[0xC];  // 08, up to the next base
};
static_assert(sizeof(Ownerda4cf8Base20) == 0x68, "Ownerda4cf8Base20 size");

// The base at offset 0x88.
class Ownerda4cf8Base88
{
public:
    virtual ~Ownerda4cf8Base88();  // 00
};

class Ownerda4cf8 : public Ownerda4cf8Base00, public Ownerda4cf8Base20, public Ownerda4cf8Base88
{
public:
    Ownerda4cf8();
    ~Ownerda4cf8() override;
};
