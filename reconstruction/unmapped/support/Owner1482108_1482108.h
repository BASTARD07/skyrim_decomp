// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1482108, Owner1482108Base00, Owner1482108Base40, unk08, Slot00, Slot01, Slot02: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Owner1482108Base00
{
public:
    virtual ~Owner1482108Base00();  // 00
    std::uint64_t unk08[7];  // 08, up to the next base
};
static_assert(sizeof(Owner1482108Base00) == 64, "Owner1482108Base00 size");

// The base at offset 0x40.
class Owner1482108Base40
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual ~Owner1482108Base40();  // 03
};

class Owner1482108 : public Owner1482108Base00, public Owner1482108Base40
{
public:
    Owner1482108();
    ~Owner1482108() override;
};
