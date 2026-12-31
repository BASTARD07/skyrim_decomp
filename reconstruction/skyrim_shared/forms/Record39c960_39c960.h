// Source exposure: mixed (the pinned image listing, community declarations and Fallout 4 sibling through BSTArray_3ac6e0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record39c960: STANDIN GUESS(low); the image keeps this comparison beside those of its elements, between the ragdoll form's functions
// operator!=, CopyFrom, a_other, kind, unk04 to unk1C, names, entries, Names, Entries, EntryDiffers, a_left, a_right: GUESS(low)
// BSTArray, data, size: from bscore/BSTArray_3ac6e0.h, labelled there
// Entry39cdc0: from skyrim_shared/forms/Entry39cdc0_39cdc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "skyrim_shared/forms/Entry39cdc0_39cdc0.h"

// Settings with a kind, seven floats, a list of names and a list of entries. What they mean is not known.
struct Record39c960
{
    void CopyFrom(const Record39c960& a_other);  // compared: 0x39cb90
    bool operator!=(const Record39c960& a_other) const;  // compared: 0x39c960

    // Return a read-only view of the name strings.
    const char* const* Names() const { return static_cast<const char* const*>(names.data); }

    // Return the entries for comparison.
    const Entry39cdc0* Entries() const { return static_cast<const Entry39cdc0*>(entries.data); }

    std::uint8_t          kind;     // 00
    float                 unk04;    // 04
    float                 unk08;    // 08
    float                 unk0C;    // 0C
    float                 unk10;    // 10
    float                 unk14;    // 14
    float                 unk18;    // 18
    float                 unk1C;    // 1C
    BSTArray<char*>       names;    // 20
    BSTArray<Entry39cdc0> entries;  // 38
};
static_assert(offsetof(Record39c960, names) == 0x20, "Record39c960::names offset");
static_assert(offsetof(Record39c960, entries) == 0x38, "Record39c960::entries offset");
static_assert(sizeof(Record39c960) == 0x50, "Record39c960 size");
