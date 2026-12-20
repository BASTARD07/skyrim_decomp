// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerda8304, Ownerda8304Base00, Ownerda8304Base20, Ownerda8304Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerda8304Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerda8304Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerda8304Base00) == 0x20, "Ownerda8304Base00 size");

// The base at offset 0x20.
class Ownerda8304Base20
{
public:
    virtual ~Ownerda8304Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerda8304Base20) == 0x48, "Ownerda8304Base20 size");

// The base at offset 0x68.
class Ownerda8304Base68
{
public:
    virtual ~Ownerda8304Base68();  // 00
};

class Ownerda8304 : public Ownerda8304Base00, public Ownerda8304Base20, public Ownerda8304Base68
{
public:
    Ownerda8304();
    ~Ownerda8304() override;
};
