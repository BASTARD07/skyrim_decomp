// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; target observations with labelled declarations, except the TryLock2ebb20 helper, adapted from BSSpinLock::Lock in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) without its wait loop
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::formFlags, TESForm::formID, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::loadedData, TESObjectREFR::extraList, OBJ_REFR, OBJ_REFR::objectReference, LOADED_REF_DATA, LOADED_REF_DATA::data3D, NiRefObject, NiRefObject::DeleteThis, NiPointer, NiPointer::operator=, NiAVObject, ExtraDataList, ScriptEventSourceHolder, ScriptEventSourceHolder::GetSingleton, BSTEventSource, BSTEventSource::SendEvent, TESObjectLoadedEvent, TESObjectLoadedEvent::formID, TESObjectLoadedEvent::loaded, BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2ebb20, TESObjectREFR::Function2f6480, TESObjectREFR::Function2f65b0, TESObjectREFR::lock, ExtraDataList::Function2410c0, ScriptEventSourceHolder::objectLoadedSource, ScriptEventSourceHolder::SendObjectLoaded, TryLock2ebb20, TestBit2ebb20, kFlag22, kExtraType88, unk00, unk18, unk20, unk60, unk70, unk98, NiRefObject::refCount: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"

// Takes the lock when it is free or already held by this thread; gives up instead of waiting.
inline bool TryLock2ebb20(BSSpinLock& a_lock)
{
    std::uint32_t threadID = GetCurrentThreadId();
    // the lock state is read after this fence
    _mm_lfence();
    if (a_lock.owningThread == threadID) {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));
    } else {
        // the count is shared across threads
        bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;
        if (!acquired) {
            return false;
        }
        a_lock.owningThread = threadID;
        // the owner is published before the lock is used
        _mm_sfence();
    }
    return true;
}

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit2ebb20(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();   // 01

    // interlocked reference count update, as the engine does
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // interlocked reference count update, as the engine does
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

private:
    T* _ptr;  // 00
};

class NiAVObject : public NiRefObject
{
};

struct LOADED_REF_DATA
{
    std::uint8_t          unk00[0x68];  // 00
    NiPointer<NiAVObject> data3D;       // 68
};

struct TESObjectLoadedEvent
{
    std::uint32_t formID;  // 00
    bool          loaded;  // 04
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);
};

class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();

    void SendObjectLoaded(std::uint32_t a_formID, bool a_loaded)
    {
        TESObjectLoadedEvent event{ a_formID, a_loaded };
        objectLoadedSource.SendEvent(&event);
    }

    std::uint8_t                         unk00[0x840];        // 000
    BSTEventSource<TESObjectLoadedEvent> objectLoadedSource;  // 840
};

class ExtraDataList
{
public:
    bool Function2410c0(std::uint32_t a_type) const;

    std::uint8_t unk00[0x20];  // 00
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};

struct OBJ_REFR
{
    TESForm*     objectReference;  // 00
    std::uint8_t unk08[0x18];      // 08
};

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kFlag22 = 22;
    static constexpr std::uint32_t kExtraType88 = 0x88;

    void Function2ebb20(NiAVObject* a_object);
    void Function2f6480();
    void Function2f65b0();

    std::uint8_t     unk20[0x20];  // 20
    OBJ_REFR         data;         // 40
    std::uint8_t     unk60[0x8];   // 60
    LOADED_REF_DATA* loadedData;   // 68
    ExtraDataList    extraList;    // 70
    BSSpinLock       lock;         // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");
static_assert(offsetof(TESObjectREFR, lock) == 0x90, "lock offset");
