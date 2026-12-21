// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdde788, Ownerdde788Base00, Ownerdde788Base20, Ownerdde788Base108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdde788Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdde788Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdde788Base00) == 0x20, "Ownerdde788Base00 size");

// The base at offset 0x20.
class Ownerdde788Base20
{
public:
    virtual ~Ownerdde788Base20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerdde788Base20) == 0xE8, "Ownerdde788Base20 size");

// The base at offset 0x108.
class Ownerdde788Base108
{
public:
    virtual ~Ownerdde788Base108();  // 00
};

class Ownerdde788 : public Ownerdde788Base00, public Ownerdde788Base20, public Ownerdde788Base108
{
public:
    Ownerdde788();
    ~Ownerdde788() override;
};
