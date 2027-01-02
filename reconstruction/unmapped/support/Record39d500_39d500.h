// Source exposure: mixed (through the included header: community headers and sibling game-code names; this project's unit for 0x39d0e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Entry39d500, Record39d500: GUESS(low) STANDIN
// unk00, unk02, unk04, CopyFrom, a_other, kind, names, entries, length, copy: GUESS(low)
// BSTArray, SetSize, Clear, i, size, FreeRagdollName, MemoryManager, Instance, Allocate: from the included headers, labelled there
#pragma once

#include "../../skyrim_shared/forms/BSTArray_39cb90.h"

#include <cstdint>

// Three numbers. The merged Element39ed60 (bscore/BSTArray_39ed60.h) is the same element with start values; its array is another
// template than the one of the names here, and the two headers cannot be used together.
struct Entry39d500
{
    std::int16_t unk00;  // 00
    std::int16_t unk02;  // 02
    std::int16_t unk04;  // 04
};
static_assert(sizeof(Entry39d500) == 0x6, "Entry39d500 size");

// noinline: the target calls 0x39ed60 out of line here, and BGSRagdoll::Load (0x39e0a0) does too.
extern template bool BSTArray<Entry39d500>::SetSize(std::uint32_t);  // callee at 0x39ed60

// Settings with a kind, a list of names and a list of entries of three numbers. What they mean is not known.
struct Record39d500
{
    void CopyFrom(const Record39d500& a_other);  // compared: 0x39d500

    std::uint8_t          kind;     // 00
    BSTArray<char*>       names;    // 08
    BSTArray<Entry39d500> entries;  // 20
};
static_assert(sizeof(Record39d500) == 0x38, "Record39d500 size");
