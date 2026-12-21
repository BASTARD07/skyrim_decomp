// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESRegion, TESRegion::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionDataList, RegionPointList, RegionPointListNode, Clear, ClearTail, PopFront, dataList, pointLists, item, next, unk00, unk08, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class RegionDataList
{
public:
    void Clear();  // external: 0x251260
};

struct RegionPointList
{
    ~RegionPointList();  // external: 0x2599f0

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(RegionPointList) == 0x38, "RegionPointList size");

struct RegionPointListNode
{
    void ClearTail();

    ~RegionPointListNode()
    {
        if (next != nullptr)
        {
            ClearTail();
        }
    }

    void PopFront()
    {
        RegionPointListNode* nextNode = next;
        if (nextNode != nullptr)
        {
            next = nextNode->next;
            item = nextNode->item;
            nextNode->next = nullptr;
            nextNode->item = nullptr;
            delete nextNode;
        }
        else
        {
            item = nullptr;
        }
    }

    RegionPointList*     item;  // 00
    RegionPointListNode* next;  // 08
};
static_assert(sizeof(RegionPointListNode) == 0x10, "RegionPointListNode size");

// Region form owning a region data list and a singly-linked list of region point lists.
class TESRegion
{
public:
    virtual ~TESRegion();  // 00
    virtual void ClearData();  // compared: 0x24f5f0

    std::uint8_t         unk08[0x18];  // 08
    RegionDataList*      dataList;     // 20
    RegionPointListNode* pointLists;   // 28
    std::uint8_t         unk30[0x20];  // 30
};
static_assert(offsetof(TESRegion, dataList) == 0x20, "TESRegion::dataList offset");
static_assert(offsetof(TESRegion, pointLists) == 0x28, "TESRegion::pointLists offset");
static_assert(sizeof(TESRegion) == 0x50, "TESRegion size");
