// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner138856c, Owner138856cBase00, Owner138856cBase160, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Owner138856cBase00
{
public:
    virtual ~Owner138856cBase00();  // 00
    std::uint64_t unk08[43];  // 08, up to the next base
};
static_assert(sizeof(Owner138856cBase00) == 352, "Owner138856cBase00 size");

// The base at offset 0x160.
class Owner138856cBase160
{
public:
    virtual ~Owner138856cBase160();  // 00
};

class Owner138856c : public Owner138856cBase00, public Owner138856cBase160
{
public:
    Owner138856c();
    ~Owner138856c() override;
};
