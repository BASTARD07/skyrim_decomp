// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names).
// Code origin: original reconstruction with the labelled declarations below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::impl, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, VMHandle, BSScript::IVirtualMachine, BSScript::IFunctionArguments, SendEvent, RelayEvent, ISendEventFilter, BSScript::IObjectHandlePolicy, GetObjectHandlePolicy, GetHandleForObject, HandleIsType, IsHandleObjectAvailable, EmptyHandle, BSHandleRefObject, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, BSScript::SingleActorArgument: EXE_RTTI
// ScriptArgumentArray, ScriptMemoryContext, g_memoryContext_tls_0x768, SlotNN, entry, SendVampireFeedEvent, formType, ReferencePtr, Acquire, AddRef, Release, handleRef, reference, vm, previous, refCount, ScriptEventName, ReportMissingEventName: GUESS(low)
// SkyrimVM::handlePolicy: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <intrin.h>

using VMHandle = std::uint64_t;
class ScriptArgumentArray;

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    ~BSFixedString();

private:
    const char* entry;  // 00
};

void ReportMissingEventName();

// A script event name. The missing-name check is folded away when the name is a literal.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class ScriptMemoryContext
{
public:
    ScriptMemoryContext() : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = 0x14;
    }

    ~ScriptMemoryContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Retain the reference atomically across threads.
    void AddRef() { _InterlockedIncrement(&refCount); }

    void Release()
    {
        // Only the thread that drops the last reference deletes the object.
        if ((_InterlockedDecrement(&refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed only through interlocked operations.
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class ReferencePtr
{
public:
    explicit ReferencePtr(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }

    ReferencePtr(const ReferencePtr& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Acquire(a_rhs.ptr);
    }
    ~ReferencePtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

private:
    static T* Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        return a_ptr;
    }

    T* ptr;  // 00
};

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1A];   // 00
    std::uint8_t formType;  // 1A
    std::uint8_t unk01B[5]; // 1B
    BSHandleRefObject handleRef;  // 20

    void AddRef() { handleRef.AddRef(); }
    void Release() { handleRef.Release(); }
};

class Actor : public TESObjectREFR {};


namespace BSScript
{
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(ScriptArgumentArray& a_arguments) const = 0;
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();  // 00
        virtual bool HandleIsType(std::uint32_t, VMHandle) const;  // 01
        virtual bool IsHandleObjectAvailable(VMHandle) const;  // 02
        virtual VMHandle EmptyHandle() const;  // 03
        virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_object) const;  // 04
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01() = 0;  // 01
        virtual void Slot02() = 0;  // 02
        virtual void Slot03() = 0;  // 03
        virtual void Slot04() = 0;  // 04
        virtual void Slot05() = 0;  // 05
        virtual void Slot06() = 0;  // 06
        virtual void Slot07() = 0;  // 07
        virtual void Slot08() = 0;  // 08
        virtual void Slot09() = 0;  // 09
        virtual void Slot0A() = 0;  // 0A
        virtual void Slot0B() = 0;  // 0B
        virtual void Slot0C() = 0;  // 0C
        virtual void Slot0D() = 0;  // 0D
        virtual void Slot0E() = 0;  // 0E
        virtual void Slot0F() = 0;  // 0F
        virtual void Slot10() = 0;  // 10
        virtual void Slot11() = 0;  // 11
        virtual void Slot12() = 0;  // 12
        virtual void Slot13() = 0;  // 13
        virtual void Slot14() = 0;  // 14
        virtual void Slot15() = 0;  // 15
        virtual void Slot16() = 0;  // 16
        virtual void Slot17() = 0;  // 17
        virtual void Slot18() = 0;  // 18
        virtual void Slot19() = 0;  // 19
        virtual void Slot1A() = 0;  // 1A
        virtual void Slot1B() = 0;  // 1B
        virtual void Slot1C() = 0;  // 1C
        virtual void Slot1D() = 0;  // 1D
        virtual void Slot1E() = 0;  // 1E
        virtual void Slot1F() = 0;  // 1F
        virtual void Slot20() = 0;  // 20
        virtual void Slot21() = 0;  // 21
        virtual void Slot22() = 0;  // 22
        virtual void Slot23() = 0;  // 23
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, IFunctionArguments* a_args) = 0;  // 24
    };

    class SingleActorArgument :
        public IFunctionArguments
    {
    public:
        SingleActorArgument(const ReferencePtr<Actor>& a_reference, IVirtualMachine* a_vm) :
            reference(a_reference), vm(a_vm)
        {}

        bool operator()(ScriptArgumentArray& a_arguments) const override;

    private:
        ReferencePtr<Actor> reference;  // 08
        IVirtualMachine* vm;                   // 10
    };
}

class SkyrimVM
{
public:
    struct ISendEventFilter;

    void SendVampireFeedEvent(TESObjectREFR* a_source, Actor* a_target);
    void RelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
        ISendEventFilter* a_filter);

    std::uint8_t unk000[0x210];  // 000
    BSScript::IVirtualMachine* impl;  // 210
    std::uint8_t unk218[0x120];  // 218
    BSScript::IObjectHandlePolicy handlePolicy;  // 338
};
