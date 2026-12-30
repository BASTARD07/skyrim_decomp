// Source exposure: mixed (community declarations and names from the 2013 symbol map through hkArray_b7afa0.h; FNV and Fallout 3 siblings through that header, for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyedEntryList_abdb20, KeyedEntryabdb20, kWords, words, GetKey, unk00, entries, Remove, a_key, a_other: GUESS(low) STANDIN; neither the class nor its entries are identified
// hkArray, RemoveAt: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_b7afa0.h"

// Three words, the first of which is the key.
struct KeyedEntryabdb20
{
    static constexpr std::size_t kWords = 3;

    // The word that the list compares.
    std::uint64_t GetKey() const { return words[0]; }

    // Copies the words one by one.
    KeyedEntryabdb20& operator=(const KeyedEntryabdb20& a_other)
    {
        std::uint64_t*       to = words;
        const std::uint64_t* from = a_other.words;
        for (std::size_t left = kWords; left != 0; --left) {
            *to++ = *from++;
        }
        return *this;
    }

    std::uint64_t words[kWords];  // 00
};
static_assert(sizeof(KeyedEntryabdb20) == 0x18, "KeyedEntryabdb20 size");

// A list of entries that are found by their key.
class KeyedEntryList_abdb20
{
public:
    void Remove(std::uint64_t a_key);  // compared: 0xabdb20

    std::uint64_t             unk00[2];  // 00
    hkArray<KeyedEntryabdb20> entries;   // 10
};
static_assert(offsetof(KeyedEntryList_abdb20, entries) == 0x10, "KeyedEntryList_abdb20::entries offset");
