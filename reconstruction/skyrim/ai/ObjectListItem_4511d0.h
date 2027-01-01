// Source exposure: mixed (community headers; sibling sources named by the origin check only; declarations from another unit; the image's run-time type information; the pinned image listing).
// Code origin: original, from the pinned image listing; layout follows the unit of 0x4532a0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectListItem, IAIWorldLocationHandle, IPackageData, IPackageDataAIWorldLocationHandle, IAITarget, BGSPackageDataObjectList: EXE_RTTI
// BSTArray, BSTArray::data, BSTArray::size, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, a_start, a_count, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::ConstructItems, BSTArray::DestructItems, BSTArray::Remove, RemoveElements_ce0980: GUESS(low)
// Adapted bodies: none known. BSTArray::operator[] follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (BSTArray::operator[]), MIT; that body was not opened.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_f_o2.cpp:945 resembles ObjectListItem::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400cd930.cpp:20 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403d0000_e_o2.cpp:164 -- BSTArray::ConstructItems; overlap reported by the origin check, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141370000_8_f4.cpp:85 -- BSTArray::DestructItems; overlap reported by the origin check, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_1_f4.cpp:61 -- BSTArray::Remove; overlap reported by the origin check, CC0-1.0.
// Function4521a0, a_list, a_rhs: GUESS(low)
// IAITarget::GetAcquireType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BGSProcedureKeepAnEyeOn_475f10.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407207b0.cpp:349 (IAITarget)
// IAIWorldLocationHandle::Unk_01, ::Unk_02, ::Unk_03, a_arg1, a_arg2: GUESS(low)
// IAITarget::Slot04 to Slot0B: not used here, named by slot
// ObjectListItem::handle, ::unk14, ::object, ::unk20, ::unk24, ::unk28, ::unk2C, g_invalidHandle, g_defaultFloat, kNewItemUnk20, kNoItemIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The empty reference handle an item starts with.
extern std::uint32_t g_invalidHandle;
// The float an item starts with.
extern float g_defaultFloat;

// Value of unk20 in a newly built item.
constexpr std::uint32_t kNewItemUnk20 = 1;
// Value of unk24 while it names nothing.
constexpr std::int32_t kNoItemIndex = -1;

// The first interface below a list item.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle() {}
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual bool Unk_03(void* a_arg1, void* a_arg2);  // 03
};

// The second interface below a list item.
class IPackageData
{
public:
    virtual ~IPackageData() {}
};

// A piece of package data that names a place.
class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// A piece of package data that names a target.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual void          Slot04();                // 04
    virtual void          Slot05();                // 05
    virtual std::uint32_t GetAcquireType() const;  // 06
    virtual void          Slot07();                // 07
    virtual void          Slot08();                // 08
    virtual void          Slot09();                // 09
    virtual void          Slot0A();                // 0A
    virtual void          Slot0B();                // 0B
};

// One object reference entry of a package's object list.
class ObjectListItem : public IAITarget
{
public:
    ObjectListItem();              // compared: 0x4511d0
    ~ObjectListItem() override;    // compared: 0x450da0

    // Copies what an entry names. unk28 stays as it is: the original does not copy it either.
    ObjectListItem& operator=(const ObjectListItem& a_rhs)
    {
        if (this != &a_rhs) {
            handle = a_rhs.handle;
            object = a_rhs.object;
            unk24 = a_rhs.unk24;
            unk20 = a_rhs.unk20;
            unk2C = a_rhs.unk2C;
        }
        return *this;
    }

    std::uint32_t handle;  // 10
    std::uint32_t unk14;   // 14
    void*         object;  // 18
    std::uint32_t unk20;   // 20
    std::int32_t  unk24;   // 24
    float         unk28;   // 28
    float         unk2C;   // 2C
};
static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem size");

// Moves the elements behind a removed run down over it; declared only.
void RemoveElements_ce0980(void* a_base, void* a_data, std::uint32_t a_first, std::uint32_t a_last,
                           std::uint32_t a_count, std::uint32_t a_stride);

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

template <class T, class A>
class BSTArray : public A
{
public:
    // Builds a_count default elements in the storage, starting at index a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count);

    // Destroys a_count elements starting at index a_start, leaving the storage in place.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);

    // Erases a_count elements starting at index a_start and closes the gap.
    void Remove(std::uint32_t a_start, std::uint32_t a_count);

    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(A::data)[a_pos]; }

    std::uint32_t size;  // 10
};

template <class T, class A>
void BSTArray<T, A>::ConstructItems(std::uint32_t a_start, std::uint32_t a_count)
{
    T* item = static_cast<T*>(A::data) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        ::new (item) T;
        ++item;
    }
}

template <class T, class A>
inline void BSTArray<T, A>::DestructItems(std::uint32_t a_start, std::uint32_t a_count)
{
    T* item = static_cast<T*>(A::data) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        item->~T();
        ++item;
    }
}

template <class T, class A>
void BSTArray<T, A>::Remove(std::uint32_t a_start, std::uint32_t a_count)
{
    const void* const items = A::data;
    if (a_count == size) {
        if (items != nullptr) {
            DestructItems(0, size);
            size = 0;
        }
    } else {
        DestructItems(a_start, a_count);
        RemoveElements_ce0980(&size, A::data, a_start, a_start + a_count, size - a_start - a_count, sizeof(T));
        size -= a_count;
    }
}

class BGSPackageDataObjectList;

// guess: puts the entries of a list in a random order.
void Function4521a0(BGSPackageDataObjectList* a_list);  // compared: 0x4521a0
