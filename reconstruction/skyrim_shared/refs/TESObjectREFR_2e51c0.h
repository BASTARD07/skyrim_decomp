// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject, DeleteThis, DecRefCount, NiPointer, ObjectRefHandle, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::baseObject, LookupReferenceByHandle: GUESS(low)
// TESObjectREFR::Function2e51c0, TESForm::Slot42Test2e51c0, TESObjectREFR::Count2e51c0, GetTarget2e51c0, SetTarget2e51c0, TargetTest2e51c0, AcquireReference2e51c0, RefPointer2e51c0, ObjectRefHandle2e51c0, kFormType*2e51c0, kFlagsBlocked2e51c0, SlotNN, unk*, kNullHandle: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual bool Slot42Test2e51c0();  // 42

    std::uint8_t  unk08[0x08];  // 08
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0x06];  // 14
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr) {}

    // Takes over an already counted object, releasing the one held before.
    void reset(T* a_counted)
    {
        if (ptr) {
            ptr->DecRefCount();
        }
        ptr = a_counted;
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class TESObjectREFR;

extern std::uint32_t kNullHandle;  // data at 0x219e55c

struct ObjectRefHandle2e51c0;
void CreateRefHandle(ObjectRefHandle2e51c0& a_handle, TESObjectREFR* a_ref);

struct ObjectRefHandle2e51c0
{
    explicit ObjectRefHandle2e51c0(TESObjectREFR* a_ref);
    explicit ObjectRefHandle2e51c0(std::uint32_t a_native) :
        native(a_native) {}
    ObjectRefHandle2e51c0(const ObjectRefHandle2e51c0& a_rhs) :
        native(a_rhs.native) {}

    std::uint32_t native;  // 00
};

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    static constexpr std::uint32_t kFlagsBlocked2e51c0 = 0x4020;
    static constexpr std::uint8_t  kFormTypeA2e51c0 = 0x22;
    static constexpr std::uint8_t  kFormTypeB2e51c0 = 0x26;
    static constexpr std::uint8_t  kFormTypeC2e51c0 = 0x27;

    static bool Function2e51c0(TESObjectREFR* a_ref, TESObjectREFR* a_other);

    std::uint32_t          Count2e51c0();
    ObjectRefHandle2e51c0  GetTarget2e51c0();
    void                   SetTarget2e51c0(ObjectRefHandle2e51c0 a_handle, bool a_arg2);
    bool                   TargetTest2e51c0();

    std::uint8_t unk30[0x10];  // 30
    TESForm*     baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "baseObject offset");

inline ObjectRefHandle2e51c0::ObjectRefHandle2e51c0(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        native = kNullHandle;
    } else {
        CreateRefHandle(*this, a_ref);
    }
}

// Take a counted reference to the object a handle names; null when there is none.
TESObjectREFR* AcquireReference2e51c0(const ObjectRefHandle2e51c0& a_handle);

// The body below is a stand-in that only shows the call keeps no copy of the output's address;
// it is not the image's body and is not compared.
// noinline: 0x17ed00; a stand-in body for a call the original makes out of line
__declspec(noinline) inline bool LookupReferenceByHandle(const ObjectRefHandle2e51c0& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireReference2e51c0(a_handle));
    return static_cast<bool>(a_out);
}

// A smart pointer resolved from a handle when it is made.
class RefPointer2e51c0 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefPointer2e51c0(const ObjectRefHandle2e51c0& a_handle) { LookupReferenceByHandle(a_handle, *this); }
};
