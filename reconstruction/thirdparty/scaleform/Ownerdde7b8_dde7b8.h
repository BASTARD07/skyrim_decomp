// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdde7b8, Ownerdde7b8Base00, Ownerdde7b8Base20, Ownerdde7b8Base108, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdde7b8Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdde7b8Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdde7b8Base00) == 0x20, "Ownerdde7b8Base00 size");

// The base at offset 0x20.
class Ownerdde7b8Base20
{
public:
    virtual ~Ownerdde7b8Base20();  // 00
    std::uint64_t unk08[0x1C];  // 08, up to the next base
};
static_assert(sizeof(Ownerdde7b8Base20) == 0xE8, "Ownerdde7b8Base20 size");

// The base at offset 0x108.
class Ownerdde7b8Base108
{
public:
    virtual ~Ownerdde7b8Base108();  // 00
};

class Ownerdde7b8 : public Ownerdde7b8Base00, public Ownerdde7b8Base20, public Ownerdde7b8Base108
{
public:
    Ownerdde7b8();
    ~Ownerdde7b8() override;
};
