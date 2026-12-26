// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; scatter-table walk follows BSTScatterTableBase in reconstruction/bsscript/BSTScatterTableBase_9eb170.h and .cpp.
// SPDX-License-Identifier: CC0-1.0
// Function9aed60, TableOwner_9aed60, ScatterTable_9aed60, Entry_9aed60, EntryValue_9aed60, Context_9aed60, SaveStorage_9aed60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Context_9aed60;
struct SaveStorage_9aed60;
struct EntryValue_9aed60;

bool WriteHeader_9aed60(SaveStorage_9aed60* a_storage, std::uint32_t a_id);
std::uint32_t WriteCount_9aed60(SaveStorage_9aed60* a_storage, std::uint32_t a_count);
bool SaveEntry_9aed60(EntryValue_9aed60* a_value, Context_9aed60* a_ctx, SaveStorage_9aed60* a_storage);

struct Entry_9aed60
{
    EntryValue_9aed60* const& Value() const { return value; }

    std::uint64_t      key00; // 00
    EntryValue_9aed60* value; // 08
    Entry_9aed60*      next;  // 10
};
static_assert(sizeof(Entry_9aed60) == 0x18, "Entry_9aed60 size");

enum class ForEachResult_9aed60 : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

struct ScatterTable_9aed60
{
    static Entry_9aed60* FindOccupied(Entry_9aed60* a_start, const Entry_9aed60* a_end)
    {
        bool occupied = false;
        Entry_9aed60* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    struct Iterator
    {
        Iterator()
            : current(nullptr)
            , end(nullptr)
        {}

        Iterator(Entry_9aed60* a_current, const Entry_9aed60* a_end)
            : current(a_current)
            , end(a_end)
        {}

        bool operator!=(const Iterator& a_other) const { return current != a_other.current; }
        const Entry_9aed60& operator*() const { return *current; }

        const Iterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry_9aed60*       current;
        const Entry_9aed60* end;
    };

    Iterator Begin() const
    {
        Iterator first;
        if (entries) {
            const Entry_9aed60* last = entries + capacity;
            first = Iterator(FindOccupied(entries, last), last);
        }
        return first;
    }

    Iterator End() const
    {
        Iterator last;
        if (entries) {
            last = Iterator(entries + capacity, entries + capacity);
        } else {
            last = Iterator();
        }
        return last;
    }

    template <class Functor>
    ForEachResult_9aed60 ForEach(Functor& a_functor) const
    {
        Iterator it;
        Iterator endIt;
        it = Begin();
        endIt = End();
        auto result = ForEachResult_9aed60::kContinue;
        while (it != endIt && result == ForEachResult_9aed60::kContinue) {
            result = a_functor((*it).Value());
            ++it;
        }
        return result;
    }

    std::uint32_t Size() const { return capacity - freeCount; }

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t freeCount; // 10
    std::uint32_t unk14;     // 14
    Entry_9aed60* sentinel;  // 18
    std::uint64_t unk20;     // 20
    Entry_9aed60* entries;   // 28
};
static_assert(offsetof(ScatterTable_9aed60, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(ScatterTable_9aed60, freeCount) == 0x10, "freeCount offset");
static_assert(offsetof(ScatterTable_9aed60, entries) == 0x28, "entries offset");

struct TableOwner_9aed60
{
    std::uint64_t       unk00;      // 00
    std::uint64_t       unk08;      // 08
    std::uint64_t       unk10;      // 10
    std::uint32_t       headerId18; // 18
    std::uint32_t       unk1C;      // 1C
    ScatterTable_9aed60 table;      // 20
};
static_assert(offsetof(TableOwner_9aed60, headerId18) == 0x18, "headerId18 offset");
static_assert(offsetof(TableOwner_9aed60, table) == 0x20, "table offset");

bool Function9aed60(TableOwner_9aed60* a_self, Context_9aed60* a_ctx, SaveStorage_9aed60* a_storage);  // compared: 0x9aed60
