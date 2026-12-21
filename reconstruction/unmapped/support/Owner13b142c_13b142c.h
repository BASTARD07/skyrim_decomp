// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13b142c, Owner13b142cBase00, Owner13b142cBase18, Owner13b142cBase120, unk08, Slot00, Slot01, Slot02: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Owner13b142cBase00
{
public:
    virtual ~Owner13b142cBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Owner13b142cBase00) == 0x18, "Owner13b142cBase00 size");

// The base at offset 0x18.
class Owner13b142cBase18
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner13b142cBase18();  // 01
    std::uint64_t unk08[0x20];  // 08, up to the next base
};
static_assert(sizeof(Owner13b142cBase18) == 0x108, "Owner13b142cBase18 size");

// The base at offset 0x120.
class Owner13b142cBase120
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual ~Owner13b142cBase120();  // 03
};

class Owner13b142c : public Owner13b142cBase00, public Owner13b142cBase18, public Owner13b142cBase120
{
public:
    Owner13b142c();
    ~Owner13b142c() override;
};
