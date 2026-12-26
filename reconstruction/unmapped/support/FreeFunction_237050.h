// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function237050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraDataList_237050
{
    bool CheckFlag164840();                     // 0x164840
    bool IsWorn(bool a_left, bool a_either);    // 0x164630
};

struct ExtraListNode_237050
{
    ExtraDataList_237050* list;
    ExtraListNode_237050* next;
};

struct EntryData_237050
{
    void AdjustCount(std::int32_t a_arg1, std::int32_t a_arg2, bool a_flag);  // 0x22a2c0

    void*                 object00;
    ExtraListNode_237050* extraLists08;
    std::int32_t          countDelta10;
    std::uint32_t         reserved14;
};
static_assert(offsetof(EntryData_237050, extraLists08) == 0x08, "EntryData_237050::extraLists08 offset");
static_assert(offsetof(EntryData_237050, countDelta10) == 0x10, "EntryData_237050::countDelta10 offset");

struct EntryNode_237050
{
    EntryData_237050* data;
    EntryNode_237050* next;
};

struct EntryList_237050
{
    EntryNode_237050* head;
};

struct IAllocatorFunctor_237050
{
    virtual bool Allocate(std::uint32_t a_amt, std::uint32_t a_elemSize) = 0;
    virtual bool Reallocate(
        std::uint32_t a_minNewSizeInItems,
        std::uint32_t a_frontCopyCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount,
        std::uint32_t a_elemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor_237050() {}
};

struct ArrayBase_237050
{
    std::uint32_t GrowOne(
        IAllocatorFunctor_237050* a_functor,
        std::uint32_t             a_capacity,
        std::uint32_t             a_elemSize);  // 0xce0a20

    std::uint32_t size;
};

struct FormArray_237050
{
    void PushBack(void* a_value);

    void**           data;
    std::uint32_t    capacity;
    std::uint32_t    reserved0C;
    ArrayBase_237050 base10;
};
static_assert(offsetof(FormArray_237050, capacity) == 0x08, "FormArray_237050::capacity offset");
static_assert(offsetof(FormArray_237050, base10) == 0x10, "FormArray_237050::base10 offset");

struct ArrayAllocatorFunctor_237050 : IAllocatorFunctor_237050
{
    explicit ArrayAllocatorFunctor_237050(FormArray_237050* a_array) :
        array(a_array)
    {
    }

    bool Allocate(std::uint32_t a_amt, std::uint32_t a_elemSize) override;
    bool Reallocate(
        std::uint32_t a_minNewSizeInItems,
        std::uint32_t a_frontCopyCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount,
        std::uint32_t a_elemSize) override;
    void Deallocate() override;
    ~ArrayAllocatorFunctor_237050() override {}

    FormArray_237050* array;
};

inline void FormArray_237050::PushBack(void* a_value)
{
    std::uint32_t idx;
    {
        ArrayAllocatorFunctor_237050 functor(this);
        idx = base10.GrowOne(&functor, capacity, sizeof(void*));
    }
    data[idx] = a_value;
}

void Function237050(
    EntryList_237050* a_entries,
    FormArray_237050* a_out);  // compared: 0x237050
