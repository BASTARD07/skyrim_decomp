// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc669b0 (unmapped/support/Ownerc669b0_c669b0): source copied, names replaced by placeholders.
// Ownerc6baf0, Ownerc6baf0::Functionc6baf0, Keyc6baf0, Entryc6baf0, entries, unk08, mask, first, second, value: GUESS(low); only what the code uses is declared
// a_key, key: GUESS(low) STANDIN; placeholder names
// kHashMultiplier, kEmptyKey: GUESS(low); named for their use in the lookup
#pragma once

#include <cstdint>

// Pair of words used as a hash key.
struct Keyc6baf0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

// One slot of the table; a first word of all ones marks an empty slot.
struct Entryc6baf0
{
    Keyc6baf0     key;    // 00
    std::uint64_t value;  // 10
};

class Ownerc6baf0
{
public:
    // Looks the key up by linear probing; returns the slot index, or the slot count when it is absent.
    std::int64_t Functionc6baf0(const Keyc6baf0& a_key) const;  // compared: 0xc6baf0

    Entryc6baf0*  entries;  // 00
    std::uint32_t unk08;    // 08
    std::int32_t  mask;     // 0C
};
