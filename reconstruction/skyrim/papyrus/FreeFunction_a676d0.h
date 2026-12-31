// Source exposure: mixed (the pinned image listing; community declarations; names from the merged units and headers named below; sibling bodies that the origin check names, not opened).
// Code origin: original reconstruction from the pinned image listing; the form of the call follows the merged bsscript/SkyrimVM_9ddd80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:108 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; not opened; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:27 resembles BSIntrusiveRefCounted::IncRef (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:26 resembles BSIntrusiveRefCounted::DecRef (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142742870.cpp:54 resembles BSTSmartPointer::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// SkyrimVM, SkyrimVM::impl, BSScript::IVirtualMachine, BSScript::IObjectHandlePolicy, DispatchMethodCall, GetObjectHandlePolicy, GetHandleForObject, EmptyHandle, BSScript::IStackCallbackFunctor, BSScript::StaticFunctionTag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared function uses is declared
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// kSurvivalModeShowOption: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); guess: that the value is used for this entry here
// ZeroFunctionArguments: GUESS(low); as in the merged bsscript/SkyrimVM_9d7450.h
// g_skyrimVM21a36e0: GUESS(low); as in the merged skyrim/papyrus/Debug_a1f0a0.h
// Function_a676d0, kQuestTypeID, a_flag, a_handle, a_className, a_eventName, a_args, a_result, a_index, a_type, a_form, unk000, refCount, OnComplete, g_text19b2f08, g_text19b2fc8, g_text19b2fd8, Slot01-Slot2C: GUESS(low)
// ScriptEventName, ReportMissingEventName: GUESS(low); as in the merged bsscript/SkyrimVM_9ddd80.h
// BSTSmartPointer, BSTSmartPointer::operator=, BSTSmartPointer::~BSTSmartPointer, BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/IVirtualMachine.h
// ptr, IncRef, DecRef, p, old, a_held, a_rhs, a_name: GUESS(low)
// BSFixedString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"

using VMHandle = std::uint64_t;

// Counts the holders of an object.
struct BSIntrusiveRefCounted
{
    void          IncRef() { _InterlockedIncrement(&refCount); }         // interlocked: other threads share the object
    std::uint32_t DecRef() { return _InterlockedDecrement(&refCount); }  // interlocked: other threads share the object

    // volatile: changed by other threads with the interlocked increment and decrement above
    volatile long refCount;  // 00
};

// Holds one reference to a counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing.
    BSTSmartPointer() :
        ptr(nullptr)
    {}

    // Takes a reference to the new object before letting go of the old one; assigning the object already held
    // changes nothing.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs.ptr != ptr) {
            T* p = a_rhs.ptr;
            T* old = ptr;
            if (p) {
                p->IncRef();
            }
            ptr = p;
            Release(old);
        }
        return *this;
    }

    // Lets go of the object at the end of the pointer.
    ~BSTSmartPointer() { Release(ptr); }

    // Gives back one reference; the last holder deletes the object.
    static void Release(T* a_held)
    {
        if (a_held && a_held->DecRef() == 0) {
            delete a_held;
        }
    }

    // The object that is held.
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// A script event name. The constructor reports a missing text, for callers that pass a pointer; the callers here pass arrays.
// The report is a guess taken over from the merged bsscript/SkyrimVM_9ddd80.h. That a call which can throw stood after the string was
// made is seen in the image: a step of the exception state ends right after each of the three strings.
void ReportMissingEventName();

class ScriptEventName : public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) : BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

extern const char g_text19b2f08[];  // text at 0x19b2f08; the script the event goes to
extern const char g_text19b2fc8[];  // text at 0x19b2fc8; the event sent when the flag is set
extern const char g_text19b2fd8[];  // text at 0x19b2fd8; the event sent otherwise

class TESForm;

class BGSDefaultObjectManager
{
public:
    static constexpr std::int32_t kSurvivalModeShowOption = 0x144;

    static TESForm* GetDefaultObject(std::int32_t a_index);  // callee at 0x154440
};

namespace BSScript
{
    struct StaticFunctionTag;

    class ArgumentList;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();                             // 00
        virtual bool operator()(ArgumentList& a_output) const = 0;  // 01
    };

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;                        // 00, body at 0x1496cf0
        bool operator()(ArgumentList& a_output) const override;  // 01
    };

    class IStackCallbackFunctor : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IStackCallbackFunctor();  // 00
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();                                                    // 00
        virtual bool     HandleIsType(std::uint32_t a_type, VMHandle a_handle) const = 0;  // 01
        virtual bool     IsHandleObjectAvailable(VMHandle a_handle) const = 0;             // 02
        virtual VMHandle EmptyHandle() const = 0;                                          // 03
        virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_form) const = 0;  // 04
    };

    // Partial view; the slots that are not called are numbered in hex.
    class IVirtualMachine : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();  // 01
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
        virtual void Slot0E();  // 0E
        virtual void Slot0F();  // 0F
        virtual void Slot10();  // 10
        virtual void Slot11();  // 11
        virtual void Slot12();  // 12
        virtual void Slot13();  // 13
        virtual void Slot14();  // 14
        virtual void Slot15();  // 15
        virtual void Slot16();  // 16
        virtual void Slot17();  // 17
        virtual void Slot18();  // 18
        virtual void Slot19();  // 19
        virtual void Slot1A();  // 1A
        virtual void Slot1B();  // 1B
        virtual void Slot1C();  // 1C
        virtual void Slot1D();  // 1D
        virtual void Slot1E();  // 1E
        virtual void Slot1F();  // 1F
        virtual void Slot20();  // 20
        virtual void Slot21();  // 21
        virtual void Slot22();  // 22
        virtual void Slot23();  // 23
        virtual void Slot24();  // 24
        virtual void Slot25();  // 25
        virtual void Slot26();  // 26
        virtual void Slot27();  // 27
        virtual bool DispatchMethodCall(VMHandle a_handle, const BSFixedString& a_className, const BSFixedString& a_eventName,
            const IFunctionArguments& a_args, const BSTSmartPointer<IStackCallbackFunctor>& a_result);  // 28
        virtual void Slot29();  // 29
        virtual void Slot2A();  // 2A
        virtual void Slot2B();  // 2B
        virtual void Slot2C();  // 2C
        virtual IObjectHandlePolicy* GetObjectHandlePolicy();  // 2D
    };
}

class SkyrimVM
{
public:
    std::uint8_t                                unk000[0x210];  // 000
    BSTSmartPointer<BSScript::IVirtualMachine> impl;            // 210
};
static_assert(offsetof(SkyrimVM, impl) == 0x210, "SkyrimVM::impl offset");

extern SkyrimVM* g_skyrimVM21a36e0;  // data at 0x21a36e0

// Sends one of two events to a quest of the default objects.
void Function_a676d0(BSScript::StaticFunctionTag* a_tag, bool a_flag);  // compared: 0xa676d0
