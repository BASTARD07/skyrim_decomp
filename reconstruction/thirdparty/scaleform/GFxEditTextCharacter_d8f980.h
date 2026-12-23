// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted (the array, element and heap helpers, from the cited CommonLibSSE-NG templates) and checked against the pinned image listing; no SDK source was opened, though recollection of the library's own array code agreed with those templates and may have influenced following them this closely.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the three static helpers the array uses
// GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free, UPInt, a_ptr, a_oldPtr, a_newSize, a_this, a_size, a_info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::ResizeNoConstruct, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayData::Resize, GConstructorMov::IsMovable, GConstructorMov::Construct, GConstructorMov::Destruct, GConstructorMov::ConstructArray, GConstructorMov::DestructArray, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, GConstructorMov::a_count, GConstructorMov::a_source, GArrayDataBase::newCapacity, GArrayDataBase::newData, GArrayDataBase::oldSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same members of EditTextArray
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity, GArrayDataBase::gran: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AllocInfo: STANDIN GUESS(low); placeholder holding only the statistics id
// GFxEditTextCharacter, EditTextArray, EditTextArray::Clear, EditTextArray::Element, EditTextArray::kStatId, AllocInfo::statId, a_statId, g_globalHeap3275ae0, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0D: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

using UPInt = std::uint64_t;

struct AllocInfo
{
    // Stores the statistics id.
    explicit AllocInfo(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;
};

// A partial view of the heap: only its virtual functions are reached here.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void* Realloc(void* a_oldPtr, UPInt a_newSize);
    virtual void Free(void* a_ptr);
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_this, UPInt a_size, const AllocInfo* a_info);
};

extern GMemoryHeap* g_globalHeap3275ae0;

class GMemory
{
public:
    // Allocates from the heap that owns a_this.
    static void* AllocAutoHeap(const void* a_this, UPInt a_size, const AllocInfo& a_info)
    {
        return g_globalHeap3275ae0->AllocAutoHeap(a_this, a_size, &a_info);
    }

    // Reallocates through the global heap.
    static void* Realloc(void* a_ptr, UPInt a_newSize) { return g_globalHeap3275ae0->Realloc(a_ptr, a_newSize); }

    // Frees through the global heap.
    static void Free(void* a_ptr) { g_globalHeap3275ae0->Free(a_ptr); }
};

struct GArrayDefaultPolicy
{
    // Returns false: the capacity may shrink.
    bool NeverShrinking() const { return false; }

    // Returns 0.
    UPInt GetMinCapacity() const { return 0; }

    // Returns 4: the capacity grows in steps of four items.
    UPInt GetGranularity() const { return 4; }

    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(UPInt a_capacity) { capacity = a_capacity; }

    UPInt capacity;
};

// Holder named after the unit's file only; the function uses nothing but the array.
class GFxEditTextCharacter
{
public:
    // A growable array of pointer-sized plain items whose storage comes from the owner's heap.
    struct EditTextArray
    {
        using Element = void*;

        static constexpr std::uint32_t kStatId = 2;

        void Clear();  // compared: 0xd8f980

        // Plain items may be moved by a reallocation.
        static bool IsMovable() { return true; }

        static void Construct(Element* a_ptr) { ::new (a_ptr) Element{}; }
        static void Construct(Element* a_ptr, const Element& a_source) { ::new (a_ptr) Element{ a_source }; }
        static void Destruct(Element* a_ptr) { a_ptr->~Element(); }

        static void ConstructArray(Element* a_ptr, UPInt a_count)
        {
            for (UPInt i = 0; i < a_count; ++i) {
                Construct(a_ptr++);
            }
        }

        // Destroys the items from the last to the first.
        static void DestructArray(Element* a_ptr, UPInt a_count)
        {
            a_ptr += a_count - 1;
            for (UPInt i = 0; i < a_count; ++i) {
                (a_ptr--)->~Element();
            }
        }

        // Frees the storage for a zero capacity; otherwise rounds the capacity up and moves the items over.
        void Reserve(const void* a_heapAddr, UPInt a_newCapacity)
        {
            if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
                return;
            }

            if (a_newCapacity < policy.GetMinCapacity()) {
                a_newCapacity = policy.GetMinCapacity();
            }

            if (a_newCapacity == 0) {
                if (data) {
                    GMemory::Free(data);
                    data = nullptr;
                }
                policy.SetCapacity(0);
            } else {
                const UPInt gran = policy.GetGranularity();
                const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
                if (data) {
                    if (IsMovable()) {
                        data = static_cast<Element*>(GMemory::Realloc(data, sizeof(Element) * newCapacity));
                    } else {
                        Element* newData = static_cast<Element*>(
                            GMemory::AllocAutoHeap(a_heapAddr, sizeof(Element) * newCapacity, AllocInfo(kStatId)));
                        for (UPInt i = 0; i < size; ++i) {
                            Construct(&newData[i], data[i]);
                            Destruct(&data[i]);
                        }
                        GMemory::Free(data);
                        data = newData;
                    }
                } else {
                    data = static_cast<Element*>(
                        GMemory::AllocAutoHeap(a_heapAddr, sizeof(Element) * newCapacity, AllocInfo(kStatId)));
                }
                policy.SetCapacity(newCapacity);
            }
        }

        // Sets the item count; storage grows by a quarter and shrinks below half use.
        void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
        {
            const UPInt oldSize = size;
            if (a_newSize < oldSize) {
                DestructArray(data + a_newSize, oldSize - a_newSize);
                if (a_newSize < (policy.GetCapacity() >> 1)) {
                    Reserve(a_heapAddr, a_newSize);
                }
            } else if (a_newSize >= policy.GetCapacity()) {
                Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
            }
            size = a_newSize;
        }

        // Sets the item count and constructs the added items.
        void Resize(UPInt a_newSize)
        {
            const UPInt oldSize = size;
            ResizeNoConstruct(this, a_newSize);
            if (a_newSize > oldSize) {
                ConstructArray(data + oldSize, a_newSize - oldSize);
            }
        }

        // 00
        Element* data;
        // 08
        UPInt size;
        // 10
        GArrayDefaultPolicy policy;
    };
};
