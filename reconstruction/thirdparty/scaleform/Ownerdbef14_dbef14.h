// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbef14, Ownerdbef14Base00, Ownerdbef14Base20, Ownerdbef14Base70, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbef14Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbef14Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbef14Base00) == 0x20, "Ownerdbef14Base00 size");

// The base at offset 0x20.
class Ownerdbef14Base20
{
public:
    virtual ~Ownerdbef14Base20();  // 00
    std::uint64_t unk08[0x9];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbef14Base20) == 0x50, "Ownerdbef14Base20 size");

// The base at offset 0x70.
class Ownerdbef14Base70
{
public:
    virtual ~Ownerdbef14Base70();  // 00
};

class Ownerdbef14 : public Ownerdbef14Base00, public Ownerdbef14Base20, public Ownerdbef14Base70
{
public:
    Ownerdbef14();
    ~Ownerdbef14() override;
};
