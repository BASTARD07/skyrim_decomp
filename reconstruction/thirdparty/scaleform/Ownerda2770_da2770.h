// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerda2770, Ownerda2770Base00, Ownerda2770Base20, Ownerda2770Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerda2770Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerda2770Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerda2770Base00) == 0x20, "Ownerda2770Base00 size");

// The base at offset 0x20.
class Ownerda2770Base20
{
public:
    virtual ~Ownerda2770Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerda2770Base20) == 0x48, "Ownerda2770Base20 size");

// The base at offset 0x68.
class Ownerda2770Base68
{
public:
    virtual ~Ownerda2770Base68();  // 00
};

class Ownerda2770 : public Ownerda2770Base00, public Ownerda2770Base20, public Ownerda2770Base68
{
public:
    Ownerda2770();
    ~Ownerda2770() override;
};
