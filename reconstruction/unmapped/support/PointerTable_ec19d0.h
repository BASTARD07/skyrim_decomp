// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointerTable, PointerTableBase, a_count, count, g_table3220a98, i, item, items, size, unk00: GUESS(low)
// MemoryManager: from MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class PointerTable;

extern PointerTable* g_table3220a98;  // data at 0x3220a98

// Notes the only instance.
class PointerTableBase
{
public:
    PointerTableBase() { g_table3220a98 = reinterpret_cast<PointerTable*>(this); }
    ~PointerTableBase() { g_table3220a98 = nullptr; }
};

// A table with a fixed number of pointers.
class PointerTable : public PointerTableBase
{
public:
    explicit PointerTable(std::uint32_t a_count);  // compared: 0xec19d0

    std::uint64_t unk00;  // 00
    void**        items;  // 08
    std::uint32_t count;  // 10
};
static_assert(offsetof(PointerTable, count) == 0x10, "PointerTable::count offset");
