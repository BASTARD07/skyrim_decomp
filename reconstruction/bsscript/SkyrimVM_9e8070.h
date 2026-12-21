// Source exposure: mixed (pinned image listing, CrashLogger PDB and 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::InventoryFilter: SYMBOLS(tesv-2013-map)
// FilterForm, FilterSet, FilterTable, FilterTable::Entry, FilterTable::Insert, AddForm, refCount, forms, formLists, table, formID, formType, kFormList: GUESS(low); unknown fields
#pragma once

#include <cstdint>

struct FilterForm
{
    std::uint8_t unk00[0x14];
    std::uint32_t formID;       // 14
    std::uint8_t unk18[2];
    std::uint8_t formType;      // 1A
};

// The scatter-table part of a form-ID set; Insert adds a key and reports whether it was new.
class FilterTable
{
public:
    using Entry = std::uint32_t;
    Entry* Insert(const std::uint32_t& a_key, const Entry& a_value, bool& a_inserted);

private:
    std::uint8_t unknown00[0x28];
};

// A form-ID set: an eight-byte head followed by its table.
struct FilterSet
{
    std::uint64_t unknown00;  // 00
    FilterTable table;        // 08
};

class SkyrimVM
{
public:
    // Same layout as SkyrimVM::InventoryFilter in SkyrimVM_9e8690.h.
    class InventoryFilter
    {
    public:
        void AddForm(const FilterForm& a_form);

    private:
        // volatile: the reference count is updated through interlocked operations.
        volatile long refCount;    // 00
        std::uint32_t unknown04;   // 04
        FilterSet forms;           // 08
        FilterSet formLists;       // 38
    };
};

static_assert(sizeof(FilterSet) == 0x30, "Form-ID set layout");
