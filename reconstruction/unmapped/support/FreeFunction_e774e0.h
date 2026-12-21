// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Functione774e0, HighlightRangeList, HighlightRangeEntry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HighlightRangeEntry
{
    std::uint64_t startPos;    // 00
    std::uint64_t length;      // 08
    std::uint8_t unk10[0x30];  // 10
};
static_assert(offsetof(HighlightRangeEntry, startPos) == 0x00, "HighlightRangeEntry::startPos offset");
static_assert(offsetof(HighlightRangeEntry, length) == 0x08, "HighlightRangeEntry::length offset");
static_assert(sizeof(HighlightRangeEntry) == 0x40, "HighlightRangeEntry size");

struct HighlightRangeList
{
    HighlightRangeEntry* data;  // 00
    std::uint64_t count;        // 08
};
static_assert(offsetof(HighlightRangeList, data) == 0x00, "HighlightRangeList::data offset");
static_assert(offsetof(HighlightRangeList, count) == 0x08, "HighlightRangeList::count offset");

bool Functione774e0(const HighlightRangeList* list, std::uint64_t selectStart, std::uint64_t selectEnd);  // compared: 0xe774e0
