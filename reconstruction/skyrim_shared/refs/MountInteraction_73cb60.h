// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body to the call order and layouts of the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:634
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_5_f4.cpp:595 resembles SyncQueueObj::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MountInteraction, MountInteraction::BeginInteractionImpl, MountInteraction::BeginMountState, RefrInteraction::GetTargetAsActor, RefrInteraction::GetTargetHas3D, RefrInteraction::EndInteraction, SyncQueueObj::SYNC_STATUS, ProcessLists::AddToSyncQueue, INTERACTION_EXIT, arActionData, abInstant, Actor::SetMountDismount, abMountDismount, arspActor, aspInteraction, aeExit, aspObj: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SYNC_STATUS::kDone, SYNC_STATUS::kQueued, SYNC_STATUS::kFailed, INTERACTION_EXIT::kActionFailed: GUESS(low); the values 0, 1 and 2 are the listing's, their meaning is a guess
// RefrInteraction, RefrInteraction::actor, RefrInteraction::targetRefr, RefrInteraction::synced, SyncQueueObj, SyncQueueObj::unk0C, BSTSmartPointer, BSTSmartPointer::_ptr, TESActionData, TESActionData::Process, ProcessLists, TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, Actor, ActorHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CFilter, CFilter::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SyncQueueObj::IncRef, SyncQueueObj::DecRef, SyncQueueObj::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there in the base class BSIntrusiveRefCounted
// SyncQueueObj::Slot01, RefrInteraction::Slot02 to RefrInteraction::Slot0F, TESActionData::Slot01 to TESActionData::Slot04, TESForm::unk1B, g_processLists219e570: GUESS(low); the global as other merged units name it
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); a third copy of the handle lookup, named as in the merged skyrim_shared/saveload/HandleManager18ff80_442be0.h
// NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00


    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[0x5];       // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    void SetMountDismount(bool abMountDismount);  // callee at 0x686420
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;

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

// The community smart pointer, with only the raw-pointer constructor and the release.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_rhs) : _ptr(a_rhs)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

private:
    T* _ptr;  // 00
};

class SyncQueueObj
{
public:
    enum class SYNC_STATUS : std::uint32_t
    {
        kDone = 0,
        kQueued = 1,
        kFailed = 2
    };

    virtual ~SyncQueueObj();  // 00
    virtual void Slot01();    // 01

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

class ProcessLists
{
public:
    void AddToSyncQueue(const BSTSmartPointer<SyncQueueObj>& aspObj);  // callee at 0x788650
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

class TESActionData
{
public:
    virtual ~TESActionData();  // 00
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
    virtual void Slot03();     // 03
    virtual void Slot04();     // 04
    virtual bool Process();    // 05
};

enum class INTERACTION_EXIT : std::uint32_t
{
    kActionFailed = 2
};

// The members keep the community names, but the image uses them the other way round: 0x14 is looked up as an actor, the rider here,
// and 0x10 is the reference that GetTargetAsActor tests for being an actor (merged in refs/HandleOwner78c890_78c890.cpp), the mount here.
class RefrInteraction : public SyncQueueObj
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual SYNC_STATUS BeginInteractionImpl(TESActionData& arActionData, bool abInstant) = 0;  // 0E
    virtual void Slot0F();  // 0F

    static bool EndInteraction(const BSTSmartPointer<RefrInteraction>& aspInteraction, INTERACTION_EXIT aeExit);  // callee at 0x78cce0

    bool GetTargetAsActor(NiPointer<Actor>& arspActor) const;  // callee at 0x78c890
    bool GetTargetHas3D() const;                               // callee at 0x78d580

    ObjectRefHandle actor;       // 10
    ActorHandle     targetRefr;  // 14
    bool            synced;      // 18
};
static_assert(offsetof(RefrInteraction, actor) == 0x10, "RefrInteraction::actor offset");
static_assert(offsetof(RefrInteraction, targetRefr) == 0x14, "RefrInteraction::targetRefr offset");
static_assert(offsetof(RefrInteraction, synced) == 0x18, "RefrInteraction::synced offset");

class MountInteraction : public RefrInteraction
{
public:
    SYNC_STATUS BeginInteractionImpl(TESActionData& arActionData, bool abInstant) override;  // 0E, compared: 0x73cb60

    void BeginMountState();  // callee at 0x73d930
};
