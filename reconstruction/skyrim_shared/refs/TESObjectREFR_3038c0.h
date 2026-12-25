// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; sibling symbol map; CrashLogger PDB names; the image's run-time type information).
// Code origin: drafted from the pinned image listing, except DetachFromParentRef3D, which follows the merged unit TESObjectREFR_3036a0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f5.cpp:326
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:50344 resembles BSSimpleList::GetHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiAVObject, NiNode, ExtraDataList: EXE_RTTI
// DetachAllChildRef3D, ExtraDataList::GetAttachRef, ExtraDataList::GetAttachRefChildren: SYMBOLS(tesv-2013-map); candidates for these classes, matched to the functions by what the listing does (guess)
// DetachFromParentRef3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRotationMatrix, TESObjectCELL::AttachReference3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Get3D2, TESObjectREFR::GetScale, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiTransform, rotate, translate, scale, NiAVObject::parent, NiAVObject::parentIndex, NiAVObject::collisionObject, NiAVObject::local, NiNode::DetachChild2, BSSimpleList, BSSimpleList::empty, BSExtraData, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock, NiNode::a_child, NiPoint3::a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefHandle, ObjectRefHandlePtr, NiAVObject::unk3C, a_out, a_matrix, a_ref, a_deferred: GUESS(low)
// Adapted bodies: TESObjectREFR::DetachFromParentRef3D and NiPoint3::operator= follow the merged unit TESObjectREFR_3036a0
// TESForm, NiPointer, BSPointerHandle, BSHandleRefObject: declared in the included headers
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// TESObjectREFR::Slot*, TESObjectREFR::unk*: GUESS(low)
// TESFullName, TESFullName::fullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// NiCollisionObject, NiAVObject::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, NiRefObject, NiObject, NiObjectNET, BSFixedString, BaseFormComponent: declared and labelled in the included headers
// BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSSimpleList_2409f0.h
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"
#include "declarations/TESForm.h"
#include "declarations/NiObjectNET.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "bscore/BSFixedString.h"

class BSExtraData;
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

class NiCollisionObject;

// Partial view: the virtual functions after the last one here are left out.
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    NiNode*                      parent;           // 30
    std::uint32_t                parentIndex;      // 38
    std::uint32_t                unk3C;            // 3C
    NiPointer<NiCollisionObject> collisionObject;  // 40
    NiTransform                  local;            // 48
    NiTransform                  world;            // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// Partial view: the virtual functions after the last one here are left out.
class NiNode : public NiAVObject
{
public:
    virtual void Slot35();                          // 35
    virtual void Slot36();                          // 36
    virtual void Slot37();                          // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

// A list whose first node is the list object itself; an empty list has an empty item.
template <class T>
class BSSimpleList
{
public:
    bool empty() const { return !m_pkNext && !m_item.handle; }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
static_assert(sizeof(BSSimpleList<ObjectRefHandle>) == 0x10, "BSSimpleList size");

// The extra data of an object.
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
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: the functions are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void AttachReference3D(TESObjectREFR* a_ref, bool a_deferred);  // callee at 0x2d77d0
};

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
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

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

