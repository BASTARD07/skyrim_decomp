// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9146d0, ObjectInterface_9146d0, ScriptValue_9146d0, InventoryEntryData_9146d0, ItemData_9146d0, ItemArray_9146d0, ItemList_9146d0, IsFilterMatch_9146d0, ComputeItemValue_9146d0: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct ObjectInterface_9146d0
{
    bool RemoveElements(void* a_data, std::uint32_t a_index, std::int32_t a_count);  // external: 0xcf6f40
    bool PushBack(void* a_data, const void* a_value);                                // external: 0xcf6ab0
};

struct ScriptValue_9146d0
{
    void Clear() { objectInterface00->RemoveElements(arrayData10, 0, -1); }
    void Add(const ScriptValue_9146d0& a_value) { objectInterface00->PushBack(arrayData10, &a_value); }

    ObjectInterface_9146d0* objectInterface00;  // 00
    std::uint64_t           type08;             // 08
    void*                   arrayData10;        // 10
};
static_assert(sizeof(ScriptValue_9146d0) == 0x18, "ScriptValue_9146d0 size");

struct InventoryEntryData_9146d0
{
    bool IsOwned();  // external: 0x228e90
};

struct ItemData_9146d0
{
    std::uint32_t GetFilterFlag();  // external: 0x915090

    std::uint8_t               unk00[0x08];  // 00
    InventoryEntryData_9146d0* entryData08;  // 08
    std::uint8_t               unk10[0x08];  // 10
    ScriptValue_9146d0         gfxVal18;     // 18
    float                      value30;      // 30
    std::uint32_t              unk34;        // 34
    bool                       isOwned38;    // 38
    bool                       visible39;    // 39
};
static_assert(offsetof(ItemData_9146d0, entryData08) == 0x08, "ItemData_9146d0::entryData08 offset");
static_assert(offsetof(ItemData_9146d0, gfxVal18) == 0x18, "ItemData_9146d0::gfxVal18 offset");
static_assert(offsetof(ItemData_9146d0, value30) == 0x30, "ItemData_9146d0::value30 offset");
static_assert(offsetof(ItemData_9146d0, unk34) == 0x34, "ItemData_9146d0::unk34 offset");
static_assert(offsetof(ItemData_9146d0, isOwned38) == 0x38, "ItemData_9146d0::isOwned38 offset");
static_assert(offsetof(ItemData_9146d0, visible39) == 0x39, "ItemData_9146d0::visible39 offset");

struct ItemArray_9146d0
{
    ItemData_9146d0** begin() const
    {
        if (size10 == 0) {
            return nullptr;
        }
        return data00;
    }

    ItemData_9146d0** end() const
    {
        if (size10 == 0) {
            return nullptr;
        }
        return data00 + size10;
    }

    std::uint32_t Partition(void* a_owner, std::uint32_t a_low, std::uint32_t a_high);  // external: 0x914130
    void          QuickSort(void* a_owner, std::uint32_t a_low, std::uint32_t a_high);  // external: 0x914360

    void Sort(void* a_owner)
    {
        if (size10 > 1) {
            const std::uint32_t last = size10 - 1;
            if (0u < last) {
                const std::uint32_t pivot = Partition(a_owner, 0, last);
                if (pivot != 0) {
                    QuickSort(a_owner, 0, pivot - 1);
                }
                if (pivot < size10 - 1) {
                    QuickSort(a_owner, pivot + 1, last);
                }
            }
        }
    }

    ItemData_9146d0** data00;      // 00
    std::uint64_t     capacity08;  // 08
    std::uint32_t     size10;      // 10
    std::uint32_t     unk14;       // 14
};
static_assert(offsetof(ItemArray_9146d0, capacity08) == 0x08, "ItemArray_9146d0::capacity08 offset");
static_assert(offsetof(ItemArray_9146d0, size10) == 0x10, "ItemArray_9146d0::size10 offset");
static_assert(sizeof(ItemArray_9146d0) == 0x18, "ItemArray_9146d0 size");

bool IsFilterMatch_9146d0(std::uint32_t a_flag);  // external: 0x940f40
void ComputeItemValue_9146d0(void* a_owner, InventoryEntryData_9146d0* a_entry, float* a_outVal, std::uint32_t* a_outUnk, bool a_arg5, bool a_arg6);  // external: 0x941680

struct ItemList_9146d0
{
    std::uint8_t       unk00[0x20];    // 00
    ScriptValue_9146d0 scriptItems20;  // 20
    ItemArray_9146d0   items38;        // 38
    bool               dirty50;        // 50
};
static_assert(offsetof(ItemList_9146d0, scriptItems20) == 0x20, "ItemList_9146d0::scriptItems20 offset");
static_assert(offsetof(ItemList_9146d0, items38) == 0x38, "ItemList_9146d0::items38 offset");
static_assert(offsetof(ItemList_9146d0, dirty50) == 0x50, "ItemList_9146d0::dirty50 offset");

void Function9146d0(ItemList_9146d0* a_list, void* a_owner);  // compared: 0x9146d0
