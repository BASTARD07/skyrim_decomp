// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12fa7b4, Owner12fa7b4Base00, Owner12fa7b4Base18, unk08, Slot00: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Owner12fa7b4Base00
{
public:
    virtual ~Owner12fa7b4Base00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(Owner12fa7b4Base00) == 0x18, "Owner12fa7b4Base00 size");

// The base at offset 0x18.
class Owner12fa7b4Base18
{
public:
    virtual void Slot00();  // 00
    virtual ~Owner12fa7b4Base18();  // 01
};

class Owner12fa7b4 : public Owner12fa7b4Base00, public Owner12fa7b4Base18
{
public:
    Owner12fa7b4();
    ~Owner12fa7b4() override;
};
