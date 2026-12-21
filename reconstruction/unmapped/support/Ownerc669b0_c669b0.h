// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// Ownerc669b0, Ownerc669b0::Functionc669b0, Keyc669b0, Entryc669b0, entries, unk08, mask, first, second, value: GUESS(low); only what the code uses is declared
// a_key, key: GUESS(low) STANDIN; placeholder names
// kHashMultiplier, kEmptyKey: GUESS(low); named for their use in the lookup
#pragma once

#include <cstdint>

// Pair of words used as a hash key.
struct Keyc669b0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

// One slot of the table; a first word of all ones marks an empty slot.
struct Entryc669b0
{
    Keyc669b0     key;    // 00
    std::uint64_t value;  // 10
};

class Ownerc669b0
{
public:
    // Looks the key up by linear probing; returns the slot index, or the slot count when it is absent.
    std::int64_t Functionc669b0(const Keyc669b0& a_key) const;  // compared: 0xc669b0

    Entryc669b0*  entries;  // 00
    std::uint32_t unk08;    // 08
    std::int32_t  mask;     // 0C
};
