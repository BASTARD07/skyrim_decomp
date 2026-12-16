// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x9ce0d0 (skyrim/papyrus/SoundCallbackMgr_9ce0d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj9b6c80, Entry9b6c80, BSCRC32, Callback9b6c80, Payload9b6c80, CallbackPtr9b6c80, GetNewEntry, Grow, Function9b6c80, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Payload9b6c80
{
    ~Payload9b6c80();

    std::uint8_t unk00[0x28];
};

struct Callback9b6c80
{
    // volatile: intrusive reference count, changed only through _InterlockedIncrement and _InterlockedDecrement.
    volatile std::uint32_t refCount;  // 00
    std::uint32_t unk04;              // 04
    std::uint64_t unk08;              // 08
    Payload9b6c80 payload;            // 10
};

static_assert(sizeof(Callback9b6c80) == 0x38, "Callback9b6c80 size");

struct CallbackPtr9b6c80
{
    Callback9b6c80* ptr;
};

struct Entry9b6c80
{
    std::uint32_t key;
    std::uint32_t unk04;
    Callback9b6c80* value;
    Entry9b6c80* next;
};

static_assert(sizeof(Entry9b6c80) == 0x18, "Entry9b6c80 size");

class Obj9b6c80
{
public:
    static void ConstructEntry(Entry9b6c80* a_slot, const std::uint32_t& a_key, const CallbackPtr9b6c80& a_value,
        Entry9b6c80* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value.ptr;
        if (a_value.ptr != nullptr) {
            // Increment intrusive callback reference count on insert.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_value.ptr->refCount));
        }
        a_slot->next = a_next;
    }

    static void AssignValue(Entry9b6c80* a_slot, const CallbackPtr9b6c80& a_value)
    {
        Callback9b6c80* incoming = a_value.ptr;
        Callback9b6c80* current = a_slot->value;
        if (incoming != current) {
            if (incoming != nullptr) {
                // Increment intrusive callback reference count before overwriting.
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&incoming->refCount));
            }
            a_slot->value = incoming;
            // Decrement intrusive callback reference count and delete when zero.
            if (current != nullptr && _InterlockedDecrement(reinterpret_cast<volatile long*>(&current->refCount)) == 0) {
                delete current;
            }
        }
    }

    Entry9b6c80* GetNewEntry(Entry9b6c80* a_table)
    {
        Entry9b6c80* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry9b6c80* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function9b6c80(const std::uint32_t& a_key, const CallbackPtr9b6c80& a_value, bool* a_replaced);  // compared: 0x9b6c80

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry9b6c80* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry9b6c80* entries;      // 20
};

static_assert(offsetof(Obj9b6c80, entries) == 0x20, "Obj9b6c80::entries offset");
