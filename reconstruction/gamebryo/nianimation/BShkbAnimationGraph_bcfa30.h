// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; through the merged units, sibling symbol map; the executable's run-time type information).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; the array and table bodies follow the merged units named below; names from the siblings are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTable::begin, BSTScatterTable::end and Iterator from skyrim/ai/combat/CombatBehaviorTreeManager_874660.h; BSScrapArray::Clear, SetAllocSize and Add from bscore/BSTSmallArray_19aa30.h, bscore/BSTArray2d3e00.h and IAnimationGraphManagerHolder_553620.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140242360.cpp:91 (BSScrapArray::Add; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400a15f0.cpp:144 (Iterator::operator*; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:79 (Iterator::operator++; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:922 (BSTScatterTable::end; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_1_f4.cpp:103 (BSTScatterTable::begin; read after this function matched)
// BShkbAnimationGraph, BSFixedString, BSFixedString::_data, projectDBData, BSTScatterTable, BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, data, capacity, size, next, begin, end, entries, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProjectDBData: CRASHLOGGER_PDB(59818@2026.10.24)
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); the name of the merged unit bscore/BSTArray2d3e00.h
// array_reserve::BSTArrayAllocatorFunctor, array_reserve::IAllocatorFunctor: declared in unmapped/represented/BSTArrayReserve.h
// Iterator, cur, freeCount, sentinel, found, key, Clear, Add, AddUninitialized, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetVariableNamesbcfa30, variableIndices, Entry, endPtr, Count, ScrapFunctor, allocator, SetAllocSize: GUESS(low)
// a_names, a_other, a_cur, a_end, a_item, a_newSize, a_functor, a_capacity, a_itemSize, a_array, a_allocator, a_allocSize, item, count: GUESS(low)
// BSIRagdollDriver, BSTEventSource, BSTEventSink, BSTransformDeltaEvent, BSAnimationGraphEvent: EXE_RTTI; partial views, the bases of the graph
// sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
// BSIntrusiveRefCounted: from the included header, labelled there
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSIntrusiveRefCounted.h"
#include "unmapped/represented/BSTArrayReserve.h"

// A pooled string.
class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);  // callee at 0xeb1040
    ~BSFixedString();                             // callee at 0xeb1100

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

using ScrapFunctor = array_reserve::BSTArrayAllocatorFunctor<BSScrapArrayAllocator>;

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t AddUninitialized(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// Gives an array room for more elements; false when there is no memory.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// A scratch array.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Destroys the elements and keeps the storage.
    void Clear()
    {
        if (data) {
            T*                  item = static_cast<T*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            size = 0;
        }
    }

    // Gets room for a number of elements.
    bool SetAllocSize(std::uint32_t a_newSize)
    {
        ScrapFunctor functor(*this);
        return SetAllocSize_ce0c10(this, functor, capacity, a_newSize, sizeof(T));
    }

    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        std::uint32_t index;
        {
            ScrapFunctor functor(*this);
            index = AddUninitialized(functor, capacity, sizeof(T));
        }
        if (index != static_cast<std::uint32_t>(-1)) {
            new (static_cast<T*>(data) + index) T(a_item);
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// A chained hash table from names to numbers, in the community layout: that one counts the 8 bytes in front of the
// table proper, which other units leave to the map around it.
template <class Key, class Value>
class BSTScatterTable
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  index;  // 08
        Entry* next;   // 10; null while the place is free
    };
    static_assert(sizeof(Entry) == 0x18, "BSTScatterTable::Entry size");

    // A used place of the table and the end of the places.
    struct Iterator
    {
        Iterator(Entry* a_cur, Entry* a_end) : cur(a_cur), endPtr(a_end) {}

        const Entry& operator*() const { return *cur; }
        bool         operator!=(const Iterator& a_rhs) const { return cur != a_rhs.cur; }

        // Goes on to the next used place.
        Iterator& operator++()
        {
            do {
                ++cur;
            } while (cur < endPtr && !cur->next);
            return *this;
        }

        Entry* cur;     // 00
        Entry* endPtr;  // 08
    };

    // The first used place.
    Iterator begin() const
    {
        Entry* cur = nullptr;
        Entry* endPtr = nullptr;
        if (entries) {
            endPtr = entries + capacity;
            bool found = false;
            cur = entries;
            while (!found && cur < endPtr) {
                if (cur->next) {
                    found = true;
                } else {
                    ++cur;
                }
            }
        }
        return Iterator(cur, endPtr);
    }

    // The position behind the last place.
    Iterator end() const
    {
        Entry* endPtr = entries ? entries + capacity : nullptr;
        return Iterator(endPtr, endPtr);
    }

    // The number of used places.
    std::uint32_t Count() const { return capacity - freeCount; }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t unk14;      // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(BSTScatterTable<BSFixedString, std::int32_t>) == 0x30, "BSTScatterTable size");

// Partial view: the project data of a behavior graph up to its variable table; its bases are left out.
struct ProjectDBData
{
    std::uint8_t                                 unk00[0x70];      // 00
    BSTScatterTable<BSFixedString, std::int32_t> variableIndices;  // 70
};
static_assert(offsetof(ProjectDBData, variableIndices) == 0x70, "variableIndices offset");

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    std::uint32_t                  lockOwner;            // 48
    std::uint32_t                  lockCount;            // 4C
    bool                           notifying;            // 50
};

// Partial view: the slots after the destructor are left out.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00
};

class BSTransformDeltaEvent;
struct BSAnimationGraphEvent;

// Partial view: the character and the arrays between the bases and the project data are not used here.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    void GetVariableNamesbcfa30(BSScrapArray<BSFixedString>& a_names) const;  // compared: 0xbcfa30

    std::uint64_t  unk0C0[40];     // 0C0
    ProjectDBData* projectDBData;  // 200
};
static_assert(offsetof(BShkbAnimationGraph, projectDBData) == 0x200, "projectDBData offset");
