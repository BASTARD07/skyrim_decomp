// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderBox: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadOrderBoxBase_137070, ArrayStorage_137070, ArrayCount_137070, EntryArray_137070, LoadOrderBoxT, FreeBox, FreeStorage, entries, data, capacity, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class LoadOrderBoxBase_137070
{
public:
    ~LoadOrderBoxBase_137070();  // 0x15e7980

    std::uint8_t unk00[0x80];  // 00
};
static_assert(sizeof(LoadOrderBoxBase_137070) == 0x80, "LoadOrderBoxBase_137070 size");

struct ArrayStorage_137070
{
    ~ArrayStorage_137070();  // 0xce0f30
    void FreeStorage();      // 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayStorage_137070) == 0x10, "ArrayStorage_137070 size");

struct ArrayCount_137070
{
    ~ArrayCount_137070();  // 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayCount_137070) == 0x08, "ArrayCount_137070 size");

struct EntryArray_137070 : ArrayStorage_137070, ArrayCount_137070
{
    ~EntryArray_137070()
    {
        if (data) {
            FreeStorage();
            size = 0;
        }
    }
};
static_assert(sizeof(EntryArray_137070) == 0x18, "EntryArray_137070 size");

template <class Tag>
class LoadOrderBoxT : public LoadOrderBoxBase_137070
{
public:
    static void FreeBox(LoadOrderBoxT* a_box) { delete a_box; }

    EntryArray_137070 entries;      // 80
    std::uint8_t      unk98[0x20];  // 98
};
using LoadOrderBox = LoadOrderBoxT<void>;
static_assert(offsetof(LoadOrderBox, entries) == 0x80, "LoadOrderBox::entries");
static_assert(sizeof(LoadOrderBox) == 0xB8, "LoadOrderBox size");
