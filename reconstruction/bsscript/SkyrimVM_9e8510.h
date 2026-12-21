// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, SkyrimVM::InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// VMStorage, Slot01, Slot02, Slot03, Read, Write, WriteCount, Reserve, ReadFormID, swapEndian, buffered, Buffer, buffer, cursor: GUESS(low)
// InventoryFilterSaveVisitor, FilterSaveHeader, SaveFilter, SaveHandle, Visit, WriteWord, FilterWriter, FilterSet, FilterSet::Table, table, Size, ForEach, items, lists, capacity, freeCount, stream, success, storage, header: GUESS(low)
#pragma once

#include <cstdint>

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

    int Reserve(std::uint32_t a_bytes);
    int WriteCount(std::uint32_t a_count);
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

struct FilterWriter
{
    VMStorage& stream;    // 00
    bool success;         // 08
};

// A form ID set: one leading word, then the scatter table that holds the entries and counters.
class FilterSet
{
public:
    // The size is read through the table member, as the set forwards it to its table.
    std::uint32_t Size() const { return table.Size(); }
    void ForEach(FilterWriter& a_writer);

private:
    struct Table
    {
        std::uint32_t Size() const { return capacity - freeCount; }

        std::uint8_t unknown00[4];
        std::uint32_t capacity;   // 04
        std::uint32_t freeCount;  // 08
        std::uint8_t unknown0C[0x1C];
    };

    std::uint8_t unknown00[8];
    Table table;              // 08
};

class SkyrimVM
{
public:
    class InventoryEventFilter
    {
    public:
        bool SaveFilter(VMStorage& a_storage);

        std::uint8_t unknown00[8];
        FilterSet items;  // 08
        FilterSet lists;  // 38
    };
};

class FilterSaveHeader
{
public:
    virtual ~FilterSaveHeader();
    virtual void Slot01() = 0;
    virtual bool SaveHandle(VMStorage& a_storage, const std::uint64_t& a_handle) = 0;
};

class InventoryFilterSaveVisitor
{
public:
    std::uint32_t Visit(const std::uint64_t& a_handle, SkyrimVM::InventoryEventFilter* const& a_filter);

private:
    bool success;               // 00
    VMStorage* storage;         // 08
    FilterSaveHeader* header;   // 10
};
