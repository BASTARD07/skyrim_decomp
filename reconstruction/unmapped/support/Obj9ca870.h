// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x9ce0d0 (skyrim/papyrus/SoundCallbackMgr_9ce0d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9ca870, Entry9ca870, Item9ca870, Payload9ca870, ItemPtr9ca870, GetNewEntry, Grow, Function9ca870, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
// key, unk04, value, next, hashValue: GUESS(low)
// BSCRC32: GUESS(low) STANDIN; only the key constructor is declared
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Payload9ca870
{
    ~Payload9ca870();

    std::uint8_t unk00[0x28];
};

struct Item9ca870
{
    // volatile: intrusive reference count, changed only through _InterlockedIncrement and _InterlockedDecrement.
    volatile std::uint32_t refCount;  // 00
    std::uint32_t unk04;              // 04
    std::uint64_t unk08;              // 08
    Payload9ca870 payload;            // 10
};

static_assert(sizeof(Item9ca870) == 0x38, "Item9ca870 size");

struct ItemPtr9ca870
{
    Item9ca870* ptr;
};

struct Entry9ca870
{
    std::uint32_t key;
    std::uint32_t unk04;
    Item9ca870* value;
    Entry9ca870* next;
};

static_assert(sizeof(Entry9ca870) == 0x18, "Entry9ca870 size");

class Obj9ca870
{
public:
    // Fills a slot and takes one reference to the value.
    static void ConstructEntry(Entry9ca870* a_slot, const std::uint32_t& a_key, const ItemPtr9ca870& a_value,
        Entry9ca870* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value.ptr;
        if (a_value.ptr != nullptr) {
            // Increment intrusive reference count on insert.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_value.ptr->refCount));
        }
        a_slot->next = a_next;
    }

    // Replaces the value of a slot, taking the new reference before dropping the old one.
    static void AssignValue(Entry9ca870* a_slot, const ItemPtr9ca870& a_value)
    {
        Item9ca870* incoming = a_value.ptr;
        Item9ca870* current = a_slot->value;
        if (incoming != current) {
            if (incoming != nullptr) {
                // Increment intrusive reference count before overwriting.
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&incoming->refCount));
            }
            a_slot->value = incoming;
            // Decrement intrusive reference count and delete when zero.
            if (current != nullptr && _InterlockedDecrement(reinterpret_cast<volatile long*>(&current->refCount)) == 0) {
                delete current;
            }
        }
    }

    // Searches backwards from the last free slot for an unused entry; null when none is left.
    Entry9ca870* GetNewEntry(Entry9ca870* a_table)
    {
        Entry9ca870* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry9ca870* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function9ca870(const std::uint32_t& a_key, const ItemPtr9ca870& a_value, bool* a_replaced);  // compared: 0x9ca870

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry9ca870* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry9ca870* entries;      // 20
};

static_assert(offsetof(Obj9ca870, entries) == 0x20, "Obj9ca870::entries offset");
