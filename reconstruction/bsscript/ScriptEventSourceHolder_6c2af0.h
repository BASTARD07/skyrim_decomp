// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptEventSourceHolder, TESObjectREFR, BSHandleRefObject, NiRefObject, BSTEventSource, TESEquipEvent: EXE_RTTI
// TESEquipEvent::actor, TESEquipEvent::baseObject, TESEquipEvent::originalRefr, TESEquipEvent::equipped, NiPointer, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder::Function6c2af0, ScriptEventSourceHolder::gap00, ScriptEventSourceHolder::equipEvents, BSTEventSource::Dispatch, BSTEventSource::gap00, TESEquipEvent::slotID, BSHandleRefObject::useCount, BSHandleRefObject::unknown0C, NiPointer::held, Retain, item, equippedNow, wornSlot, sourceRef, baseForm, originalRef: GUESS(low)
// Adapted bodies: none known. The origin check reports BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, Retain, NiPointer::NiPointer, NiPointer::operator= and NiPointer::~NiPointer as similar to momusdigital/f4_decomp@ac7151ed files named below; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:34027
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_d_f4.cpp:516 resembles Retain (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:844 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../skyrim_shared/forms/TESForm.h"

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void IncRefCount() { _InterlockedIncrement(&useCount); }  // interlocked reference count increment

    void DecRefCount()
    {
        if ((_InterlockedDecrement(&useCount) & 0x3FF) == 0) {  // interlocked reference count decrement
            DeleteThis();
        }
    }

    // 08
    volatile long useCount;  // volatile: interlocked reference count in image
    std::uint8_t unknown0C[4];
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
T* Retain(T* pointer)
{
    if (pointer) {
        pointer->IncRefCount();
    }
    return pointer;
}

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& source) :
        held(source.held)
    {
        held = Retain(held);
    }

    NiPointer& operator=(const NiPointer& source)
    {
        T* const previous = held;
        T* const next = source.held;
        if (previous != next) {
            if (next) {
                next->IncRefCount();
            }
            held = next;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* held;
};

struct TESEquipEvent
{
    // 00
    NiPointer<TESObjectREFR> actor;
    // 08
    std::uint32_t baseObject;
    // 0C
    std::uint32_t originalRefr;
    // 10
    std::uint16_t slotID;
    // 12
    bool equipped;
};

template <class Event>
class BSTEventSource
{
public:
    void Dispatch(const Event* item);

    std::uint8_t gap00[0x58];
};

class ScriptEventSourceHolder
{
public:
    void Function6c2af0(const NiPointer<TESObjectREFR>& sourceRef, std::uint32_t baseForm, std::uint16_t wornSlot,
        std::uint32_t originalRef, bool equippedNow);

    std::uint8_t gap00[0x478];
    // 478
    BSTEventSource<TESEquipEvent> equipEvents;
};
