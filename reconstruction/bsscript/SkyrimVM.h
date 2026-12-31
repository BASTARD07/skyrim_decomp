// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing with the labelled community adaptations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSTSmartPointer copy and release from include/RE/B/BSTSmartPointer.h:113, :213 and :220, BSIntrusiveRefCounted::IncRef and DecRef from include/RE/B/BSIntrusiveRefCounted.h:13 and :19. SkyrimVM::SendAndRelayEvent follows src/RE/S/SkyrimVM.cpp:28 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142743640.cpp:41 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::operator=, BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::get, BSTSmartPointer::operator->, BSTSmartPointer::operator bool, BSScript::IVirtualMachine, BSScript::IVirtualMachine::~IVirtualMachine, BSScript::IVirtualMachine::ForEachBoundObject, BSScript::IVirtualMachine::GetObjectHandlePolicy, SkyrimVM::impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted::refCount, BSTSmartPointer::ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled with a leading underscore there
// SkyrimVM::GetProfiler: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameVM::GetProfiler
// BSScript::IForEachScriptObjectFunctor, BSScript::IForEachScriptObjectFunctor::~IForEachScriptObjectFunctor: EXE_RTTI
// BSIntrusiveRefCounted, BSTSmartPointer, BSScript, SkyrimVM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::IVirtualMachine::TasksToJobs, JobList, a_jobList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); JobList is BSJobs::JobList there
// SkyrimVM::DrainPostRenderQueue, a_budget: GUESS(low); the names of the merged bsscript/SkyrimVM_9d8520.h
// BSIntrusiveRefCounted::unk04, g_21a36e0: GUESS(low)
// BSScript::IVirtualMachine::Slot01, BSScript::IVirtualMachine::Slot02, BSScript::IVirtualMachine::Slot03, BSScript::IVirtualMachine::Slot04, BSScript::IVirtualMachine::Slot05, BSScript::IVirtualMachine::Slot06, BSScript::IVirtualMachine::Slot07, BSScript::IVirtualMachine::Slot08, BSScript::IVirtualMachine::Slot09, BSScript::IVirtualMachine::Slot0A, BSScript::IVirtualMachine::Slot0B, BSScript::IVirtualMachine::Slot0C, BSScript::IVirtualMachine::Slot0D, BSScript::IVirtualMachine::Slot0E, BSScript::IVirtualMachine::Slot0F, BSScript::IVirtualMachine::Slot10, BSScript::IVirtualMachine::Slot11, BSScript::IVirtualMachine::Slot13, BSScript::IVirtualMachine::Slot14, BSScript::IVirtualMachine::Slot15, BSScript::IVirtualMachine::Slot16, BSScript::IVirtualMachine::Slot17, BSScript::IVirtualMachine::Slot18, BSScript::IVirtualMachine::Slot19, BSScript::IVirtualMachine::Slot1A, BSScript::IVirtualMachine::Slot1C, BSScript::IVirtualMachine::Slot1D, BSScript::IVirtualMachine::Slot1E, BSScript::IVirtualMachine::Slot1F, BSScript::IVirtualMachine::Slot20, BSScript::IVirtualMachine::Slot21, BSScript::IVirtualMachine::Slot22, BSScript::IVirtualMachine::Slot23, BSScript::IVirtualMachine::Slot25, BSScript::IVirtualMachine::Slot26, BSScript::IVirtualMachine::Slot27, BSScript::IVirtualMachine::Slot28, BSScript::IVirtualMachine::Slot29, BSScript::IVirtualMachine::Slot2A, BSScript::IVirtualMachine::Slot2B, BSScript::IVirtualMachine::Slot2C: GUESS(low); virtual slots declared only for their place in the table
// SkyrimVM: EXE_RTTI
// SkyrimVM layout, SkyrimVM::impl, TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESObjectREFRTranslationEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFormDeleteEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESHitEvent, TESInitScriptEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); event sink order from SkyrimVM_9d6580.h
// BSScript::IVirtualMachine::SendEvent, BSScript::IFunctionArguments, SkyrimVM::ISendEventFilter, SkyrimVM::ProcessEvent, SkyrimVM::RelayEvent, SkyrimVM::SendAndRelayEvent, BSTEventSink, BSTEventSource, BSEventNotifyControl, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVMEventPrefix, unk008, unk0D0, matchesFilter, handle, eventName, args, filter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSTEventSink.h"
#include "IObjectHandlePolicy.h"

// The merged IVirtualMachine.h cannot be included here: it declares its own BSFixedString.

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // the count is shared across threads
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount)); }
    // the count is shared across threads
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x8, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    explicit BSTSmartPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* const old = ptr;
            T* const shared = a_rhs.ptr;
            if (shared) {
                shared->IncRef();
            }
            ptr = shared;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    ~BSTSmartPointer()
    {
        // The last holder deletes the object.
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

class JobList;

namespace BSScript
{
    class IFunctionArguments;

    // The base of the functors the script machine calls with each script of a handle.
    class IForEachScriptObjectFunctor
    {
    public:
        virtual ~IForEachScriptObjectFunctor();  // 00, compared callee: 0x1496d90
    };

    class IVirtualMachine : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void Slot04();
        virtual void Slot05();
        virtual void Slot06();
        virtual void Slot07();
        virtual void Slot08();
        virtual void Slot09();
        virtual void Slot0A();
        virtual void Slot0B();
        virtual void Slot0C();
        virtual void Slot0D();
        virtual void Slot0E();
        virtual void Slot0F();
        virtual void Slot10();
        virtual void Slot11();
        virtual void TasksToJobs(JobList& a_jobList);  // 12
        virtual void Slot13();
        virtual void Slot14();
        virtual void Slot15();
        virtual void Slot16();
        virtual void Slot17();
        virtual void Slot18();
        virtual void Slot19();
        virtual void Slot1A();
        virtual void ForEachBoundObject(std::uint64_t a_handle, IForEachScriptObjectFunctor& a_functor);  // 1B
        virtual void Slot1C();
        virtual void Slot1D();
        virtual void Slot1E();
        virtual void Slot1F();
        virtual void Slot20();
        virtual void Slot21();
        virtual void Slot22();
        virtual void Slot23();
        virtual void SendEvent(std::uint64_t handle, const BSFixedString& eventName, IFunctionArguments* args);  // 24
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot2A();
        virtual void Slot2B();
        virtual void Slot2C();
        virtual IObjectHandlePolicy* GetObjectHandlePolicy();  // 2D
    };
}

struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;

// The interfaces before the death event sink occupy the first 0x50 bytes.
class SkyrimVMEventPrefix
{
public:
    virtual ~SkyrimVMEventPrefix();

private:
    std::uint8_t unk008[0x48];
};

class SkyrimVM :
    public SkyrimVMEventPrefix,
    public BSTEventSink<TESDeathEvent>,  // 050
    public BSTEventSink<TESDestructionStageChangedEvent>,  // 058
    public BSTEventSink<TESEnterBleedoutEvent>,  // 060
    public BSTEventSink<TESEquipEvent>,  // 068
    public BSTEventSink<TESFormDeleteEvent>,  // 070
    public BSTEventSink<TESFurnitureEvent>,  // 078
    public BSTEventSink<TESGrabReleaseEvent>,  // 080
    public BSTEventSink<TESHitEvent>,  // 088
    public BSTEventSink<TESInitScriptEvent>,  // 090
    public BSTEventSink<TESLoadGameEvent>,  // 098
    public BSTEventSink<TESLockChangedEvent>,  // 0A0
    public BSTEventSink<TESMagicEffectApplyEvent>,  // 0A8
    public BSTEventSink<TESMagicWardHitEvent>,  // 0B0
    public BSTEventSink<TESMoveAttachDetachEvent>,  // 0B8
    public BSTEventSink<TESObjectLoadedEvent>,  // 0C0
    public BSTEventSink<TESObjectREFRTranslationEvent>  // 0C8
{
public:
    void* GetProfiler();  // compared callee: 0x9e21c0
    void  DrainPostRenderQueue(float a_budget);  // compared callee: 0x9d8520

    struct ISendEventFilter
    {
        virtual bool matchesFilter(std::uint64_t handle) = 0;
    };

    BSEventNotifyControl ProcessEvent(const TESDeathEvent*, BSTEventSource<TESDeathEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESDestructionStageChangedEvent*, BSTEventSource<TESDestructionStageChangedEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESEnterBleedoutEvent*, BSTEventSource<TESEnterBleedoutEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESEquipEvent*, BSTEventSource<TESEquipEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESFormDeleteEvent*, BSTEventSource<TESFormDeleteEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESFurnitureEvent*, BSTEventSource<TESFurnitureEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESGrabReleaseEvent*, BSTEventSource<TESGrabReleaseEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESHitEvent*, BSTEventSource<TESHitEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESInitScriptEvent*, BSTEventSource<TESInitScriptEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESLoadGameEvent*, BSTEventSource<TESLoadGameEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESLockChangedEvent*, BSTEventSource<TESLockChangedEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESMagicEffectApplyEvent*, BSTEventSource<TESMagicEffectApplyEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESMagicWardHitEvent*, BSTEventSource<TESMagicWardHitEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESMoveAttachDetachEvent*, BSTEventSource<TESMoveAttachDetachEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESObjectLoadedEvent*, BSTEventSource<TESObjectLoadedEvent>*) override;
    BSEventNotifyControl ProcessEvent(const TESObjectREFRTranslationEvent*, BSTEventSource<TESObjectREFRTranslationEvent>*) override;

    void RelayEvent(std::uint64_t handle, BSFixedString* eventName, BSScript::IFunctionArguments* args, ISendEventFilter* filter);

    // Sends an event to the scripts of a handle, then relays it without a filter.
    void SendAndRelayEvent(std::uint64_t handle, BSFixedString* eventName, BSScript::IFunctionArguments* args)
    {
        impl->SendEvent(handle, *eventName, args);
        RelayEvent(handle, eventName, args, nullptr);
    }

    std::uint8_t                                 unk0D0[0x140];  // 0D0
    BSTSmartPointer<BSScript::IVirtualMachine>   impl;           // 210
};
static_assert(offsetof(SkyrimVM, impl) == 0x210, "SkyrimVM::impl offset");

extern SkyrimVM* g_21a36e0;
