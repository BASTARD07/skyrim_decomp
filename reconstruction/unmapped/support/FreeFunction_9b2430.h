// Source exposure: mixed (pinned image, community, symbol and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, AutoMemContext, BSTHashMap4b6800: from the included headers, labelled there
// Function9b2430, Listener9b2430, Remove, Registry9b2430, Record9b2430, Reference9b2430, listener, records, references, name, record, context, key, object, registry: GUESS(low) STANDIN; map entries are released after notification
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTHashMap4b6800.h"
#include <intrin.h>

struct Listener9b2430
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Remove(std::uint64_t key);
};

struct Record9b2430
{
    long references;  // 00
    std::uint8_t unk04[0x14];
    BSFixedString name;  // 18
};

struct Reference9b2430
{
    Record9b2430* record;

    // Release a shared reference and destroy the record when unowned.
    static void Release(Record9b2430* object)
    {
        // The reference count is shared with other threads.
        if (object && _InterlockedDecrement(&object->references) == 0) {
            delete object;
        }
    }

    // Drop the table's reference when its entry is removed.
    ~Reference9b2430() { Release(record); }
};

// Records9b2430, Contains, Release, hash, entry: GUESS(low); lookup tests for an existing key.
struct Records9b2430 : BSTHashMap4b6800<std::uint64_t, Reference9b2430>
{
    // Check membership without taking a reference to the mapped record.
    bool Contains(const std::uint64_t& key) const
    {
        const unsigned hash = HashKey(key);
        if (table.entries) {
            const auto* entry = &table.entries[hash & (table.capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        return true;
                    }
                    entry = entry->next;
                } while (entry != table.sentinel);
            }
        }
        return false;
    }
};

struct Registry9b2430
{
    std::uint8_t unk00[0x10];
    Listener9b2430* listener;  // 10
    std::uint8_t unk18[0x28];
    Records9b2430 records;  // 40
};

void Function9b2430(Registry9b2430* registry, std::uint64_t key);
