// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerdb0324, Ownerdb0324Base00, Ownerdb0324Base20, Ownerdb0324Base68, unk08, Slot00, Slot01: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownerdb0324Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb0324Base00();  // 02
    std::uint64_t unk08[0x3];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb0324Base00) == 0x20, "Ownerdb0324Base00 size");

// The base at offset 0x20.
class Ownerdb0324Base20
{
public:
    virtual ~Ownerdb0324Base20();  // 00
    std::uint64_t unk08[0x8];  // 08, up to the next base
};
static_assert(sizeof(Ownerdb0324Base20) == 0x48, "Ownerdb0324Base20 size");

// The base at offset 0x68.
class Ownerdb0324Base68
{
public:
    virtual ~Ownerdb0324Base68();  // 00
};

class Ownerdb0324 : public Ownerdb0324Base00, public Ownerdb0324Base20, public Ownerdb0324Base68
{
public:
    Ownerdb0324();
    ~Ownerdb0324() override;
};
