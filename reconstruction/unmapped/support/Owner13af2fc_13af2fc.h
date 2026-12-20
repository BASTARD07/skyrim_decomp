// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13af2fc, Owner13af2fcBase00, Owner13af2fcBase18, Owner13af2fcBase120, unk08, Slot00, Slot01, Slot02: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Owner13af2fcBase00
{
public:
    virtual ~Owner13af2fcBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Owner13af2fcBase00) == 0x18, "Owner13af2fcBase00 size");

// The base at offset 0x18.
class Owner13af2fcBase18
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner13af2fcBase18();  // 01
    std::uint64_t unk08[0x20];  // 08, up to the next base
};
static_assert(sizeof(Owner13af2fcBase18) == 0x108, "Owner13af2fcBase18 size");

// The base at offset 0x120.
class Owner13af2fcBase120
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual ~Owner13af2fcBase120();  // 03
};

class Owner13af2fc : public Owner13af2fcBase00, public Owner13af2fcBase18, public Owner13af2fcBase120
{
public:
    Owner13af2fc();
    ~Owner13af2fc() override;
};
