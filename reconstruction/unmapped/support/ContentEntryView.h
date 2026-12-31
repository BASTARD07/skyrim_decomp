// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, as the merged unmapped/support/Target12c24e0_12c18c0.cpp has the same reply handler.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// ContentCallback127d790, IsForThisPlatform127d790, a_platforms, a_count: GUESS(low)
// ContentEntryView, items, count, GetContentEntries127d790, a_entries: GUESS(low)
// Payload12c24e0, ContentArray12c18c0, StoredList12c18c0 and the callees: from unmapped/support/Target12c24e0_12c18c0.h, labelled there
// Function12b4760, ItemList12b4760: from unmapped/support/FreeFunction_12b4760.h, labelled there
#pragma once

#include <cstdint>
#include <functional>

#include "unmapped/support/FreeFunction_12b4760.h"
#include "unmapped/support/Target12c24e0_12c18c0.h"

// The function that a request for a list of content keeps.
using ContentCallback127d790 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&)>;

// Says whether one of the platforms in the list is the one in use.
static inline bool IsForThisPlatform127d790(ItemList12b4760 a_platforms)
{
    return Function12b4760(&a_platforms);
}

// The same for the platforms given by the first one and their number.
static inline bool IsForThisPlatform127d790(const std::uint64_t* a_platforms, std::size_t a_count)
{
    return IsForThisPlatform127d790(ItemList12b4760{ a_platforms, a_count });
}

// The same for a list of the reply.
static inline bool IsForThisPlatform127d790(const StoredList12c18c0<std::uint64_t>& a_platforms)
{
    const std::size_t count = a_platforms.count;
    return IsForThisPlatform127d790(a_platforms.begin(), count);
}

// The elements of a list of the reply, as the first one and their number.
struct ContentEntryView
{
    const ContentEntry12c18c0* begin() const { return items; }
    const ContentEntry12c18c0* end() const { return items + count; }

    const ContentEntry12c18c0* items;  // 00
    std::size_t                count;  // 08
};

// The view of the list of entries of a record.
static inline ContentEntryView GetContentEntries127d790(const StoredList12c18c0<ContentEntry12c18c0>& a_entries)
{
    const std::size_t count = a_entries.count;
    return ContentEntryView{ a_entries.begin(), count };
}
