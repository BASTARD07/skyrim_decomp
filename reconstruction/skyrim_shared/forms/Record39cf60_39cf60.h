// Source exposure: mixed (the pinned image listing, community declarations and Fallout 4 sibling through BSTArray_3ac6e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record39cf60: STANDIN GUESS(low); the image keeps this comparison beside those of its elements, between the ragdoll form's functions
// operator!=, CopyFrom, a_other, kind, names, entries, Names, Entries, EntryDiffers, a_left, a_right: GUESS(low)
// BSTArray, data, size: from bscore/BSTArray_3ac6e0.h, labelled there
// Data39d390: from unmapped/support/FreeFunction_39d390.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "unmapped/support/FreeFunction_39d390.h"

// Settings with a kind, a list of names and a list of entries. What they mean is not known.
struct Record39cf60
{
    void CopyFrom(const Record39cf60& a_other);  // compared: 0x39d0e0
    bool operator!=(const Record39cf60& a_other) const;  // compared: 0x39cf60

    // Return a read-only view of the name strings.
    const char* const* Names() const { return static_cast<const char* const*>(names.data); }

    // Return the entries for comparison.
    const Data39d390* Entries() const { return static_cast<const Data39d390*>(entries.data); }

    std::uint8_t          kind;     // 00
    BSTArray<char*>       names;    // 08
    BSTArray<Data39d390>  entries;  // 20
};
static_assert(offsetof(Record39cf60, names) == 0x08, "Record39cf60::names offset");
static_assert(offsetof(Record39cf60, entries) == 0x20, "Record39cf60::entries offset");
static_assert(sizeof(Record39cf60) == 0x38, "Record39cf60 size");
