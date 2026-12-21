// Source exposure: mixed (pinned image listing, CrashLogger PDB and community names).
// Code origin: original reconstruction; declaration views and names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, SkyrimVM::impl, BSFixedString, BSScript, IVirtualMachine, VMHandle, VMTypeID, IObjectHandlePolicy, HandleIsType, EmptyHandle, GetHandleForObject, SendEvent, GetObjectHandlePolicy1, ZeroFunctionArguments, IFunctionArguments, ISendEventFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CellLoadSubscribers, Notify, CellLoadListener, CellLoadDispatch, SkyrimVMRef, vm, owner, Entry, BucketIterator, key, next, current, limit, buckets, Begin, End, capacity, flags, VisitResult, refCount, MemoryContextScope, g_memoryContext_tls_0x768, ScriptEventName, ReportMissingEventName, entry: GUESS(low)
// Assign, Retain, Release, SkipEmpty, kScriptMemoryContext: GUESS(low)
// kDeletedBit: GUESS(low); bit index for TESForm::RecordFlags::kDeleted in the cited community declarations.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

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

namespace BSScript
{
    using VMHandle = std::uint64_t;
    using VMTypeID = std::uint32_t;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool Copy(void* a_destination) const = 0;
    };

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool Copy(void* a_destination) const override;
    };
    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual bool HandleIsType(VMTypeID a_type, VMHandle a_handle) const = 0;
        virtual void Slot02() = 0;
        virtual VMHandle EmptyHandle() const = 0;
        virtual VMHandle GetHandleForObject(VMTypeID a_type, const void* a_source) const = 0;
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01() = 0;
        virtual void Slot02() = 0;
        virtual void Slot03() = 0;
        virtual void Slot04() = 0;
        virtual void Slot05() = 0;
        virtual void Slot06() = 0;
        virtual void Slot07() = 0;
        virtual void Slot08() = 0;
        virtual void Slot09() = 0;
        virtual void SlotGetScriptObjectType2() = 0;
        virtual void Slot0B() = 0;
        virtual void Slot0C() = 0;
        virtual void SlotGetTypeIDForScriptObject() = 0;
        virtual void Slot0E() = 0;
        virtual void Slot0F() = 0;
        virtual void Slot10() = 0;
        virtual void Slot11() = 0;
        virtual void Slot12() = 0;
        virtual void Slot13() = 0;
        virtual void Slot14() = 0;
        virtual void SlotCreateObject2() = 0;
        virtual void Slot16() = 0;
        virtual void Slot17() = 0;
        virtual void Slot18() = 0;
        virtual void Slot19() = 0;
        virtual void Slot1A() = 0;
        virtual void Slot1B() = 0;
        virtual void SlotFindBoundObject() = 0;
        virtual void Slot1D() = 0;
        virtual void Slot1E() = 0;
        virtual void Slot1F() = 0;
        virtual void Slot20() = 0;
        virtual void Slot21() = 0;
        virtual void Slot22() = 0;
        virtual void Slot23() = 0;
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_event, IFunctionArguments* a_args) = 0;
        virtual void Slot25() = 0;
        virtual void Slot26() = 0;
        virtual void Slot27() = 0;
        virtual void Slot28() = 0;
        virtual void Slot29() = 0;
        virtual void Slot2A() = 0;
        virtual void Slot2B() = 0;
        virtual void Slot2C() = 0;
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;
        // volatile: the reference count is updated through interlocked operations.
        volatile long refCount;  // 08
    };

}

class SkyrimVM
{
public:
    class ISendEventFilter;
    void RelayEvent(BSScript::VMHandle a_handle, const BSFixedString& a_event,
        BSScript::IFunctionArguments* a_args, ISendEventFilter* a_filter);

    std::uint8_t unknown00[0x210];         // 000
    BSScript::IVirtualMachine* impl;   // 210
};

struct SkyrimVMRef
{
    BSScript::IVirtualMachine* vm{}; // 00

    void Assign(BSScript::IVirtualMachine* const& a_incoming) noexcept
    {
        auto* old = vm;
        if (a_incoming != old) {
            vm = Retain(a_incoming);
            Release(old);
        }
    }

    static BSScript::IVirtualMachine* Retain(BSScript::IVirtualMachine* a_object) noexcept
    {
        if (a_object) {
            // Acquire the shared reference atomically.
            _InterlockedIncrement(&a_object->refCount);
        }
        return a_object;
    }

    static void Release(BSScript::IVirtualMachine* a_object)
    {
        // The final atomic release owns destruction.
        if (a_object && _InterlockedExchangeAdd(&a_object->refCount, -1) == 1) {
            delete a_object;
        }
    }

    ~SkyrimVMRef()
    {
        // The final atomic release owns destruction.
        if (_InterlockedExchangeAdd(&vm->refCount, -1) == 1) {
            delete vm;
        }
    }
};

struct CellLoadListener
{
    std::uint8_t unknown00[0x10];  // 00
    std::uint32_t flags;   // 10
};

struct CellLoadDispatch
{
    SkyrimVM** owner;  // 00
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_context) noexcept
        : saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }
    ~MemoryContextScope() { g_memoryContext_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

enum class VisitResult : unsigned int { Stop, Continue };

class CellLoadSubscribers
{
public:
    VisitResult Notify(const CellLoadDispatch& a_dispatch) const;

private:

    struct Entry
    {
        CellLoadListener* key;          // 00
        Entry* next;          // 08
    };

    struct BucketIterator
    {
        Entry* current{};
        Entry* limit{};

        static Entry* GetOccupied(Entry* a_first, const Entry* a_last)
        {
            bool found = false;
            auto* current = a_first;
            do {
                if (current >= a_last) {
                    break;
                }
                auto* next = current->next;
                auto* advanced = next ? current : current + 1;
                found = next ? true : found;
                current = advanced;
            } while (!found);
            return current;
        }

        void operator++()
        {
            do {
                ++current;
            } while (current < limit && !current->next);
        }
    };

    BucketIterator Begin() const
    {
        BucketIterator result{};
        auto* first = buckets;
        if (first) {
            result.limit = first + capacity;
            result.current = BucketIterator::GetOccupied(first, result.limit);
        }
        return result;
    }

    Entry* End() const
    {
        auto* first = buckets;
        return first ? first + capacity : nullptr;
    }

    std::uint8_t unknown00[4];     // 00
    std::uint32_t capacity;    // 04
    std::uint8_t unknown08[0x18]; // 08
    Entry* buckets;            // 20
};
