// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1496840, TaggedStringList, TaggedStringList::unk00, TaggedStringList::flags, TaggedStringList::unk24, TaggedStringList::entries, gStringCompare1496840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TaggedStringList
{
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t flags;       // 20
    std::uint8_t unk24[0x0C];  // 24
    std::uintptr_t* entries;   // 30
};
static_assert(offsetof(TaggedStringList, flags) == 0x20, "TaggedStringList::flags offset");
static_assert(offsetof(TaggedStringList, entries) == 0x30, "TaggedStringList::entries offset");

using StringCompareFn = int(__cdecl*)(const char* a_lhs, const char* a_rhs);
extern StringCompareFn const gStringCompare1496840;

std::uintptr_t* Function1496840(const TaggedStringList* a_list, const char* a_name);  // compared: 0x1496840
