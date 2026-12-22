// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject, NiPointer, NiObject, NiAVObject, NiNode, ExtraDataList, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSHandleRefObject::DeleteThis, TESObjectREFR::Get3D2, TESObjectREFR::extraList, NiObject::AsNode, NiAVObject::GetObjectByName, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function303590, ExtraDataList::GetLinkedRef165bb0, BSFixedString::BSFixedString(0xeb0f90), BSFixedString::~BSFixedString(0xeb1100), NiNode::AttachToNode3044d0, g_nodeName207bcf8, SlotNN, unk*, BSHandleRefObject::refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiNode;

class NiObject
{
public:
    virtual ~NiObject();
    virtual void   DeleteThis();
    virtual void*  GetRTTI() const;
    virtual NiNode* AsNode();
};

class BSFixedString;

class NiAVObject : public NiObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* root, const BSFixedString& name, bool searchAll);  // 0xfddac0

    NiAVObject* GetObjectByName(const BSFixedString& name) { return GetBoneFromName(this, name, true); }
};

class TESObjectREFR;

class NiNode : public NiAVObject
{
public:
    void AttachToNode3044d0(TESObjectREFR* ref, NiAVObject* obj3D);
};

class BSFixedString
{
public:
    BSFixedString(const char* string);
    ~BSFixedString();

    const char* data;
};

class TESObjectREFR;

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;
};

class ExtraDataList
{
public:
    void GetLinkedRef165bb0(NiPointer<TESObjectREFR>& out);

    // 00
    std::uint8_t unk00[0x18];
};

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // interlocked reference count update, as the engine does
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // 08
    long refCount;
    // 0C
    std::uint32_t unk0C;
};

// Name of the node looked up on the linked reference.
extern const char* g_nodeName207bcf8;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;

    void Function303590();

    // 30
    std::uint8_t unk30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "refCount offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
