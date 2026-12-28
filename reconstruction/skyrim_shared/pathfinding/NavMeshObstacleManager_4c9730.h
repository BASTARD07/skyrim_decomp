// Source exposure: mixed (community headers; sibling sources through the included headers and the cited merged units; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSWriteLockGuard, from the merged bscore/BSReadWriteLock.h, after CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); GetAt, after BSTHashMap::HasKey in the merged bscore/BSTHashMap_4c9920.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, bhkRigidBody: EXE_RTTI
// TESObjectREFR, TESObjectREFR::formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// RemoveObstacleForReference, GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshObstacleManager_4cb000.h and world/NavMeshObstacleManager_4c9920.h
// BSReadWriteLock, LockForWrite, UnlockForWrite, _writerThread, _lock, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSReadWriteLock.h
// _lockObject: GUESS(low)
// Function4cf210, rigidBody, kObstacleMemContext, g_obstacleLock31ecc80: GUESS(low); as in the merged units that have them
// ReferenceArray, a_reference, a_array, a_value, a_map, a_key, a_body, hash, entry, unk000, unk00, unk10, unk14, unk18: GUESS(low)
// AutoMemContext, BSTArray, Find, AddUnique, BSTHashMap, HashKey, NiRefObject, NiPointer: declared and labelled in the included headers
// a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormIDMap, ObstacleA, QueuedRefsToAddA, QueuedRefsToRemoveA, RemoveFirstEqualFast: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_4c9920.h"
#include "../../bscore/BSTHashMap_4c9920.h"
#include "../../gamebryo/nimain/NiPointer_f54030.h"
#include "../../gamebryo/nimain/NiRefObject_435d30.h"

class bhkRigidBody;

// A lock for many readers or one writer.
class BSReadWriteLock
{
public:
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForWrite();  // callee at 0xce3520

private:
    std::uint32_t _writerThread;  // 00
    // volatile: the lock word that several threads change with interlocked operations
    volatile std::uint32_t _lock;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// Holds the write side of a lock for the length of a scope.
class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForWrite(); }
    // Gives the lock back.
    ~BSWriteLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* _lockObject;  // 00
};

// A reference placed in the world. Partial view up to its form ID.
class TESObjectREFR
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(TESObjectREFR, formID) == 0x14, "TESObjectREFR::formID offset");

// One obstacle on the navigation meshes. Partial view up to the body that makes it.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    ~BSNavmeshObstacleData() override;  // callee at 0x11f26f0

    std::uint64_t           unk10;      // 10
    NiPointer<bhkRigidBody> rigidBody;  // 18
};
static_assert(offsetof(BSNavmeshObstacleData, rigidBody) == 0x18, "BSNavmeshObstacleData::rigidBody offset");

// The obstacles that belong to one reference.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint32_t                              unk10;      // 10
    std::uint32_t                              unk14;      // 14
    BSTArray<NiPointer<BSNavmeshObstacleData>> ObstacleA;  // 18
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, ObstacleA) == 0x18, "BSNavmeshReferenceObstacleArray::ObstacleA offset");

using ReferenceArray = BSTArray<TESObjectREFR*>;

// The version for references has a body of its own.
template <>
bool RemoveFirstEqualFast(ReferenceArray& a_array, TESObjectREFR* const& a_value);  // callee at 0x4d1f40

// Copies the value stored for a key; tells whether there is one.
template <class Key, class Value>
inline bool GetAt(const BSTHashMap<Key, Value>& a_map, const Key& a_key, Value& a_value)
{
    const std::uint32_t hash = HashKey(a_key);
    if (a_map._entries) {
        const typename BSTHashMap<Key, Value>::entry_type* entry = &a_map._entries[hash & (a_map._capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    return true;
                }
                entry = entry->next;
            } while (entry != a_map._sentinel);
        }
    }
    return false;
}

// Keeps the obstacles that placed objects make on the navigation meshes. Partial view; the base classes are part of unk000.
class NavMeshObstacleManager
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F
    };

    void RemoveObstacleForReference(TESObjectREFR* a_reference);  // compared: 0x4c9730
    void Function4cf210(bhkRigidBody* a_body);                    // callee at 0x4cf210

    std::uint8_t                                                          unk000[0x10];         // 000
    BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>> FormIDMap;            // 010
    ReferenceArray                                                        QueuedRefsToAddA;     // 040
    BSTArray<std::uint32_t>                                               QueuedRefsToRemoveA;  // 058
};
static_assert(offsetof(NavMeshObstacleManager, FormIDMap) == 0x10, "NavMeshObstacleManager::FormIDMap offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedRefsToAddA) == 0x40, "NavMeshObstacleManager::QueuedRefsToAddA offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedRefsToRemoveA) == 0x58, "NavMeshObstacleManager::QueuedRefsToRemoveA offset");

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80
