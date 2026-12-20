// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdcfe80, Ownerdcfe80Base00, Ownerdcfe80Base20, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdcfe80Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdcfe80Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdcfe80Base00) == 0x20, "Ownerdcfe80Base00 size");

// The base at offset 0x20.
class Ownerdcfe80Base20
{
public:
    virtual ~Ownerdcfe80Base20();  // 00
};

class Ownerdcfe80 : public Ownerdcfe80Base00, public Ownerdcfe80Base20
{
public:
    Ownerdcfe80();
    ~Ownerdcfe80() override;
};
