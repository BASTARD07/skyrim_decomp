// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// StorageSpaceBar, StorageSpaceBar::~StorageSpaceBar: CRASHLOGGER_PDB(59818@2026.10.24)
// UIBaseWidget, BarItemNode, BarItem, BarArrayStorage, BarArrayCount, BarItemArray, ReleaseStorage, Clear, unk08, unk00, node, data, capacity, unk0C, size, unk04, items: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class UIBaseWidget
{
public:
    virtual ~UIBaseWidget();

    std::uint8_t unk08[0xB8];  // 0x08
};
static_assert(sizeof(UIBaseWidget) == 0xC0, "UIBaseWidget size");

struct BarItemNode
{
    ~BarItemNode();
};

struct BarItem
{
    void Clear()
    {
        if (node != nullptr) {
            node->~BarItemNode();
        }
    }

    std::uint64_t unk00;  // 0x00
    BarItemNode* node;    // 0x08
};
static_assert(offsetof(BarItem, node) == 0x08, "node offset");
static_assert(sizeof(BarItem) == 0x10, "BarItem size");

struct BarArrayStorage
{
    ~BarArrayStorage();
    void ReleaseStorage();

    BarItem* data;           // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
};
static_assert(sizeof(BarArrayStorage) == 0x10, "BarArrayStorage size");

struct BarArrayCount
{
    std::uint32_t size;   // 0x00
    std::uint32_t unk04;  // 0x04
};
static_assert(sizeof(BarArrayCount) == 0x08, "BarArrayCount size");

struct BarItemArray : public BarArrayStorage, public BarArrayCount
{
    void Clear()
    {
        BarItem* elem = data;
        if (elem != nullptr) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                elem[i].Clear();
            }
            ReleaseStorage();
            size = 0;
        }
    }
};
static_assert(sizeof(BarItemArray) == 0x18, "BarItemArray size");

class StorageSpaceBar : public UIBaseWidget
{
public:
    ~StorageSpaceBar() override;  // compared: 0x15f3690

    BarItemArray items;  // 0xC0
};
static_assert(offsetof(StorageSpaceBar, items) == 0xC0, "items offset");
