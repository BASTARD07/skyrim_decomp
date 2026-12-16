// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x3f68b0 (unmapped/support/Function_3f68b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_854890, Entry_854890, Entry_854890::Destroy, Base_854890: GUESS(low)
// key, unk04, value, next, unk00, capacity, freeCount, good, unk10, entries: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include "../../bscore/MemoryManager.h"

struct Entry_854890
{
    // noexcept: the target's exception data has no state covering this call; its first entry comes later.
    static void Destroy(std::uint32_t* a_key, std::uint64_t* a_val) noexcept;  // declared only

    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    std::uint64_t value;  // 08
    Entry_854890* next;   // 10
};

static_assert(sizeof(Entry_854890) == 0x18, "Entry_854890 size");

struct Base_854890
{
    // Does nothing.
    ~Base_854890() {}
};

class Function_854890 : public Base_854890
{
public:
    ~Function_854890();  // compared: 0x854890

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t good;       // 0C
    std::uint64_t unk10[2];   // 10
    Entry_854890* entries;    // 20
};

static_assert(offsetof(Function_854890, entries) == 0x20, "entries offset");
