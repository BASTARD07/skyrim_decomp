// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, NiObject, NiAVObject, NiNode, ExtraDataList, BSFixedString, BSSimpleList, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Get3D2, TESObjectREFR::extraList, NiObject::AsNode, BSSimpleList::Node, ::item, ::next, NiAVObject::GetObjectByName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::Function3037b0, Function3044d0, ExtraDataList::Function165e20, BSSimpleList::first, BSSimpleList::HasNoEntries, g_nodeName207bcf8, SlotNN, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class NiNode;

class NiObject
{
public:
    virtual ~NiObject();
    virtual void    DeleteThis();
    virtual void*   GetRTTI() const;
    virtual NiNode* AsNode();
};

class BSFixedString
{
public:
    BSFixedString(const char* string);
    ~BSFixedString();

    const char* data;
};

class NiAVObject : public NiObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* root, const BSFixedString& name, bool searchAll);  // 0xfddac0

    NiAVObject* GetObjectByName(const BSFixedString& name) { return GetBoneFromName(this, name, true); }
};

class NiNode : public NiAVObject
{
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;
        Node* next;
    };

    bool HasNoEntries() const { return !first.next && !first.item.handle; }

    Node first;
};

class ExtraDataList
{
public:
    BSSimpleList<ObjectRefHandle>* Function165e20();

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

// Name of the node the linked references are attached under.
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

    void Function3037b0();

    // 30
    std::uint8_t unk30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");

void Function3044d0(NiNode* node, TESObjectREFR* child, NiAVObject* child3D);
