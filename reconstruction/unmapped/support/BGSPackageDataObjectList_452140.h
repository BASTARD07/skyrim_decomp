// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataObjectList::sub_1403EFDB0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataObjectList, Entry_452140, EntryList_452140, FreeList_452140, entries, data, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Entry_452140
{
public:
    virtual ~Entry_452140();  // 00

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(Entry_452140) == 0x30, "Entry_452140 size");

struct EntryList_452140
{
    Entry_452140* data;        // 00
    std::uint8_t unk08[0x08];  // 08
    std::uint32_t count;       // 10

    inline void Clear();
};
static_assert(offsetof(EntryList_452140, count) == 0x10, "EntryList_452140::count offset");

void FreeList_452140(EntryList_452140* a_list);  // external: 0xce0ed0

inline void EntryList_452140::Clear()
{
    if (data != nullptr) {
        if (count != 0) {
            Entry_452140* cur = data;
            std::size_t remaining = count;
            do {
                cur->~Entry_452140();
                ++cur;
                --remaining;
            } while (remaining != 0);
        }
        FreeList_452140(this);
        count = 0;
    }
}

class BGSPackageDataObjectList
{
public:
    void sub_1403EFDB0();  // compared: 0x452140

    std::uint8_t unk00[0x20];  // 00
    EntryList_452140 entries;  // 20
};
static_assert(offsetof(BGSPackageDataObjectList, entries) == 0x20, "BGSPackageDataObjectList::entries offset");
