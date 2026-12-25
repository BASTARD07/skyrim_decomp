// Source exposure: mixed (community headers; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from f4blk_140750000_9_f4.cpp:344, corrected to the pinned image listing; NiPointer follows a solved unit, NiRefObject CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_b_f4.cpp:362 (BSTArray::iterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_6_f4.cpp:197 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544 resembles HashKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:33 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:611 resembles iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:607 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_4_f4.cpp:66 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_4_f4.cpp:67 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:31 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager: EXE_RTTI
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, _refCount, NiPointer, _ptr, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::Acquire, NiPointer::Release, a_object, old: GUESS(low); the form of the solved unit bsshader/ShadowSceneNode.h
// CRC32Calculator, CRC32Calculator::SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshObstacleManager::ProcessRemovedReferences, NavMeshObstacleManager::ReallyRemoveObstaclesForReference, FormIDMap, QueuedRefsToAddA, QueuedRefsToRemoveA, ObstaclesUpdateA, TESObjectREFR, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, ObstacleA, BSTHashMap, BSTHashMap::GetAt, BSTHashMap::table, BSTScatterTableKernel, BSTScatterTableKernel::GetAt, freeCount, lastFree, sentinel, BSTArray, BSTArray::iterator, item, BSTArray::begin, BSTArray::end, BSTArray::Clear, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayBase, size, RemoveFirstEqualFast, aiFormID (a_formID here), array (a_array here), iterator::apItem (a_item here), BSTHashMap::key (a_key here), BSTHashMap::value (a_value here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QBuffer: SIBLING(fo4-private@1b765c70, author-permission); through the solved unit bscore/BSTArray_3aa130.h
// BSTArray::operator[], entries, Entry, Entry::key, Entry::value, HashKey, a_crc, a_data, a_index, hash, entry, it, formID, obstacles, unk*: GUESS(low)
// BSTArrayHeapAllocator::capacity, entry_type::next (Entry::next here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class TESObjectREFR;

// An object that counts who holds it.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds a holder.
    void IncRefCount()
    {
        // the count is shared by all threads
        _InterlockedIncrement(&_refCount);
    }

    // Takes a holder away; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared by all threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: declared so by the community; it changes only through the interlocked calls
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A pointer that holds one count of its object.
template <class T>
class NiPointer
{
public:
    // Holds nothing.
    NiPointer() : _ptr(nullptr) {}

    // Gives its count back.
    ~NiPointer() { Release(_ptr); }

    // Takes over the object of another pointer and lets the old one go.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            _ptr = Acquire(a_rhs._ptr);
            Release(old);
        }
        return *this;
    }

    T* operator->() const { return _ptr; }

private:
    // Counts a new holder and gives the object.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    // Gives a count back.
    static void Release(T* a_object)
    {
        if (a_object) {
            a_object->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// Gives the checksum of a number.
inline std::uint32_t HashKey(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, a_key);
    return hash;
}

// The entries of a chained hash table. The last entry of a chain points to the sentinel; a free entry has no next one.
template <class Key, class Value>
class BSTScatterTableKernel
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (size - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t size;       // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    // Copies out the value stored under the key; tells whether there is one.
    bool GetAt(const Key& a_key, Value& a_value) const { return table.GetAt(a_key, a_value); }

    std::uint64_t                     unk00;  // 00
    BSTScatterTableKernel<Key, Value> table;  // 08
};

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    // The elements.
    void* QBuffer() { return data; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;  // 00
};

// A growable array on the heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Walks over the elements.
    class iterator
    {
    public:
        // Starts at an element.
        explicit iterator(T* a_item) : item(a_item) {}

        // The element it stands on.
        T& operator*() const { return *item; }

        // Compares the places.
        bool operator!=(const iterator& a_rhs) const { return item != a_rhs.item; }

        // Goes to the next element.
        iterator& operator++()
        {
            ++item;
            return *this;
        }

    private:
        T* item;
    };

    // The first element, or null when the array is empty.
    iterator begin() { return iterator(size == 0 ? nullptr : static_cast<T*>(QBuffer())); }

    // The place after the last element, or null when the array is empty.
    iterator end() { return iterator(size == 0 ? nullptr : static_cast<T*>(QBuffer()) + size); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(QBuffer())[a_index]; }

    // Forgets the elements and keeps the block.
    void Clear()
    {
        if (QBuffer()) {
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<std::uint32_t>) == 0x18, "BSTArray size");

class BSNavmeshObstacleData : public NiRefObject
{
};

// The obstacles that belong to one reference.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint64_t                              unk10;      // 10
    BSTArray<NiPointer<BSNavmeshObstacleData>> ObstacleA;  // 18
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, ObstacleA) == 0x18, "BSNavmeshReferenceObstacleArray::ObstacleA offset");

// guess: takes the first equal element out of an array without keeping the order.
bool RemoveFirstEqualFast(BSTArray<NiPointer<BSNavmeshObstacleData>>& a_array, const NiPointer<BSNavmeshObstacleData>& a_item);  // callee at 0x4d20b0

class NavMeshObstacleManager
{
public:
    void ProcessRemovedReferences();                                 // compared: 0x4cb000
    void ReallyRemoveObstaclesForReference(std::uint32_t a_formID);  // callee at 0x4ceea0

    std::uint8_t                                                          unk000[0x10];         // 000
    BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>> FormIDMap;            // 010
    BSTArray<TESObjectREFR*>                                              QueuedRefsToAddA;     // 040
    BSTArray<std::uint32_t>                                               QueuedRefsToRemoveA;  // 058
    BSTArray<NiPointer<BSNavmeshObstacleData>>                            ObstaclesUpdateA;     // 070
};
static_assert(offsetof(NavMeshObstacleManager, FormIDMap) == 0x10, "NavMeshObstacleManager::FormIDMap offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedRefsToRemoveA) == 0x58, "NavMeshObstacleManager::QueuedRefsToRemoveA offset");
static_assert(offsetof(NavMeshObstacleManager, ObstaclesUpdateA) == 0x70, "NavMeshObstacleManager::ObstaclesUpdateA offset");
