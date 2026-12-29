// Source exposure: mixed (pinned image listing and community declarations; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSStorage::Write, BSStorage::swapBytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::ErrorCode, BSTSmartPointer, Save, SkyrimVM, InventoryFilterSaveFunctor: SYMBOLS(tesv-2013-map)
// WriteBuffer, start, capacity, cursor, buffer, buffered, ReserveWrite, WriteWord: GUESS(low)
// HandleWriter, SaveHandle, ok, storage, handles: GUESS(low)
// InventoryEventFilterLists, itemsForFiltering, itemListsForFiltering: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryFilterTable, WriteSave, FormIDSet, FormIDWriter, WriteEntries, Entry: GUESS(low)
// GetOccupied, ConstIterator, BeginImpl, EndImpl: SYMBOLS(tesv-2013-map)
// VisitResult, key, value, next, current, end, buckets, freeCount, kSuccess, pointer: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSStorage.h"

template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return pointer != nullptr; }
    T* operator->() const { return pointer; }

    T* pointer;  // 00
};

struct InventoryEventFilterLists;

enum class VisitResult : unsigned int { Stop, Continue };

class HandleWriter
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual bool SaveHandle(BSStorage& a_storage, std::uint64_t a_handle) = 0;  // 02
};

class SkyrimVM
{
public:
    // Saves one table entry: the owner's handle, then its filter lists (two zero counts when it has none).
    struct InventoryFilterSaveFunctor
    {
        VisitResult operator()(std::uint64_t a_handle, const BSTSmartPointer<InventoryEventFilterLists>& a_filters);

        bool ok;               // 00
        BSStorage* storage;    // 08
        HandleWriter* handles; // 10
    };
};

struct FormIDWriter
{
    BSStorage* storage;  // 00
    bool ok;             // 08
};

class FormIDSet
{
public:
    VisitResult WriteEntries(FormIDWriter& a_writer) const;
    std::uint32_t Size() const { return capacity - freeCount; }
    std::uint8_t unknown00[0xC];   // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint8_t unknown14[0x1C]; // 14
};

struct InventoryEventFilterLists
{
    bool Save(BSStorage& a_storage) const;

    std::uint8_t unknown00[8];          // 00
    FormIDSet itemsForFiltering;     // 08
    FormIDSet itemListsForFiltering; // 38
};

class InventoryFilterTable
{
public:
    VisitResult WriteSave(SkyrimVM::InventoryFilterSaveFunctor& a_save) const;

private:

    struct Entry
    {
        std::uint64_t key;          // 00
        BSTSmartPointer<InventoryEventFilterLists> value;  // 08
        Entry* next;          // 10
    };

    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry* current;
        const Entry* end;
    };

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = buckets;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = buckets) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

    std::uint8_t unknown00[4];     // 00
    std::uint32_t capacity;    // 04
    std::uint8_t unknown08[0x18]; // 08
    Entry* buckets;            // 20
};

inline bool InventoryEventFilterLists::Save(BSStorage& a_storage) const
{
    if (a_storage.WriteValue(itemsForFiltering.Size()) != BSStorageDefs::ErrorCode::kNone ||
        a_storage.WriteValue(itemListsForFiltering.Size()) != BSStorageDefs::ErrorCode::kNone) {
        return false;
    }

    FormIDWriter writer{ &a_storage, true };
    itemsForFiltering.WriteEntries(writer);
    itemListsForFiltering.WriteEntries(writer);
    return writer.ok;
}

inline VisitResult SkyrimVM::InventoryFilterSaveFunctor::operator()(std::uint64_t a_handle, const BSTSmartPointer<InventoryEventFilterLists>& a_filters)
{
    ok = ok && handles->SaveHandle(*storage, a_handle);
    if (a_filters) {
        ok = ok && a_filters->Save(*storage);
    } else {
        ok = ok && storage->WriteValue(std::uint32_t{ 0 }) == BSStorageDefs::ErrorCode::kNone;
        ok = ok && storage->WriteValue(std::uint32_t{ 0 }) == BSStorageDefs::ErrorCode::kNone;
    }
    return static_cast<VisitResult>(ok);
}
