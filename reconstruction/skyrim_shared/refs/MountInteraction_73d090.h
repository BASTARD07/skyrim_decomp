// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; the executable's RTTI; CrashLogger PDB names).
// Code origin: adapted from the cited sibling class; offsets and slots come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:1052
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_9_f4.cpp:339 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140240000_1_f4.cpp:103 resembles BSTArray::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14081ce90.cpp:109 resembles IAnimationGraphManagerHolder::GetAnimationGraphManager (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/I/IAnimationGraphManagerHolder.cpp:6 resembles IAnimationGraphManagerHolder::GetAnimationGraphManager (not opened while drafting; nothing was adapted from it; MIT)
// MountInteraction, RefrInteraction, SyncQueueObj, BSIntrusiveRefCounted: EXE_RTTI
// MountInteraction::DesyncImpl, BSAnimationGraphManager::RemoveDependentManager, BSTArray::clear, BSTArray::DestructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RefrInteraction::Unk_01, RefrInteraction::Unk_02, RefrInteraction::Unk_03, RefrInteraction::Unk_04, RefrInteraction::Unk_05, RefrInteraction::Unk_06, RefrInteraction::Unk_07, RefrInteraction::Unk_08, RefrInteraction::synced, SyncQueueObj::unk0C, BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, NotifyAnimationGraph, GetAnimationGraphManagerImpl, GetAnimationGraphManager, BSAnimationGraphManager, BSAnimationGraphChannel, BSTSmartPointer, BSTSmartPointer::_ptr, BSTArray, BSFixedString, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// RefrInteraction::actor, RefrInteraction::targetRefr, BSEventNotifyControl, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); see the note above RefrInteraction on the two handles
// BSTArray::capacity, BSTArray::size, BSTArray::a_start, BSTArray::a_count, a_out, a_event, a_eventName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFRSync::Remove: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer: STANDIN GUESS(low); as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h, a third copy of the lookup
// copyOnMountChannels: GUESS(low); named after the member of the cited sibling class
// ObjectRefHandle, ActorPointer18ff80, ObjectRefHandlePtr17ebe0, BSTArray::elements, BSTArray::unk0C, BSTArray::unk14, Actor, ActorHandle, GraphManagerPtr, ChannelArray, a_eventSent, a_deleting, unk19, unk1A, unk1C, a_handle, a_ref, a_dispatcher, a_manager, a_channels: GUESS(low)
// Adapted bodies: BSTSmartPointer::~BSTSmartPointer, BSTArray::clear and BSTArray::DestructItems follow the cited sibling file; HandleManager18ff80 follows the merged header named above
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer, TESForm: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"

struct BSAnimationGraphEvent;
class BSAnimationGraphManager;

class BSIntrusiveRefCounted
{
public:
    long _refCount;  // 0
};

// Shares an object that counts its own references.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared between threads; the last release frees the object
        if (held && _InterlockedDecrement(&held->_refCount) == 0) {
            delete held;
        }
    }

    T* operator->() const { return _ptr; }

    T* _ptr;  // 0
};

template <class T>
class BSTArray
{
public:
    // Destroys a run of elements in place.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* const first = elements + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            first[i].~T();
        }
    }

    // Destroys every element and keeps the storage.
    void clear()
    {
        if (elements) {
            DestructItems(0, size);
            size = 0;
        }
    }

    T*            elements;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                              // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_dispatcher) = 0;  // 01
};

class BSAnimationGraphChannel : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphChannel();  // 00
};

using ChannelArray = BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>;
using GraphManagerPtr = BSTSmartPointer<BSAnimationGraphManager>;

class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    ~BSAnimationGraphManager() override;                                                                                       // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override;  // 01

    bool RemoveDependentManager(const GraphManagerPtr& a_manager, const ChannelArray& a_channels);  // callee at 0xbc0fc0
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);   // 01
    virtual bool GetAnimationGraphManagerImpl(GraphManagerPtr& a_out) const = 0;  // 02

    bool GetAnimationGraphManager(GraphManagerPtr& a_out) const { return GetAnimationGraphManagerImpl(a_out); }
};

class TESObjectREFR : public TESForm,                              // 00
                      public BSHandleRefObject,                    // 20
                      public BSTEventSink<BSAnimationGraphEvent>,  // 30
                      public IAnimationGraphManagerHolder          // 38
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
using ObjectRefHandlePtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

namespace TESObjectREFRSync
{
    void Remove(TESObjectREFR* a_ref);  // callee at 0x304fd0
}

class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();     // 00
    virtual void Unk_01() = 0;  // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

// The two handles keep the community names, but the image uses them the other way round: the one at 14 is looked up as an actor and is
// the rider here; the one at 10 is the reference the merged refs/HandleOwner78c890_78c890.cpp tests for being an actor, the mount here.
class RefrInteraction : public SyncQueueObj
{
public:
    virtual void Unk_02();                                       // 02
    virtual void Unk_03() = 0;                                   // 03
    virtual void Unk_04() = 0;                                   // 04
    virtual void Unk_05();                                       // 05
    virtual void Unk_06();                                       // 06
    virtual void Unk_07();                                       // 07
    virtual void Unk_08();                                       // 08
    virtual bool DesyncImpl(bool a_eventSent, bool a_deleting);  // 09

    ObjectRefHandle actor;       // 10
    ActorHandle     targetRefr;  // 14
    bool            synced;      // 18
    std::uint8_t    unk19;       // 19
    std::uint16_t   unk1A;       // 1A
    std::uint32_t   unk1C;       // 1C
};
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

class MountInteraction : public RefrInteraction
{
public:
    // Takes the rider and the mount apart again; true when the rider was still there.
    bool DesyncImpl(bool a_eventSent, bool a_deleting) override;  // 09, compared: 0x73d090

    ChannelArray copyOnMountChannels;  // 20
};
static_assert(sizeof(MountInteraction) == 0x38, "MountInteraction size");
