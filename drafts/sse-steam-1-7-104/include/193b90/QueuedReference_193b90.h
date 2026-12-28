// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; merged units of this project; through the included headers, sibling decompilation code; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_f4.cpp:16 resembles TryLock (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// QueuedReference: EXE_RTTI STANDIN; the function is slot 0C of the class's own table
// TESObjectREFR, TESForm, TESBoundObject, TESObjectCELL, NiAVObject, NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, BSTask, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::parentCell, TESObjectREFR::Set3D, a_object, a_queue3DTasks, formFlags, formType, sourceFiles, formID, inGameFormFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::Is3DCritical, TESObjectCELL::DecQueuedDistantRefCount: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReference::hRef, QueuedReference::p3D, QueuedReference::uiMemoryContext: names of the merged units bssystem/QueuedReference_1d1790.h and bssystem/QueuedCharacter_198ac0.h, labelled there
// QueuedReference::Function193b90, QueuedReference::task2D0, QueuedReference::Slot01 to QueuedReference::Slot0B, QueuedReference::unk008, QueuedReference::unk01C, QueuedReference::unk2C4, BSTask::SetState, BSTask::state, BSTask::kStateCanceled, TESObjectREFR::lock90, TESObjectREFR::Function2ebb20, TESObjectREFR::Function2e49c0, TESObjectREFR::IsDistantReference, TESObjectREFR::Slot01 to TESObjectREFR::Slot6B, TESObjectREFR::unk30, TESObjectREFR::unk48, TESObjectREFR::unk68, TESForm::kFormFlagBit6, TESForm::pad1B, TESForm::pad1C, kFormTypeExcluded, TESObjectCELL::Function2c9760, TESObjectCELL::Function2c9800, TryLock, ModelLoader::Function196cc0, g_modelLoader219e5e8, handle, reference, cell, base: GUESS(low)
// NiRefObject::refCount: GUESS(low); names for a partial stand-in
// BSTask::refCount: GUESS(low); names for a partial stand-in
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/BSSpinLock.h"
#include "../../../../reconstruction/bscore/ModelLoader.h"
#include "../../../../reconstruction/skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the count is shared across threads
    }

    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // the count is shared across threads
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class NiAVObject : public NiRefObject
{
};

// A task of the background loader. Partial view: only the state word is used here.
class BSTask
{
public:
    // Guess: the state a task is put in when its owner gives up on it.
    static constexpr std::uint32_t kStateCanceled = 6;

    virtual ~BSTask();

    void SetState(std::uint32_t a_state)
    {
        state = a_state;
        _mm_sfence();  // publish the new state to the loader threads
    }

    long          refCount;  // 08
    std::uint32_t state;
};
static_assert(offsetof(BSTask, state) == 0x0C, "BSTask::state offset");

class TESForm
{
public:
    // Guess: a form flag that keeps a distant reference out of the cell's count.
    static constexpr std::uint32_t kFormFlagBit6 = 6;

    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectCELL
{
public:
    void Function2c9760();                                  // callee at 0x2c9760
    void Function2c9800();                                  // callee at 0x2c9800
    void DecQueuedDistantRefCount(TESObjectREFR* a_ref);    // callee at 0x2c9900
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Guess: the form type whose distant references the cell does not count.
constexpr std::uint8_t kFormTypeExcluded = 0x26;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);  // 6C

    void Function2ebb20(NiAVObject* a_object);  // callee at 0x2ebb20
    bool Is3DCritical();                         // callee at 0x2e6600
    bool Function2e49c0();                       // callee at 0x2e49c0

    // Guess: whether the cell counts this reference among its queued distant references.
    bool IsDistantReference()
    {
        return Function2e49c0() && ((data.objectReference->formFlags >> kFormFlagBit6) & 1) == 0 &&
               data.objectReference->formType != kFormTypeExcluded;
    }

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x28];  // 68
    BSSpinLock     lock90;       // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, lock90) == 0x90, "TESObjectREFR::lock90 offset");

// Takes the lock when the running thread holds it already or nobody does; never waits.
inline bool TryLock(BSSpinLock& a_lock)
{
    const std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (a_lock.owningThread == threadID) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return true;
    }
    // atomic: take the lock only while the count is zero
    const bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (acquired) {
        a_lock.owningThread = threadID;
        _mm_sfence();  // store fence after the owner is written
    }
    return acquired;
}

extern ModelLoader* g_modelLoader219e5e8;

// A reference whose model is loaded in the background. Partial view.
class QueuedReference
{
public:
    virtual ~QueuedReference();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    // Drops what the task loaded for the reference and tells the cell and the model loader it is gone.
    virtual void Function193b90();  // 0C, compared: 0x193b90

    std::uint8_t                   unk008[0x10];     // 008
    std::uint32_t                  uiMemoryContext;  // 018
    std::uint8_t                   unk01C[0x2A4];    // 01C
    BSPointerHandle<TESObjectREFR> hRef;             // 2C0
    std::uint32_t                  unk2C4;           // 2C4
    NiPointer<NiAVObject>          p3D;              // 2C8
    BSTask*                        task2D0;          // 2D0
};
static_assert(offsetof(QueuedReference, hRef) == 0x2C0, "QueuedReference::hRef offset");
static_assert(offsetof(QueuedReference, p3D) == 0x2C8, "QueuedReference::p3D offset");
static_assert(offsetof(QueuedReference, task2D0) == 0x2D0, "QueuedReference::task2D0 offset");
