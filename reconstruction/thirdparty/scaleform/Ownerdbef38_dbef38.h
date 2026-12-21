// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdbef38, Ownerdbef38Base00, Ownerdbef38Base20, Ownerdbef38Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdbef38Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbef38Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbef38Base00) == 0x20, "Ownerdbef38Base00 size");

// The base at offset 0x20.
class Ownerdbef38Base20
{
public:
    virtual ~Ownerdbef38Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdbef38Base20) == 0x48, "Ownerdbef38Base20 size");

// The base at offset 0x68.
class Ownerdbef38Base68
{
public:
    virtual ~Ownerdbef38Base68();  // 00
};

class Ownerdbef38 : public Ownerdbef38Base00, public Ownerdbef38Base20, public Ownerdbef38Base68
{
public:
    Ownerdbef38();
    ~Ownerdbef38() override;
};
