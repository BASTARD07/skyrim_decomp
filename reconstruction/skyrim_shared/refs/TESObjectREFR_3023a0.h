// Source exposure: mixed (sibling sources; community headers; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing: the map there is a scatter table, here a table of linked lists
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the list class, from the first file below, with RemoveAll and the destructor as in the merged bscore/BSSimpleList_17b860.h; BSMapBase::SetAt from the second file and LookupRefByFormID from the third (CC0-1.0); BSMapBase::GetAt and clear, after do_find and clear of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h (MIT); operator new, from the merged skyrim_shared/actors/Actor_68ed00.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:101
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bsmap.inl:59
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:592
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:2347 resembles BSMapBase::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_e_o2.cpp:1015 resembles BSMapBase::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, BSSimpleList::~BSSimpleList, BSSimpleList::T, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the two members are those of a node type
// GetItem, GetNext, DeallocateFunction, apNode, apArgument, apDeallocateFn, apArg, node, rest, a_item: from bscore/BSSimpleList_183090.h, labelled there; declared again because that list has no AddHead and another destructor
// AddHead, RemoveHead, RemoveAll, IsEmpty, hActivateRef, fActivateDelay, LookupRefByFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetAt, GetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// REF_ACTIVATE_DATA, NiTMapItem, NiTMapItem::next, first, second, ScrapHeap, GetThreadScrapHeap, a_size, a_alignment, a_mem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapMap, BSMapBase: EXE_RTTI STANDIN; declared again because the map of bscore/BSScrapMap_1edcb0.h has no constructor and comes with another handle class
// hash_function, key_eq, assign_value, clear_value, malloc_value, free_value, clear, value_type, _capacity, _data, a_key, a_lhs, a_rhs, a_value, a_mapped, a_capacity, Key, BSMapBase::T, BSScrapMap::T: GUESS(low); after the members of NiTMapBase in CommonLibSSE-NG, as in that merged header
// ScrapHeap::Allocate, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// form, _size, _heap, index, size, a_heap, a_manager, a_unk: GUESS(low)
// MemoryManager, AutoMemContext, NiPointer, TESForm, TESObjectREFR, ObjectRefHandle, FormID: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim/ai/SandBoxActorPackageData_7bed40.h"

// The nodes of the lists live on the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// One activate parent of a reference.
struct REF_ACTIVATE_DATA
{
    ObjectRefHandle hActivateRef;    // 0, the form ID of the parent until the reference is set up
    float           fActivateDelay;  // 4
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "REF_ACTIVATE_DATA size");

// A singly linked list that starts with its first item; an empty list is one node without an item.
template <class T>
class BSSimpleList
{
public:
    using DeallocateFunction = void (*)(BSSimpleList* apNode, void* apArgument);

    // Starts empty.
    BSSimpleList() : item(), next(nullptr) {}
    // Starts with one item.
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}
    ~BSSimpleList();

    T&            GetItem() { return item; }
    BSSimpleList* GetNext() { return next; }

    // Whether the list holds nothing.
    bool IsEmpty() const { return !next && !item; }

    // Puts an item in front of the others.
    void AddHead(T a_item)
    {
        if (item) {
            BSSimpleList* node = new BSSimpleList(item);
            node->next = next;
            next = node;
            item = a_item;
        } else {
            item = a_item;
        }
    }

    // Drops the first item.
    void RemoveHead()
    {
        if (next) {
            BSSimpleList* node = next;
            next = node->next;
            item = node->item;
            node->next = nullptr;
            delete node;
        } else {
            item = T();
        }
    }

    void RemoveAll(DeallocateFunction apDeallocateFn, void* apArg);

private:
    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

// Frees every node after this one, with the given function if there is one, then empties this one.
template <class T>
inline void BSSimpleList<T>::RemoveAll(typename BSSimpleList<T>::DeallocateFunction apDeallocateFn, void* apArg)
{
    while (next) {
        BSSimpleList* rest = next->next;
        next->next = nullptr;
        if (apDeallocateFn) {
            apDeallocateFn(next, apArg);
        } else {
            delete next;
        }
        next = rest;
    }
    item = T();
}

// Deletes the nodes that follow.
template <class T>
inline BSSimpleList<T>::~BSSimpleList()
{
    RemoveAll(nullptr, nullptr);
}

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_mem);                                // callee at 0xcdfc60
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_unk);  // callee at 0xcdd7e0

template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;    // 00
    Key         first;   // 08
    T           second;  // 0C for a form ID and a bool
};
static_assert(sizeof(NiTMapItem<FormID, bool>) == 0x10, "NiTMapItem size");

// A hash table with one linked list of items for each bucket.
template <class Key, class T>
class BSMapBase
{
public:
    using value_type = NiTMapItem<Key, T>;

    virtual ~BSMapBase();  // 00
    virtual std::uint32_t hash_function(Key a_key) const;                      // 01
    virtual bool          key_eq(Key a_lhs, Key a_rhs) const;                  // 02
    virtual void          assign_value(value_type* a_value, Key a_key, T a_mapped);  // 03
    virtual void          clear_value(value_type* a_value);                    // 04
    virtual value_type*   malloc_value() = 0;                                  // 05
    virtual void          free_value(value_type* a_value) = 0;                 // 06

    // Gives a key its value.
    void SetAt(Key a_key, T a_mapped)
    {
        const std::uint32_t index = hash_function(a_key);
        value_type*         item = _data[index];
        while (item) {
            if (key_eq(a_key, item->first)) {
                clear_value(item);
                assign_value(item, a_key, a_mapped);
                return;
            }
            item = item->next;
        }
        item = malloc_value();
        assign_value(item, a_key, a_mapped);
        item->next = _data[index];
        _data[index] = item;
        ++_size;
    }

    // Reads the value of a key; tells whether there is one.
    bool GetAt(Key a_key, T& a_mapped) const
    {
        const std::uint32_t index = hash_function(a_key);
        const value_type*   item = _data[index];
        while (item) {
            if (key_eq(a_key, item->first)) {
                a_mapped = item->second;
                return true;
            }
            item = item->next;
        }
        return false;
    }

    // Gives back every item.
    void clear()
    {
        for (std::uint32_t i = 0; i < _capacity; ++i) {
            while (_data[i]) {
                value_type* item = _data[i];
                _data[i] = item->next;
                clear_value(item);
                free_value(item);
            }
        }
        _size = 0;
    }

protected:
    // Has no items; the map that owns the memory gives it its buckets.
    BSMapBase() : _size(0) {}

    std::uint32_t _capacity;  // 08
    value_type**  _data;      // 10
    std::uint32_t _size;      // 18
};

// A map that lives on the scratch heap of the thread.
template <class Key, class T>
class BSScrapMap : public BSMapBase<Key, T>
{
public:
    using value_type = typename BSMapBase<Key, T>::value_type;

    // Starts empty, with the given number of buckets.
    explicit BSScrapMap(ScrapHeap* a_heap, std::uint32_t a_capacity = 37) :
        _heap(a_heap)
    {
        const std::size_t size = sizeof(value_type*) * a_capacity;
        this->_capacity = a_capacity;
        this->_data = static_cast<value_type**>(_heap->Allocate(size, alignof(value_type*)));
        std::memset(this->_data, 0, size);
    }

    ~BSScrapMap() override;                             // 00, callee at 0x304050
    value_type* malloc_value() override;                // 05
    void        free_value(value_type* a_value) override;  // 06

private:
    ScrapHeap* _heap;  // 20
};
static_assert(sizeof(BSScrapMap<FormID, bool>) == 0x28, "BSScrapMap size");

// The reference of a form ID, or null.
inline const TESObjectREFR* LookupRefByFormID(FormID a_formID)
{
    if (a_formID) {
        const TESForm* form = TESForm::LookupByID(a_formID);
        if (form) {
            return form->AsReference2();
        }
    }
    return nullptr;
}
