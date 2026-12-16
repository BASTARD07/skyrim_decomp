// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of matched 0x3f68b0 (unmapped/support/Function_3f68b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_17bae0, Entry_17bae0, Entry_17bae0::Destroy, Base_17bae0: GUESS(low)
// key, unk04, value, next, unk00, capacity, freeCount, good, unk10, entries: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include "../../bscore/MemoryManager.h"

struct Entry_17bae0
{
    // noexcept: the target's exception data has no state covering this call; its first entry comes later.
    static void Destroy(std::uint32_t* a_key, std::uint64_t* a_val) noexcept;  // declared only

    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    std::uint64_t value;  // 08
    Entry_17bae0* next;   // 10
};

static_assert(sizeof(Entry_17bae0) == 0x18, "Entry_17bae0 size");

struct Base_17bae0
{
    // Does nothing.
    ~Base_17bae0() {}
};

class Function_17bae0 : public Base_17bae0
{
public:
    ~Function_17bae0();  // compared: 0x17bae0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t good;       // 0C
    std::uint64_t unk10[2];   // 10
    Entry_17bae0* entries;    // 20
};

static_assert(offsetof(Function_17bae0, entries) == 0x20, "entries offset");
