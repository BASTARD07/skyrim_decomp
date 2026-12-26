// Source exposure: mixed (community declarations through included headers; sibling decompilation through merged ClearEach; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ClearEach adapted from bscore/BSTScatterTableBase_1f9120.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PointerTable_9c3260::ClearEach, from the merged bscore/BSTScatterTableBase_1f9120.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DeleteOwned_9c3260, TableEntry_9c3260, PointerTable_9c3260, Owner_9c3260, Function9c3260: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_9c2260.h"
#include "bscore/MemoryManager.h"
#include "bsscript/Logger_9bbc30.h"

struct DeleteOwned_9c3260
{
    void operator()(Ownedff9de0* a_value) const { delete a_value; }
};

template <class Key>
struct TableEntry_9c3260
{
    Key                key00;
    Ownedff9de0*       value08;
    TableEntry_9c3260* next10;
};

static_assert(offsetof(TableEntry_9c3260<std::uint64_t>, value08) == 0x08, "value08 offset");
static_assert(offsetof(TableEntry_9c3260<std::uint64_t>, next10) == 0x10, "next10 offset");
static_assert(sizeof(TableEntry_9c3260<std::uint32_t>) == 0x18, "TableEntry_9c3260<uint32_t> size");
static_assert(sizeof(TableEntry_9c3260<BSFixedString>) == 0x18, "TableEntry_9c3260<BSFixedString> size");
static_assert(sizeof(TableEntry_9c3260<std::uint64_t>) == 0x18, "TableEntry_9c3260<uint64_t> size");

template <class Key>
struct PointerTable_9c3260
{
    using Entry = TableEntry_9c3260<Key>;

    template <class Functor>
    void ClearEach(Functor a_functor, bool a_freeMemory)
    {
        Entry* entry = entries28;
        if (entry) {
            std::uint32_t count = size0C;
            while (count--) {
                if (entry->next10) {
                    a_functor(entry->value08);
                    entry->next10 = nullptr;
                    entry->key00.~Key();
                }
                ++entry;
            }
            if (a_freeMemory) {
                Entry* const memory = entries28;
                MemoryManager::Instance().Deallocate(memory, false);
                size0C = 0;
                entries28 = nullptr;
            }
        } else {
            size0C = 0;
        }
        freeCount10 = size0C;
        freeOffset14 = size0C;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t size0C;
    std::uint32_t freeCount10;
    std::uint32_t freeOffset14;
    const Entry*  sentinel18;
    std::uint64_t allocator20;
    Entry*        entries28;
};

static_assert(offsetof(PointerTable_9c3260<std::uint64_t>, size0C) == 0x0C, "size0C offset");
static_assert(offsetof(PointerTable_9c3260<std::uint64_t>, freeCount10) == 0x10, "freeCount10 offset");
static_assert(offsetof(PointerTable_9c3260<std::uint64_t>, freeOffset14) == 0x14, "freeOffset14 offset");
static_assert(offsetof(PointerTable_9c3260<std::uint64_t>, entries28) == 0x28, "entries28 offset");
static_assert(sizeof(PointerTable_9c3260<std::uint64_t>) == 0x30, "PointerTable_9c3260 size");

struct Owner_9c3260
{
    std::uint64_t                      unk00;
    BSSpinLock                         lock08;
    PointerTable_9c3260<std::uint32_t> table10;
    PointerTable_9c3260<BSFixedString> table40;
    PointerTable_9c3260<std::uint64_t> table70;
};

static_assert(offsetof(Owner_9c3260, lock08) == 0x08, "lock08 offset");
static_assert(offsetof(Owner_9c3260, table10) == 0x10, "table10 offset");
static_assert(offsetof(Owner_9c3260, table40) == 0x40, "table40 offset");
static_assert(offsetof(Owner_9c3260, table70) == 0x70, "table70 offset");

void Function9c3260(Owner_9c3260* a_self);  // compared: 0x9c3260
