// Source exposure: mixed (community headers and the pinned image listing).
// Code origin: original declaration from the hash table units.
// SPDX-License-Identifier: CC0-1.0
// BSCRC32, a_key, hashValue: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The table uses the hash of a 32-bit key to select a bucket.
struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};
