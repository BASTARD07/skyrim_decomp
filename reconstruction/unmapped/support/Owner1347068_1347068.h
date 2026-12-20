// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1347068, Owner1347068Base00, Owner1347068Base08, Owner1347068Base10, unk08, Slot00, Slot01, Slot02, Slot03: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Owner1347068Base00
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner1347068Base00();  // 01
};
static_assert(sizeof(Owner1347068Base00) == 0x8, "Owner1347068Base00 size");

// The base at offset 0x8.
class Owner1347068Base08
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual ~Owner1347068Base08();  // 04
};
static_assert(sizeof(Owner1347068Base08) == 0x8, "Owner1347068Base08 size");

// The base at offset 0x10.
class Owner1347068Base10
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner1347068Base10();  // 01
};

class Owner1347068 : public Owner1347068Base00, public Owner1347068Base08, public Owner1347068Base10
{
public:
    Owner1347068();
    ~Owner1347068() override;
};
