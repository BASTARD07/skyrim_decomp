// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdde7a0, Ownerdde7a0Base00, Ownerdde7a0Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdde7a0Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdde7a0Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdde7a0Base00) == 0x20, "Ownerdde7a0Base00 size");

// The base at offset 0x20.
class Ownerdde7a0Base20
{
public:
    virtual ~Ownerdde7a0Base20();  // 00
};

class Ownerdde7a0 : public Ownerdde7a0Base00, public Ownerdde7a0Base20
{
public:
    Ownerdde7a0();
    ~Ownerdde7a0() override;
};
