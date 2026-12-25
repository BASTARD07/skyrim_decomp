// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// Adapted bodies: NavMeshObstacleManager::ProcessAllObstacles, the hash map members and iterator, NiRefObject::DecRefCount and the NiPointer members from the cited sibling; BSTArray::operator[], treated as adapted: it has the same shape as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (operator[]), MIT
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:831
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:800 (BSTHashMap::GetAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:268 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tilerect_ob1_variant.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:228 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:363 resembles BSTHashMap::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074fd80.cpp:365 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray: EXE_RTTI
// NiRefObject, DeleteThis, _refCount, a_rhs, BSTArray, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size, BSTScatterTable::_capacity, BSTScatterTable::_free, BSTScatterTable::_good, BSTScatterTable::_sentinel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessAllObstacles, UpdateObstacle, FormIDMap, ObstacleA, BSTHashMap, iterator, begin, end, GetAt, BSTScatterTableEntry::IsEmpty, BSTScatterTableEntry::first, BSTScatterTableEntry::second, BSTScatterTableEntry::next, BSTScatterTableIterator::entry, BSTScatterTableIterator::last, NiPointer, m_pObject, IncRefCount, DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// formID, _entries, a_entry, a_last, a_iter, a_value, a_index, a_obstacle, found, old, object, count, Entry, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds one owner.
    void IncRefCount()
    {
        // the count is shared between engine threads
        _InterlockedIncrement(&_refCount);
    }

    // Drops one owner and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared between engine threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Owns one count of an object.
template <class T>
class NiPointer
{
public:
    // Starts without an object.
    NiPointer() : m_pObject(nullptr) {}

    ~NiPointer()
    {
        if (m_pObject) {
            m_pObject->DecRefCount();
        }
    }

    // Takes over the object of another pointer and lets the old one go.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (m_pObject != a_rhs.m_pObject) {
            T* old = m_pObject;
            T* object = a_rhs.m_pObject;
            if (object) {
                object->IncRefCount();
            }
            m_pObject = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return m_pObject; }

    T* m_pObject;  // 0
};

// A growable array.
template <class T>
class BSTArray
{
public:
    T*            data() const { return _data; }
    T&            operator[](std::uint32_t a_index) { return data()[a_index]; }
    std::uint32_t size() const { return _size; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

// One obstacle on a navmesh.
class BSNavmeshObstacleData : public NiRefObject
{
};

// The obstacles that one placed object makes.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint32_t                              formID;     // 10
    std::uint32_t                              unk14;      // 14
    BSTArray<NiPointer<BSNavmeshObstacleData>> ObstacleA;  // 18
};

// A hash table whose entries are chained inside one block; an entry without a successor is free.
template <class K, class V>
class BSTHashMap
{
public:
    struct Entry
    {
        bool IsEmpty() const { return !next; }

        K      first;   // 00
        V      second;  // 08
        Entry* next;    // 10
    };

    // Walks over the used entries.
    class iterator
    {
    public:
        iterator(Entry* a_entry, Entry* a_last) : entry(a_entry), last(a_last) {}

        // Goes to the next used entry.
        iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && entry->IsEmpty());
            return *this;
        }
        bool operator!=(const iterator& a_rhs) const { return entry != a_rhs.entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    // Gives the first used entry.
    iterator begin() const
    {
        Entry* entry = nullptr;
        Entry* last = nullptr;
        if (_entries) {
            last = _entries + _capacity;
            bool found = false;
            entry = _entries;
            while (!found && entry < last) {
                if (!entry->IsEmpty()) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return iterator(entry, last);
    }

    // Gives the place behind the last entry.
    iterator end() const
    {
        Entry* last = _entries ? _entries + _capacity : nullptr;
        return iterator(last, last);
    }

    // Copies the value an iterator stands at. The test of the entry belongs to GetAt, as in the cited sibling; without an entry
    // nothing is copied.
    void GetAt(const iterator& a_iter, V& a_value) const
    {
        if (a_iter.entry) {
            a_value = a_iter.entry->second;
        }
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t _capacity;  // 0C
    std::uint32_t _free;      // 10
    std::uint32_t _good;      // 14
    Entry*        _sentinel;  // 18
    std::uint64_t unk20;      // 20
    Entry*        _entries;   // 28
};

class NavMeshObstacleManager
{
public:
    void ProcessAllObstacles();                                          // compared: 0x4cb4e0
    void UpdateObstacle(NiPointer<BSNavmeshObstacleData>& a_obstacle);  // callee at 0x4cdfb0

    std::uint8_t                                                          unk00[0x10];  // 00
    BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>> FormIDMap;    // 10
};
static_assert(offsetof(NavMeshObstacleManager, FormIDMap) == 0x10, "NavMeshObstacleManager::FormIDMap offset");
