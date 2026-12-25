// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; sibling symbol map; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing, except DetachFromParentRef3D, which follows the merged unit TESObjectREFR_3036a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f5.cpp:326
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:50344 resembles BSSimpleList::GetHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, NiAVObject, NiNode, TESObjectCELL, ExtraDataList: EXE_RTTI
// DetachAllChildRef3D, ExtraDataList::GetAttachRef, ExtraDataList::GetAttachRefChildren: SYMBOLS(tesv-2013-map); candidates for these classes, matched to the functions by what the listing does (guess)
// DetachFromParentRef3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRotationMatrix, TESObjectCELL::AttachReference3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Get3D2, TESObjectREFR::GetScale, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, LOADED_REF_DATA, OBJ_REFR, objectReference, angle, location, TESBoundObject, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiTransform, rotate, translate, scale, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiNode::DetachChild2, BSSimpleList, BSSimpleList::Node, BSSimpleList::empty, item, next, BSExtraData, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock, NiNode::a_child, NiPoint3::a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiAVObject::Slot01 to Slot34, NiNode::Slot35 to Slot37, TESObjectREFR::Slot3B to Slot6F: GUESS(low); placeholders that keep the slot numbers of the same community headers
// ObjectRefHandle, ObjectRefHandlePtr, head, GetHead, NiAVObject::unk08, NiAVObject::unk3C, unk30, unk38, a_out, a_matrix, a_ref, a_deferred: GUESS(low)
// Adapted bodies: TESObjectREFR::DetachFromParentRef3D and NiPoint3::operator= follow the merged unit TESObjectREFR_3036a0
// TESForm, NiPointer, BSPointerHandle, BSHandleRefObject: declared in the included headers
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"
#include "declarations/TESForm.h"

class BSExtraData;
class LOADED_REF_DATA;
class NiNode;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    virtual ~NiAVObject();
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

    std::uint64_t unk08[5];         // 08
    NiNode*       parent;           // 30
    std::uint32_t parentIndex;      // 38
    std::uint32_t unk3C;            // 3C
    void*         collisionObject;  // 40
    NiTransform   local;            // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject local transform offset");

class NiNode : public NiAVObject
{
public:
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

// A list whose first node is part of it; an empty list has one node with an empty item.
template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    bool        empty() const { return !head.next && !head.item.handle; }
    const Node* GetHead() const { return &head; }

    Node head;  // 00
};
static_assert(sizeof(BSSimpleList<ObjectRefHandle>) == 0x10, "BSSimpleList size");

class ExtraDataList
{
public:
    void                           GetAttachRef(NiPointer<TESObjectREFR>& a_out);  // callee at 0x165bb0
    BSSimpleList<ObjectRefHandle>* GetAttachRefChildren();                         // callee at 0x165e20

    virtual ~ExtraDataList();  // 00

    BSExtraData*  data;      // 08
    void*         presence;  // 10
    std::uint64_t _lock;     // 18
};

class TESObjectCELL
{
public:
    void AttachReference3D(TESObjectREFR* a_ref, bool a_deferred);  // callee at 0x2d77d0
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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
    virtual NiAVObject* Get3D2() const;  // 70

    // Gives the 3D of every reference attached to this one back to its cell.
    void DetachAllChildRef3D();  // compared: 0x3038c0

    NiMatrix3* GetRotationMatrix(NiMatrix3& a_matrix) const;  // callee at 0x2eedd0
    float      GetScale() const;                              // callee at 0x2e6f30

    // Takes this reference's 3D off the reference it is attached to, puts it back where the reference stands and lets the cell attach it again.
    void DetachFromParentRef3D()
    {
        NiPointer<TESObjectREFR> attachRef;
        extraList.GetAttachRef(attachRef);
        NiAVObject* const root = Get3D2();
        if (attachRef && attachRef->Get3D2() && root) {
            if (root->parent) {
                root->parent->DetachChild2(root);
            }
            NiMatrix3 rotation;
            GetRotationMatrix(rotation);
            root->local.rotate = rotation;
            root->local.translate = data.location;
            root->local.scale = std::fabs(GetScale());
            if (parentCell) {
                parentCell->AttachReference3D(this, false);
            }
        }
    }

    std::uint64_t    unk30;       // 30
    std::uint64_t    unk38;       // 38
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR extra data offset");
