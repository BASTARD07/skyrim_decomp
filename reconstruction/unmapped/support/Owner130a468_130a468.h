// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner130a468, Owner130a468Base00, Owner130a468Base18, unk08, Slot00: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Owner130a468Base00
{
public:
    virtual ~Owner130a468Base00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Owner130a468Base00) == 0x18, "Owner130a468Base00 size");

// The base at offset 0x18.
class Owner130a468Base18
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner130a468Base18();  // 01
};

class Owner130a468 : public Owner130a468Base00, public Owner130a468Base18
{
public:
    Owner130a468();
    ~Owner130a468() override;
};
