// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; the name comes from f4blk_140dc0000_4_f4.cpp:520
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_4_f4.cpp:520 calls a method of this name with this argument; it has no body of it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_5_f4.cpp:122 resembles BSAnimationGraphManager::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_c_f4.cpp:567 resembles BSAnimationGraphManager::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124dd50.cpp:65 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:76 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_0_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:84 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:38 resembles BSTSmartPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTSmartPointer::operator= after NiPointer::operator= in reconstruction/skyrim/ai/ActorProcess_7217e0.h; BSSpinLockGuard after reconstruction/skyrim/ai/ProcessLists_785310.h
// BSAnimationGraphManager, TESForm: EXE_RTTI
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::SetAnimationGraphManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); AIProcess is the name there of the class called ActorProcess here
// BSAnimationGraphVariableCache, BSAnimationGraphManager::variableCache, BSTSmartPointer, BSSpinLockGuard, a_lock, _ptr, IncRef, DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiddleHighProcessData, animationGraphManager, animationVariableCache, unk1E8, unk304, unk306, AIProcess::middleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEquippedLeftHand, GetEquippedRightHand: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData::unk1B8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an array there, here its first word is a pointer to an object
// SpinLock6437f0: declared in skyrim_shared/world/SpinLock6437f0.h
// Owner1B8, Owner1B8::unk38, MiddleHighProcessData::Function7338f0, refCount, lock, object, old, item, a_manager, a_object, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/world/SpinLock6437f0.h"

class BShkbAnimationGraph;
struct AnimVariableCacheInfo;

// The values of graph variables that the game keeps at hand; its array is written out as plain members.
struct BSAnimationGraphVariableCache
{
    AnimVariableCacheInfo* data;            // 00
    std::uint32_t          capacity;        // 08
    std::uint32_t          unk0C;           // 0C
    std::uint32_t          size;            // 10
    std::uint32_t          unk14;           // 14
    BSSpinLock             updateLock;      // 18
    BSSpinLock             unknown20;       // 20
    BShkbAnimationGraph*   animationGraph;  // 28
};
static_assert(sizeof(BSAnimationGraphVariableCache) == 0x30, "variable cache size");

// Partial view: the reference count and the variable cache.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    void IncRef()
    {
        // the count is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; true when it was the last one.
    bool DecRef()
    {
        // the count is shared between threads
        return _InterlockedDecrement(&refCount) == 0;
    }

    long                          refCount;       // 08
    std::uint8_t                  unk0C[0x64];    // 0C
    BSAnimationGraphVariableCache variableCache;  // 70
};
static_assert(offsetof(BSAnimationGraphManager, variableCache) == 0x70, "variable cache offset");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference of its own.
    BSTSmartPointer(const BSTSmartPointer& a_other) : _ptr(a_other._ptr)
    {
        if (a_other._ptr) {
            a_other._ptr->IncRef();
        }
    }

    // The last holder deletes the object.
    ~BSTSmartPointer() { Release(_ptr); }

    // Takes the new reference before the old one is given back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* object = a_other._ptr;
        T* old = _ptr;
        if (object != old) {
            if (object) {
                object->IncRef();
            }
            _ptr = object;
            Release(old);
        }
        return *this;
    }

    // Gives a reference back and deletes the object when it was the last one.
    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef()) {
            delete a_object;
        }
    }

    T* _ptr;  // 00
};

// Holds a spin lock for the guard's lifetime; a missing lock is skipped when releasing.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(SpinLock6437f0* a_lock) : lock(a_lock) { lock->Lock(); }

    // Releases the lock.
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    SpinLock6437f0* lock;  // 00
};

class TESForm
{
public:
    static std::uint16_t GetEquippedItemTypeId(TESForm* a_item);  // callee at 0x1d74a0
};

// The object behind the first word of the member at 1B8.
struct Owner1B8
{
    std::uint8_t  unk00[0x38];  // 00
    std::uint32_t unk38;        // 38
};
static_assert(offsetof(Owner1B8, unk38) == 0x38, "unk38 offset");

// Partial view: the graph manager with what belongs to it.
struct MiddleHighProcessData
{
    void Function7338f0();  // callee at 0x7338f0

    std::uint8_t                             unk000[0x1A8];           // 000
    BSTSmartPointer<BSAnimationGraphManager> animationGraphManager;   // 1A8
    BSAnimationGraphVariableCache*           animationVariableCache;  // 1B0
    Owner1B8*                                unk1B8;                  // 1B8
    std::uint8_t                             unk1C0[0x28];            // 1C0
    SpinLock6437f0                           unk1E8;                  // 1E8
    std::uint8_t                             unk1F0[0x114];           // 1F0
    std::uint16_t                            unk304;                  // 304
    std::uint16_t                            unk306;                  // 306
};
static_assert(offsetof(MiddleHighProcessData, animationGraphManager) == 0x1A8, "graph manager offset");
static_assert(offsetof(MiddleHighProcessData, unk1E8) == 0x1E8, "lock offset");
static_assert(offsetof(MiddleHighProcessData, unk304) == 0x304, "unk304 offset");

class ActorProcess
{
public:
    bool     SetAnimationGraphManager(const BSTSmartPointer<BSAnimationGraphManager>& a_manager);  // compared: 0x721850
    TESForm* GetEquippedLeftHand() const;                                                          // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand() const;                                                         // callee at 0x6eb4b0

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "middleHigh offset");
