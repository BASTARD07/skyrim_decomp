// Source exposure: mixed (pinned image listing; CrashLogger PDB names; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, SkyrimVM::InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// BSContainer::ForEachResult, BSTSet::ForEach, BSTScatterTableBase, QSize: SYMBOLS(tesv-2013-map); BSStorage::Write<T>
// WriteFormIDToSaveFunctor, operator(), QSuccess: SYMBOLS(tesv-2013-map); its constructor
// VMStorage, Slot01, Slot02, Slot03, Read, Write, Reserve, ReadFormID, swapEndian, buffered, Buffer, buffer, cursor, destination: GUESS(low)
// Save, FilterSet, FilterTable, items, lists, capacity, freeCount, storage, success, kStop, kContinue: GUESS(low); unknown fields
#pragma once

#include <cstdint>
#include <cstring>

#include "../bscore/BSStorageWord.h"

class VMStorage
{
public:
    virtual ~VMStorage();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual int Read(std::uint32_t a_size, void* a_data) = 0;
    virtual int Write(std::uint32_t a_size, const void* a_data) = 0;

    // Writes one value in the destination's byte order, buffered when a buffer is attached.
    template <class T>
    int Write(T a_value)
    {
        int status;
        if (swapEndian) {
            BSStorageWord::SwapBytes(a_value);
        }
        if (buffered && buffer) {
            status = Reserve(sizeof(a_value));
            if (status == 0) {
                auto* destination = buffer;
                std::memcpy(destination->cursor, &a_value, sizeof(a_value));
                destination->cursor += sizeof(a_value);
            }
        } else {
            status = Write(sizeof(a_value), &a_value);
        }
        return status;
    }

    int Reserve(std::uint32_t a_bytes);
    bool ReadFormID(std::uint32_t& a_id);

    struct Buffer
    {
        std::uint8_t unknown00[0x10];
        std::uint8_t* cursor;  // 10
    };

    std::uint8_t unknown08[4];
    bool swapEndian;               // 0C
    std::uint8_t unknown0D[3];
    Buffer* buffer;                // 10
    bool buffered;                 // 18
};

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
    explicit WriteFormIDToSaveFunctor(VMStorage& a_storage) : storage(a_storage), success(true) {}

    BSContainer::ForEachResult operator()(std::uint32_t a_formID);
    bool QSuccess() const { return success; }

private:
    VMStorage& storage;  // 00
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
        bool Save(VMStorage& a_storage);

    private:
        std::uint8_t unknown00[8];
        FilterSet items;  // 08
        FilterSet lists;  // 38
    };
};
