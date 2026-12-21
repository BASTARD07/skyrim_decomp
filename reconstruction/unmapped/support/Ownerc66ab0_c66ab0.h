// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc669b0 (unmapped/support/Ownerc669b0_c669b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Ownerc66ab0, Ownerc66ab0::Functionc66ab0, Keyc66ab0, Entryc66ab0, entries, unk08, mask, first, second, value, unk18, unk20: GUESS(low); only what the code uses is declared
// a_key, key: GUESS(low) STANDIN; placeholder names
// kHashMultiplier, kEmptyKey: GUESS(low); named for their use in the lookup
#pragma once

#include <cstdint>

// Pair of words used as a hash key.
struct Keyc66ab0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

// One slot of the table; a first word of all ones marks an empty slot.
struct Entryc66ab0
{
    Keyc66ab0     key;    // 00
    std::uint64_t value;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

class Ownerc66ab0
{
public:
    // Looks the key up by linear probing; returns the slot index, or the slot count when it is absent.
    std::int64_t Functionc66ab0(const Keyc66ab0& a_key) const;  // compared: 0xc66ab0

    Entryc66ab0*  entries;  // 00
    std::uint32_t unk08;    // 08
    std::int32_t  mask;     // 0C
};
