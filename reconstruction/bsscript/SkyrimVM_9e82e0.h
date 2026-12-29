// Source exposure: mixed (pinned image listing; CrashLogger PDB names; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, SkyrimVM::InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// BSContainer::ForEachResult, BSTSet::ForEach, BSTScatterTableBase, QSize: SYMBOLS(tesv-2013-map); BSStorage::Write<T>
// WriteFormIDToSaveFunctor, operator(), QSuccess: SYMBOLS(tesv-2013-map); its constructor
// VMStorage, Slot01, Slot02, Slot03, Read, Write, Reserve, ReadFormID, swapEndian, buffered, Buffer, buffer, cursor, destination: GUESS(low)
// Save, FilterSet, FilterTable, items, lists, capacity, freeCount, storage, success, kStop, kContinue: GUESS(low); unknown fields
#pragma once

#include <cstdint>

#include "bscore/BSStorage.h"

namespace BSContainer
{
    enum ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// Writes each form id of a filter set and remembers whether every write succeeded.
class WriteFormIDToSaveFunctor
{
public:
    explicit WriteFormIDToSaveFunctor(BSStorage& a_storage) : storage(a_storage), success(true) {}

    BSContainer::ForEachResult operator()(std::uint32_t a_formID);
    bool QSuccess() const { return success; }

private:
    BSStorage& storage;  // 00
    bool success;        // 08
};

// The table part of a filter set.
class FilterTable
{
public:
    std::uint32_t QSize() const { return capacity - freeCount; }

private:
    std::uint32_t unknown00;  // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint8_t unknown0C[0x1C];
};

// A set of form ids.
class FilterSet
{
public:
    std::uint32_t QSize() const { return table.QSize(); }

    template <class Functor>
    void ForEach(Functor& a_functor) const;

private:
    std::uint64_t unknown00;  // 00
    FilterTable table;        // 08
};

class SkyrimVM
{
public:
    class InventoryEventFilter
    {
    public:
        bool Save(BSStorage& a_storage);

    private:
        std::uint8_t unknown00[8];
        FilterSet items;  // 08
        FilterSet lists;  // 38
    };
};
