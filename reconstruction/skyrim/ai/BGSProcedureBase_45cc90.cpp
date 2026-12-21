// Source exposure: mixed (the pinned image listing; community container declarations).
// Code origin: adapted from labelled sibling or community source; target layout observed
// community shape of the same container as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x45cc90 BGSProcedureBase::~BGSProcedureBase
// IProcedure, BGSProcedureBase: EXE_RTTI
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearItems, FreeStorage, ProcedureOptions, ProcedureBaseEntry, storage, allocCount, itemCount, unk04, unk20, array, options: GUESS(low)
// Adapted bodies: BSTArray::~BSTArray follows the community container's destructor at CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT), the container shape reconstruction/bscore/IOManager.h already uses.
#include "BGSProcedureBase_45cc90.h"
#include <cstddef>
#include <cstdint>

namespace {

// The block the base owns behind `options`; only its allocation size is observed, and it has no
// destructor of its own, which is why the delete below reaches operator delete directly.
struct ProcedureOptions
{
    std::uint8_t storage[0x10];
};

// The allocation half of the base's array: the heap block and its capacity.
struct BSTArrayHeapAllocator
{
    void*         storage;     // 00
    std::uint32_t allocCount;  // 08

    void FreeStorage();  // external: 0xce0ed0
    ~BSTArrayHeapAllocator();  // external: 0xce0f30
};

// The count half of the base's array.
struct BSTArrayBase
{
    std::uint32_t itemCount;  // 00
    std::uint32_t unk04;      // 04

    ~BSTArrayBase();  // external: 0xce0ca0
};

// The element the base's array holds. Its destructor is trivial, so the element loop of ClearItems
// compiles away and only the storage release and the count reset are left.
struct ProcedureBaseEntry
{
    std::uint8_t bytes[8];
};

template <class T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    ~BSTArray()
    {
        ClearItems();
    }

    // Destroys every element and releases the backing allocation.
    void ClearItems()
    {
        T* items = static_cast<T*>(storage);
        if (items != nullptr)
        {
            const std::uint32_t count = itemCount;
            if (count != 0)
            {
                std::size_t remaining = count;
                do
                {
                    items->~T();
                    ++items;
                } while (--remaining != 0);
            }
            FreeStorage();
            itemCount = 0;
        }
    }
};

// The object as the destructor sees it: the interface vptr at 0x00, the base's array at 0x08, a
// 0x10-byte gap and the option block pointer at 0x30, for the 0x38 bytes the PDB records.
struct ProcedureBaseLayout : IProcedure
{
    BSTArray<ProcedureBaseEntry> array;     // 08
    std::uint8_t                 unk20[0x10];  // 20
    ProcedureOptions*            options;   // 30
};
static_assert(sizeof(ProcedureBaseLayout) == 0x38, "observed allocation size");
static_assert(offsetof(ProcedureBaseLayout, array) == 0x08, "array offset");
static_assert(offsetof(ProcedureBaseLayout, options) == 0x30, "options offset");

}  // namespace

// Deletes the option block first, then destroys the array before base-class destruction.
BGSProcedureBase::~BGSProcedureBase()
{
    auto* self = reinterpret_cast<ProcedureBaseLayout*>(this);
    delete self->options;
    self->array.~BSTArray<ProcedureBaseEntry>();
}
