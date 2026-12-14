// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiAVObject, BSAnimationGraphManager, IAnimationGraphManagerHolder: EXE_RTTI
// TESObjectREFR::Get3D2, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, IAnimationGraphManagerHolder::NotifyAnimationGraph, BSTSmartPointer, _ptr, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2fdfd0, NiAVObject::Function2e56b0, animationGraphManagerHolder, SlotNN, unk08, unk40: GUESS(low); provisional names and layout, offsets read from the listing
// Slot00 to Slot6F: GUESS(low); untouched virtual slots, Get3D2 is the slot the compared call reads at vtable offset 0x380
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiAVObject;

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    volatile long refCount;  // 08; volatile: released through an interlocked decrement, so the compiler must not cache it
};

// Intrusive reference counted pointer; the last release runs the pointee's deleting destructor.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        _ptr(nullptr)
    {
    }

    ~BSTSmartPointer()
    {
        T* const old = _ptr;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {  // intrinsic: atomic refcount release, the exchange yields the previous count
            delete old;
        }
    }

    T* _ptr;  // 0
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual bool NotifyAnimationGraph(const char* a_eventName);  // 01 (0x08)
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;  // 02 (0x10)
};

class NiAVObject
{
public:
    static bool Function2e56b0(NiAVObject* a_node);
};

class TESObjectREFR
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    bool Function2fdfd0();  // compared: 0x2fdfd0

    std::uint8_t unk08[0x30];  // 08
    IAnimationGraphManagerHolder animationGraphManagerHolder;  // 38
    std::uint8_t unk40[0x58];  // 40
};
static_assert(0x38 == offsetof(TESObjectREFR, animationGraphManagerHolder), "animation graph manager holder offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
