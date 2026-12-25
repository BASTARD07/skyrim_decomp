// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:682
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:640 (BSTHashMap::GetAtImpl and BSTHashMap::GetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_e_f4.cpp:392 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:161 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:108 resembles BSTHashMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_a_f4.cpp:19 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessDeactivatedObstacles, UpdateObstacle, BSNavmeshObstacleData, bhkNPCollisionObject, ObstaclesUpdateA, ObstaclesToAddToUpdateA, ObstaclesToRemoveFromUpdateA, ColObjToObstacleMap, spObstacle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap, GetAt, GetAtImpl, BSTScatterTableEntry, Key, Value, pNext, uiSize, uiFree, uiLastFree, pTerminator, pTable, RemoveFirstEqualFast, BSTArray::Clear, abFreeMemory, BSAutoLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSTHashMap4b6800.h
// NiRefObject, NiRefObject::DeleteThis, NiPointer, BSTArray, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLock6437f0: declared and labelled in the included header
// g_obstacleUpdateLock31ecc90, a_obstacle, a_lock, a_rhs, a_index, object, old, remaining, entry, found, hash, Entry, unk20, unk00, unk08, unk0C, unk14, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/world/SpinLock6437f0.h"

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Counts one more user of the object.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Counts one user less and frees the object after the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// Shares the ownership of a counted object.
template <class T>
class NiPointer
{
public:
    // Starts empty.
    NiPointer() :
        ptr(nullptr)
    {}
    // Gives the object up.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes the other pointer's object and gives the old one up.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const object = a_rhs.ptr;
        T* const old = ptr;
        if (old != object) {
            if (object) {
                object->IncRefCount();
            }
            ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class bhkNPCollisionObject;

class BSNavmeshObstacleData : public NiRefObject
{
};

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    // Gives the block back.
    void Deallocate();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator
{
public:
    // The element at an index.
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->data)[a_index]; }

    // Empties the array. Its block is kept unless abFreeMemory is set.
    void Clear(bool abFreeMemory)
    {
        if (this->data) {
            if (abFreeMemory) {
                this->Deallocate();
            }
            size = 0;
        }
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Takes the first element equal to arItem out and fills its place from the end.
template <class T, class Allocator, class U>
bool RemoveFirstEqualFast(BSTArray<T, Allocator>& arArray, const U& arItem);

template <class K, class V>
struct BSTScatterTableEntry
{
    K                     Key;    // 00
    V                     Value;  // 08
    BSTScatterTableEntry* pNext;  // 10; null in a free place
};

// A chained hash table in one block of entries.
template <class Key, class Value>
class BSTHashMap
{
public:
    using Entry = BSTScatterTableEntry<Key, Value>;

    // The entry of a key whose hash is known, or null.
    const Entry* GetAt(const Entry* apTable, std::uint32_t auiHash, const Key& arKey) const
    {
        if (apTable) {
            const Entry* entry = &apTable[auiHash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == arKey) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != pTerminator);
            }
        }
        return nullptr;
    }

    // Copies the value of a key; false when the key is not there.
    bool GetAtImpl(const Key& arKey, Value& arValue) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(arKey));
        const Entry* const entry = GetAt(pTable, hash, arKey);
        if (!entry) {
            return false;
        }
        arValue = entry->Value;
        return true;
    }

    std::uint64_t unk00;        // 00
    std::uint32_t unk08;        // 08
    std::uint32_t uiSize;       // 0C
    std::uint32_t uiFree;       // 10
    std::uint32_t uiLastFree;   // 14
    Entry*        pTerminator;  // 18
    std::uint64_t unk20;        // 20
    Entry*        pTable;       // 28
};
static_assert(sizeof(BSTHashMap<void*, void*>) == 0x30, "BSTHashMap size");

// Holds a lock for the length of a scope.
template <class T>
class BSAutoLock
{
public:
    // Takes the lock.
    explicit BSAutoLock(T& a_lock) :
        lock(&a_lock)
    {
        lock->Lock();
    }
    // Releases the lock.
    ~BSAutoLock() { lock->Unlock(); }

private:
    T* lock;
};

extern SpinLock6437f0 g_obstacleUpdateLock31ecc90;

class NavMeshObstacleManager
{
public:
    void ProcessDeactivatedObstacles();
    void UpdateObstacle(NiPointer<BSNavmeshObstacleData>& a_obstacle);

    std::uint64_t                                                            unk00[14];                     // 00
    BSTArray<NiPointer<BSNavmeshObstacleData>>                               ObstaclesUpdateA;              // 70
    BSTArray<const bhkNPCollisionObject*>                                    ObstaclesToAddToUpdateA;       // 88
    BSTArray<const bhkNPCollisionObject*>                                    ObstaclesToRemoveFromUpdateA;  // A0
    BSTHashMap<const bhkNPCollisionObject*, NiPointer<BSNavmeshObstacleData>> ColObjToObstacleMap;          // B8
};
static_assert(offsetof(NavMeshObstacleManager, ObstaclesUpdateA) == 0x70, "NavMeshObstacleManager::ObstaclesUpdateA offset");
static_assert(offsetof(NavMeshObstacleManager, ColObjToObstacleMap) == 0xB8, "NavMeshObstacleManager::ColObjToObstacleMap offset");
